# Function: `ProcessVerticalLineTriangle`

> **Qualified Name:** `CCollision::ProcessVerticalLineTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ef6c` |
| **Signature** | `bool ProcessVerticalLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane, CColPoint * colPoint, float * fCollisionRatio, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 184 |
| **Body Range** | `0x49ef6c` .. `0x49f24b` |

## Function Metadata

**Comment:**

Collision.cpp:5480
DWARF DIE: 4a0631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49ef6c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessVerticalLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane, CColPoint * colPoint, float * fCollisionRatio, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColLine * | CColLine
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 */

/* Collision.cpp:5480
   DWARF DIE: 4a0631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::ProcessVerticalLineTriangle
               (CColLine *line,CollisionVector *aVectors,CColTriangle *triangle,
               CColTrianglePlane *plane,CColPoint *colPoint,float *fCollisionRatio,
               CStoredCollPoly *pStoredPoly)

{
  uint8 uVar1;
  CollisionVector *pCVar2;
  CollisionVector *pCVar3;
  CollisionVector *pCVar4;
  RwReal RVar5;
  float fVar6;
  float fVar7;
  RwReal RVar8;
  float fVar9;
  float fVar10;
  RwReal RVar11;
  float fVar12;
  float fVar13;
  RwReal RVar14;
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
  RwReal RVar29;
  RwReal RVar30;
  
                    /* Unresolved local var: float fNormalOffset@[???]
                       Unresolved local var: float fDistanceToPlane1@[???]
                       Unresolved local var: float fDistanceToPlane2@[???]
                       Unresolved local var: CVector vec1@[???]
                       Unresolved local var: CVector vec2@[???]
                       Unresolved local var: CVector vec3@[???]
                       Unresolved local var: CVector normal@[???] */
  fVar16 = (line->m_vecStart).super_RwV3d.x;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar2 = aVectors + triangle->m_nIndex1;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar3 = aVectors + triangle->m_nIndex2;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar4 = aVectors + triangle->m_nIndex3;
  fVar15 = (pCVar2->super_RwV3d).x;
  fVar12 = (pCVar2->super_RwV3d).y;
  RVar11 = (pCVar2->super_RwV3d).z;
  fVar10 = (pCVar3->super_RwV3d).x;
  fVar9 = (pCVar3->super_RwV3d).y;
  RVar8 = (pCVar3->super_RwV3d).z;
  fVar7 = (pCVar4->super_RwV3d).x;
  fVar6 = (pCVar4->super_RwV3d).y;
  RVar5 = (pCVar4->super_RwV3d).z;
  if (fVar15 <= fVar16) {
    if ((fVar10 < fVar16) && (fVar7 < fVar16)) {
      return false;
    }
  }
  else if ((fVar16 < fVar10) && (fVar16 < fVar7)) {
    return false;
  }
  fVar17 = (line->m_vecStart).super_RwV3d.y;
  if (fVar12 <= fVar17) {
    if ((fVar9 < fVar17) && (fVar6 < fVar17)) {
      return false;
    }
  }
  else if ((fVar17 < fVar9) && (fVar17 < fVar6)) {
    return false;
  }
                    /* Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
  fVar18 = (plane->m_compressedNormal).super_RwV3d.x;
  fVar19 = (plane->m_compressedNormal).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar23 = (line->m_vecEnd).super_RwV3d.x;
  fVar24 = (line->m_vecEnd).super_RwV3d.y;
  fVar20 = (plane->m_compressedNormal).super_RwV3d.z;
  fVar21 = plane->m_compressedNormalOffset;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar25 = (line->m_vecStart).super_RwV3d.z;
  fVar27 = (line->m_vecEnd).super_RwV3d.z;
  if (((fVar18 * fVar16 + fVar19 * fVar17 + fVar20 * fVar25) - fVar21) *
      ((fVar19 * fVar24 + fVar23 * fVar18 + fVar27 * fVar20) - fVar21) <= 0.0) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CVector vecInter@[???]
                       Unresolved local var: float fInterB@[???]
                       Unresolved local var: float fInterA@[???]
                       Unresolved local var: float fVertex1B@[???]
                       Unresolved local var: float fVertex1A@[???]
                       Unresolved local var: float fVertex3B@[???]
                       Unresolved local var: float fVertex2B@[???]
                       Unresolved local var: float fVertex3A@[???]
                       Unresolved local var: float fVertex2A@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float b@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float ZDelta@[???]
                       Unresolved local var: float t@[???] */
    fVar27 = fVar27 - fVar25;
    fVar22 = (((fVar21 - fVar18 * fVar16) - fVar19 * fVar17) - fVar20 * fVar25) / (fVar20 * fVar27);
    fVar25 = fVar25 + fVar22 * fVar27;
    fVar21 = fVar17;
    fVar27 = fVar25;
    fVar26 = fVar12;
    RVar29 = RVar11;
    fVar28 = fVar6;
    RVar30 = RVar5;
    fVar13 = fVar9;
    RVar14 = RVar8;
    switch(plane->m_nPrincipalAxis) {
    case '\x01':
      fVar28 = fVar9;
      RVar30 = RVar8;
      fVar13 = fVar6;
      RVar14 = RVar5;
      break;
    case '\x02':
      fVar21 = fVar25;
      fVar27 = fVar16;
      fVar26 = RVar11;
      RVar29 = fVar15;
      fVar28 = RVar5;
      RVar30 = fVar7;
      fVar13 = RVar8;
      RVar14 = fVar10;
      break;
    case '\x03':
      fVar21 = fVar25;
      fVar27 = fVar16;
      fVar26 = RVar11;
      RVar29 = fVar15;
      fVar28 = RVar8;
      RVar30 = fVar10;
      fVar13 = RVar5;
      RVar14 = fVar7;
      break;
    case '\x04':
      fVar21 = fVar16;
      fVar27 = fVar17;
      fVar26 = fVar15;
      RVar29 = fVar12;
      fVar28 = fVar7;
      RVar30 = fVar6;
      fVar13 = fVar10;
      RVar14 = fVar9;
      break;
    case '\x05':
      fVar21 = fVar16;
      fVar27 = fVar17;
      fVar26 = fVar15;
      RVar29 = fVar12;
      fVar28 = fVar10;
      RVar30 = fVar9;
      fVar13 = fVar7;
      RVar14 = fVar6;
    }
    if ((0.0 <= (fVar27 - RVar29) * (fVar28 - fVar26) - (fVar21 - fVar26) * (RVar30 - RVar29)) &&
       ((fVar27 - RVar29) * (fVar13 - fVar26) - (fVar21 - fVar26) * (RVar14 - RVar29) <= 0.0)) {
      if ((fVar27 - RVar30) * (fVar13 - fVar28) - (fVar21 - fVar28) * (RVar14 - RVar30) < 0.0) {
        return false;
      }
      if (fVar22 < *fCollisionRatio) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
        (colPoint->m_vecNormal).super_RwV3d.x = fVar18;
        (colPoint->m_vecNormal).super_RwV3d.y = fVar19;
        (colPoint->m_vecNormal).super_RwV3d.z = fVar20;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
        (colPoint->m_vecPosition).super_RwV3d.x = fVar16 + (fVar23 - fVar16) * fVar22;
        (colPoint->m_vecPosition).super_RwV3d.y = fVar17 + (fVar24 - fVar17) * fVar22;
        (colPoint->m_vecPosition).super_RwV3d.z = fVar25;
        uVar1 = triangle->m_nSurfaceType;
        (colPoint->m_dataB).m_nPieceType = '\0';
        (colPoint->m_dataB).m_nSurfaceType = uVar1;
        uVar1 = triangle->m_nLighting;
        (colPoint->m_dataA).m_nSurfaceType = '\0';
        (colPoint->m_dataA).m_nPieceType = '\0';
        (colPoint->m_dataB).m_lighting = uVar1;
        if (pStoredPoly != (CStoredCollPoly *)0x0) {
          (pStoredPoly->V1).super_RwV3d.x = fVar15;
          (pStoredPoly->V1).super_RwV3d.y = fVar12;
          (pStoredPoly->V1).super_RwV3d.z = RVar11;
          (pStoredPoly->V2).super_RwV3d.x = fVar10;
          (pStoredPoly->V2).super_RwV3d.y = fVar9;
          (pStoredPoly->V2).super_RwV3d.z = RVar8;
          (pStoredPoly->V3).super_RwV3d.x = fVar7;
          (pStoredPoly->V3).super_RwV3d.y = fVar6;
          (pStoredPoly->V3).super_RwV3d.z = RVar5;
          pStoredPoly->bValidPolyStored = true;
          pStoredPoly->lighting = (uint)triangle->m_nLighting;
        }
        *fCollisionRatio = fVar22;
        return true;
      }
      return false;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ef78` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 1 | `0x49ef78` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x49ef78` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 3 | `0x49ef78` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x49ef78` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49ef78` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49ef7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x49ef7c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x49ef7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49ef84` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000681, 8)` | Load value from memory address |
| 10 | `0x49ef84` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49ef84` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49ef84` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49ef8c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x49ef90` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x49ef94` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x49ef98` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 17 | `0x49ef98` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x49ef98` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49ef98` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49ef98` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49ef98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49ef9c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x49ef9c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49ef9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49efa0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000509, 8)` | Load value from memory address |
| 26 | `0x49efa0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x49efa0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49efa0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49efa0` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49efa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49efa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x49efa4` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49efa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49efa8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 35 | `0x49efa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x49efa8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49efa8` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49efa8` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49efa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49efac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x49efac` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49efac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49efb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 44 | `0x49efb4` | **CBRANCH** | `` | `(ram, 0x49efcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x49efb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 46 | `0x49efbc` | **CBRANCH** | `` | `(ram, 0x49efdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49efc0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 48 | `0x49efc4` | **CBRANCH** | `` | `(ram, 0x49f19c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x49efd0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 50 | `0x49efd0` | **CBRANCH** | `` | `(ram, 0x49efdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x49efd8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 52 | `0x49efd8` | **CBRANCH** | `` | `(ram, 0x49f19c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x49efdc` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x49efdc` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49efdc` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49efdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000539, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49efe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 58 | `0x49efe4` | **CBRANCH** | `` | `(ram, 0x49effc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x49efe8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 60 | `0x49efec` | **CBRANCH** | `` | `(ram, 0x49f00c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x49eff0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 62 | `0x49eff4` | **CBRANCH** | `` | `(ram, 0x49f19c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x49f000` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 64 | `0x49f000` | **CBRANCH** | `` | `(ram, 0x49f00c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x49f008` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 66 | `0x49f008` | **CBRANCH** | `` | `(ram, 0x49f19c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x49f00c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000691, 8)` | Load value from memory address |
| 68 | `0x49f00c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x49f00c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x49f00c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x49f00c` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x49f00c` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x49f00c` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49f00c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000551, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x49f010` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000561, 8)` | Load value from memory address |
| 76 | `0x49f010` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x49f010` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49f010` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x49f010` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x49f010` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x49f010` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49f010` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x49f014` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 84 | `0x49f014` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 85 | `0x49f014` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x49f014` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x49f014` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49f014` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000579, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49f018` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x49f018` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x49f018` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x49f018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000589, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49f01c` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x49f01c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x49f01c` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x49f01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49f020` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 98 | `0x49f024` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 99 | `0x49f028` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 100 | `0x49f02c` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 101 | `0x49f030` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x5380, 4), (register, 0x5360, 4)` | Floating-point addition |
| 102 | `0x49f034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 103 | `0x49f034` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x49f038` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (register, 0x5340, 4)` | Floating-point addition |
| 105 | `0x49f03c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 106 | `0x49f03c` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x49f040` | **FLOAT_SUB** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 108 | `0x49f044` | **FLOAT_SUB** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 109 | `0x49f048` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53e0, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 110 | `0x49f050` | **CBRANCH** | `` | `(ram, 0x49f19c, 1), (unique, 0x1000023b, 1)` | Conditional branch based on boolean condition |
| 111 | `0x49f050` | **FLOAT_LESSEQUAL** | `(unique, 0x1000023b, 1)` | `(register, 0x53c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 112 | `0x49f054` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 113 | `0x49f058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x49f058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x49f05c` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 116 | `0x49f060` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5360, 4)` | Floating-point subtraction |
| 117 | `0x49f064` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x52a0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 118 | `0x49f068` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 119 | `0x49f06c` | **FLOAT_DIV** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5360, 4)` | Floating-point division |
| 120 | `0x49f070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 121 | `0x49f070` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x49f0b0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 123 | `0x49f0b0` | **COPY** | `(unique, 0x1000074c, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 124 | `0x49f0b0` | **COPY** | `(unique, 0x10000764, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 125 | `0x49f0b0` | **COPY** | `(unique, 0x1000077c, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 126 | `0x49f0b0` | **COPY** | `(unique, 0x10000794, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 127 | `0x49f0b0` | **COPY** | `(unique, 0x100007ac, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 128 | `0x49f0b0` | **COPY** | `(unique, 0x100007c4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 129 | `0x49f0b0` | **COPY** | `(unique, 0x100007dc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 130 | `0x49f0b0` | **COPY** | `(unique, 0x100007f4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 131 | `0x49f0d4` | **BRANCH** | `` | `(ram, 0x49f164, 1)` | Unconditional jump to target address |
| 132 | `0x49f0d4` | **COPY** | `(unique, 0x100007c0, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 133 | `0x49f0d4` | **COPY** | `(unique, 0x100007d8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 134 | `0x49f0d4` | **COPY** | `(unique, 0x100007f0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 135 | `0x49f0d4` | **COPY** | `(unique, 0x10000808, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 136 | `0x49f0f8` | **BRANCH** | `` | `(ram, 0x49f164, 1)` | Unconditional jump to target address |
| 137 | `0x49f0f8` | **COPY** | `(unique, 0x1000075c, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 138 | `0x49f0f8` | **COPY** | `(unique, 0x10000774, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 139 | `0x49f0f8` | **COPY** | `(unique, 0x1000078c, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 140 | `0x49f0f8` | **COPY** | `(unique, 0x100007a4, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 141 | `0x49f0f8` | **COPY** | `(unique, 0x100007bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 142 | `0x49f0f8` | **COPY** | `(unique, 0x100007d4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 143 | `0x49f0f8` | **COPY** | `(unique, 0x100007ec, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 144 | `0x49f0f8` | **COPY** | `(unique, 0x10000804, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 145 | `0x49f11c` | **BRANCH** | `` | `(ram, 0x49f164, 1)` | Unconditional jump to target address |
| 146 | `0x49f11c` | **COPY** | `(unique, 0x10000758, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 147 | `0x49f11c` | **COPY** | `(unique, 0x10000770, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 148 | `0x49f11c` | **COPY** | `(unique, 0x10000788, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 149 | `0x49f11c` | **COPY** | `(unique, 0x100007a0, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 150 | `0x49f11c` | **COPY** | `(unique, 0x100007b8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 151 | `0x49f11c` | **COPY** | `(unique, 0x100007d0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 152 | `0x49f11c` | **COPY** | `(unique, 0x100007e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 153 | `0x49f11c` | **COPY** | `(unique, 0x10000800, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 154 | `0x49f140` | **BRANCH** | `` | `(ram, 0x49f164, 1)` | Unconditional jump to target address |
| 155 | `0x49f140` | **COPY** | `(unique, 0x10000754, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 156 | `0x49f140` | **COPY** | `(unique, 0x1000076c, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 157 | `0x49f140` | **COPY** | `(unique, 0x10000784, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 158 | `0x49f140` | **COPY** | `(unique, 0x1000079c, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 159 | `0x49f140` | **COPY** | `(unique, 0x100007b4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 160 | `0x49f140` | **COPY** | `(unique, 0x100007cc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 161 | `0x49f140` | **COPY** | `(unique, 0x100007e4, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 162 | `0x49f140` | **COPY** | `(unique, 0x100007fc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 163 | `0x49f160` | **COPY** | `(unique, 0x10000750, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 164 | `0x49f160` | **COPY** | `(unique, 0x10000768, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 165 | `0x49f160` | **COPY** | `(unique, 0x10000780, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 166 | `0x49f160` | **COPY** | `(unique, 0x10000798, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 167 | `0x49f160` | **COPY** | `(unique, 0x100007b0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 168 | `0x49f160` | **COPY** | `(unique, 0x100007c8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 169 | `0x49f160` | **COPY** | `(unique, 0x100007e0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 170 | `0x49f160` | **COPY** | `(unique, 0x100007f8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 171 | `0x49f164` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x53e0, 4), (register, 0x53c0, 4)` | Floating-point subtraction |
| 172 | `0x49f164` | **MULTIEQUAL** | `(register, 0x5340, 4)` | `(unique, 0x1000074c, 4), (unique, 0x10000750, 4), (unique, 0x10000754...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x49f164` | **MULTIEQUAL** | `(register, 0x5360, 4)` | `(unique, 0x10000764, 4), (unique, 0x10000768, 4), (unique, 0x1000076c...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x49f164` | **MULTIEQUAL** | `(register, 0x5380, 4)` | `(unique, 0x1000077c, 4), (unique, 0x10000780, 4), (unique, 0x10000784...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x49f164` | **MULTIEQUAL** | `(register, 0x53c0, 4)` | `(unique, 0x10000794, 4), (unique, 0x10000798, 4), (unique, 0x1000079c...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x49f164` | **MULTIEQUAL** | `(register, 0x53a0, 4)` | `(unique, 0x100007ac, 4), (unique, 0x100007b0, 4), (unique, 0x100007b4...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x49f164` | **MULTIEQUAL** | `(register, 0x53e0, 4)` | `(unique, 0x100007c4, 4), (unique, 0x100007c8, 4), (unique, 0x100007cc...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x49f164` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100007dc, 4), (unique, 0x100007e0, 4), (unique, 0x100007e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x49f164` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100007f4, 4), (unique, 0x100007f8, 4), (unique, 0x100007fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x49f168` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5340, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 181 | `0x49f16c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x53a0, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 182 | `0x49f170` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5360, 4), (register, 0x53c0, 4)` | Floating-point subtraction |
| 183 | `0x49f174` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 184 | `0x49f178` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 185 | `0x49f178` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 186 | `0x49f17c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 187 | `0x49f180` | **CBRANCH** | `` | `(ram, 0x49f19c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 188 | `0x49f184` | **FLOAT_SUB** | `(register, 0x53c0, 4)` | `(register, 0x5120, 4), (register, 0x53c0, 4)` | Floating-point subtraction |
| 189 | `0x49f188` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x5100, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 190 | `0x49f18c` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5160, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 191 | `0x49f190` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 192 | `0x49f190` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(unique, 0x199c00, 4), (register, 0x53c0, 4)` | Floating-point subtraction |
| 193 | `0x49f198` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5380, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 194 | `0x49f198` | **CBRANCH** | `` | `(ram, 0x49f1b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 196 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 198 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 199 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 201 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 202 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 203 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 205 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 206 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 207 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 209 | `0x49f1ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x49f1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 211 | `0x49f1b0` | **FLOAT_SUB** | `(register, 0x53c0, 4)` | `(register, 0x5120, 4), (register, 0x53e0, 4)` | Floating-point subtraction |
| 212 | `0x49f1b4` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 213 | `0x49f1b8` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x5100, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 214 | `0x49f1bc` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (register, 0x53e0, 4)` | Floating-point subtraction |
| 215 | `0x49f1c0` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 216 | `0x49f1c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5360, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 217 | `0x49f1c4` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(unique, 0x199c00, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 218 | `0x49f1c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5340, 4), (const, 0x0, 4)` | Floating-point less-than |
| 219 | `0x49f1d0` | **CBRANCH** | `` | `(ram, 0x49f1a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 220 | `0x49f1d4` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 221 | `0x49f1d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52c0, 4), (register, 0x5340, 4)` | Floating-point less-than |
| 222 | `0x49f1dc` | **CBRANCH** | `` | `(ram, 0x49f1a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x49f1e0` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 224 | `0x49f1e4` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 225 | `0x49f1e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 226 | `0x49f1e8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x49f1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 228 | `0x49f1ec` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x49f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8), (register, 0x5260, 4)` | Store value to memory address |
| 230 | `0x49f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4)` | Store value to memory address |
| 231 | `0x49f1f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x49f1f0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x49f1f0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x49f1f0` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x49f1f0` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x49f1f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49f1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 238 | `0x49f1f4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x49f1f4` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x49f1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x49f1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (register, 0x5220, 4)` | Store value to memory address |
| 242 | `0x49f1f8` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x49f1f8` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x49f1f8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x49f1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4)` | Store value to memory address |
| 246 | `0x49f1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5320, 4)` | Store value to memory address |
| 247 | `0x49f1fc` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x49f1fc` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x49f1fc` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x49f1fc` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x49f1fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x49f1fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x49f200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x49f200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x49f204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 256 | `0x49f204` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x49f204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000403, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x49f208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 259 | `0x49f208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x49f208` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x49f20c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x49f20c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x49f210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000734, 8), (const, 0x0, 1)` | Store value to memory address |
| 264 | `0x49f210` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x49f210` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x49f210` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x49f210` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x1000073c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x49f210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000744, 8), (const, 0x0, 1)` | Store value to memory address |
| 269 | `0x49f214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 270 | `0x49f214` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x49f214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000433, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x49f218` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 273 | `0x49f218` | **CBRANCH** | `` | `(ram, 0x49f240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 274 | `0x49f220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8), (register, 0x5200, 4)` | Store value to memory address |
| 275 | `0x49f220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 276 | `0x49f220` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x49f220` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x49f220` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x49f220` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x49f220` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x49f220` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000611, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x49f224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 283 | `0x49f224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000621, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 284 | `0x49f224` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x49f224` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x49f224` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x49f224` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x49f224` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x49f224` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000629, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x49f228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 291 | `0x49f228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 292 | `0x49f228` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x49f228` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x49f228` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x49f228` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x49f228` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000639, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x49f228` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000649, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x49f22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000659, 8), (register, 0x5040, 4)` | Store value to memory address |
| 299 | `0x49f22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 300 | `0x49f22c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x49f22c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x49f22c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x49f22c` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x49f22c` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x49f22c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000661, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x49f230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x49f230` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x49f230` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x49f230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000671, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x49f234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 311 | `0x49f234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4030, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x49f238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x49f238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x49f23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 315 | `0x49f23c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x49f23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x49f244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x52c0, 4)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5080, 4) | ? | — | 63 | 2179 | 2116 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 57 | 2181 | 2124 |
| fVar7 | (register, 0x5040, 4) | ? | — | 75 | 2180 | 2105 |
| RVar8 | (register, 0x5060, 4) | ? | — | 69 | 2177 | 2108 |
| RVar5 | (register, 0x5000, 4) | ? | — | 87 | 2182 | 2095 |
| fVar6 | (register, 0x5020, 4) | ? | — | 81 | 2178 | 2097 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 1951 | 1961 | 10 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 1952 | 1966 | 14 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 608 | 616 | 8 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 618 | 626 | 8 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1950 | 1956 | 6 |
| fVar25 | (register, 0x5320, 4) | ? | — | 332 | 2141 | 1809 |
| fVar25 | (register, 0x5320, 4) | ? | — | 221 | 332 | 111 |
| fVar26 | (unique, 0x1000077c, 4) | ? | — | 1735 | 2147 | 412 |
| fVar26 | (unique, 0x10000780, 4) | ? | — | 1735 | 2148 | 413 |
| fVar26 | (unique, 0x10000784, 4) | ? | — | 1735 | 2149 | 414 |
| fVar26 | (unique, 0x10000788, 4) | ? | — | 1735 | 2150 | 415 |
| fVar26 | (unique, 0x1000078c, 4) | ? | — | 1735 | 2151 | 416 |
| fVar26 | (register, 0x5380, 4) | ? | — | 400 | 1735 | 1335 |
| fVar23 | (register, 0x52e0, 4) | ? | — | 197 | 581 | 384 |
| fVar24 | (register, 0x5300, 4) | ? | — | 203 | 586 | 383 |
| fVar21 | (unique, 0x1000074c, 4) | ? | — | 1709 | 2135 | 426 |
| fVar21 | (unique, 0x10000750, 4) | ? | — | 1709 | 2136 | 427 |
| fVar21 | (unique, 0x10000754, 4) | ? | — | 1709 | 2137 | 428 |
| fVar21 | (unique, 0x10000758, 4) | ? | — | 1709 | 2138 | 429 |
| fVar21 | (unique, 0x1000075c, 4) | ? | — | 1709 | 2139 | 430 |
| fVar21 | (register, 0x52c0, 4) | ? | — | 215 | 298 | 83 |
| fVar21 | (register, 0x5340, 4) | ? | — | 400 | 1709 | 1309 |
| fVar22 | (register, 0x52c0, 4) | ? | — | 326 | 1872 | 1546 |
| fVar19 | (register, 0x5280, 4) | ? | — | 191 | 598 | 407 |
| fVar20 | (register, 0x52a0, 4) | ? | — | 209 | 600 | 391 |
| fVar17 | (register, 0x5240, 4) | ? | — | 136 | 2143 | 2007 |
| fVar18 | (register, 0x5260, 4) | ? | — | 185 | 596 | 411 |
| fVar15 | (register, 0x5200, 4) | ? | — | 39 | 2157 | 2118 |
| fVar16 | (register, 0x5220, 4) | ? | — | 27 | 2145 | 2118 |
| fVar13 | (unique, 0x100007dc, 4) | ? | — | 1793 | 2171 | 378 |
| fVar13 | (unique, 0x100007e0, 4) | ? | — | 1793 | 2172 | 379 |
| fVar13 | (unique, 0x100007e4, 4) | ? | — | 1793 | 2173 | 380 |
| fVar13 | (unique, 0x100007e8, 4) | ? | — | 1793 | 2174 | 381 |
| fVar13 | (unique, 0x100007ec, 4) | ? | — | 1793 | 2175 | 382 |
| fVar13 | (unique, 0x100007f0, 4) | ? | — | 1793 | 2176 | 383 |
| fVar13 | (register, 0x5100, 4) | ? | — | 446 | 1793 | 1347 |
| RVar14 | (unique, 0x100007f4, 4) | ? | — | 1806 | 2177 | 371 |
| RVar14 | (unique, 0x100007f8, 4) | ? | — | 1806 | 2178 | 372 |
| RVar14 | (unique, 0x100007fc, 4) | ? | — | 1806 | 2179 | 373 |
| RVar14 | (unique, 0x10000800, 4) | ? | — | 1806 | 2180 | 374 |
| RVar14 | (unique, 0x10000804, 4) | ? | — | 1806 | 2181 | 375 |
| RVar14 | (unique, 0x10000808, 4) | ? | — | 1806 | 2182 | 376 |
| RVar14 | (register, 0x5120, 4) | ? | — | 441 | 1806 | 1365 |
| RVar11 | (register, 0x50c0, 4) | ? | — | 51 | 2153 | 2102 |
| line | (register, 0x4000, 8) | ? | — | 1949 | 1982 | 33 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 45 | 2155 | 2110 |
| triangle | (register, 0x4010, 8) | ? | — | 1946 | 2023 | 77 |
| aVectors | (register, 0x4008, 8) | ? | — | 1950 | 1952 | 2 |
| colPoint | (register, 0x4020, 8) | ? | — | 1985 | 2132 | 147 |
| plane | (register, 0x4018, 8) | ? | — | 1970 | 1984 | 14 |
| pStoredPoly | (register, 0x4030, 8) | ? | — | 627 | 2024 | 1397 |
| fCollisionRatio | (register, 0x4028, 8) | ? | — | 562 | 658 | 96 |
| RVar29 | (unique, 0x10000794, 4) | ? | — | 1748 | 2153 | 405 |
| RVar29 | (unique, 0x10000798, 4) | ? | — | 1748 | 2154 | 406 |
| RVar29 | (unique, 0x1000079c, 4) | ? | — | 1748 | 2155 | 407 |
| RVar29 | (unique, 0x100007a0, 4) | ? | — | 1748 | 2156 | 408 |
| RVar29 | (unique, 0x100007a4, 4) | ? | — | 1748 | 2157 | 409 |
| RVar29 | (register, 0x53c0, 4) | ? | — | 395 | 1748 | 1353 |
| RVar30 | (unique, 0x100007c4, 4) | ? | — | 1775 | 2165 | 390 |
| RVar30 | (unique, 0x100007c8, 4) | ? | — | 1775 | 2166 | 391 |
| RVar30 | (unique, 0x100007cc, 4) | ? | — | 1775 | 2167 | 392 |
| RVar30 | (unique, 0x100007d0, 4) | ? | — | 1775 | 2168 | 393 |
| RVar30 | (unique, 0x100007d4, 4) | ? | — | 1775 | 2169 | 394 |
| RVar30 | (unique, 0x100007d8, 4) | ? | — | 1775 | 2170 | 395 |
| RVar30 | (register, 0x53e0, 4) | ? | — | 395 | 1775 | 1380 |
| fVar27 | (unique, 0x10000764, 4) | ? | — | 1722 | 2141 | 419 |
| fVar27 | (unique, 0x10000768, 4) | ? | — | 1722 | 2142 | 420 |
| fVar27 | (unique, 0x1000076c, 4) | ? | — | 1722 | 2143 | 421 |
| fVar27 | (unique, 0x10000770, 4) | ? | — | 1722 | 2144 | 422 |
| fVar27 | (unique, 0x10000774, 4) | ? | — | 1722 | 2145 | 423 |
| fVar27 | (register, 0x5360, 4) | ? | — | 410 | 1722 | 1312 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 306 | 331 | 25 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 227 | 306 | 79 |
| fVar28 | (unique, 0x100007ac, 4) | ? | — | 1761 | 2159 | 398 |
| fVar28 | (unique, 0x100007b0, 4) | ? | — | 1761 | 2160 | 399 |
| fVar28 | (unique, 0x100007b4, 4) | ? | — | 1761 | 2161 | 400 |
| fVar28 | (unique, 0x100007b8, 4) | ? | — | 1761 | 2162 | 401 |
| fVar28 | (unique, 0x100007bc, 4) | ? | — | 1761 | 2163 | 402 |
| fVar28 | (unique, 0x100007c0, 4) | ? | — | 1761 | 2164 | 403 |
| fVar28 | (register, 0x53a0, 4) | ? | — | 405 | 1761 | 1356 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | CColLine * | 1 |
| triangle | CColTriangle * | 1 |
| aVectors | CollisionVector * | 1 |
| colPoint | CColPoint * | 1 |
| plane | CColTrianglePlane * | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |
| fCollisionRatio | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar26 | (register, 0x5380, 4) | 0x49f164 | FLOAT_SUB@0x49f168, FLOAT_SUB@0x49f16c, FLOAT_SUB@0x49f188 |
| fVar21 | (register, 0x5340, 4) | 0x49f164 | FLOAT_SUB@0x49f168, FLOAT_SUB@0x49f1b4 |
| fVar13 | (register, 0x5100, 4) | 0x49f164 | FLOAT_SUB@0x49f188, FLOAT_SUB@0x49f1b8 |
| RVar14 | (register, 0x5120, 4) | 0x49f164 | FLOAT_SUB@0x49f184, FLOAT_SUB@0x49f1b0 |
| RVar29 | (register, 0x53c0, 4) | 0x49f164 | FLOAT_SUB@0x49f164, FLOAT_SUB@0x49f170, FLOAT_SUB@0x49f184 |
| RVar30 | (register, 0x53e0, 4) | 0x49f164 | FLOAT_SUB@0x49f164, FLOAT_SUB@0x49f1b0, FLOAT_SUB@0x49f1bc |
| fVar27 | (register, 0x5360, 4) | 0x49f164 | FLOAT_SUB@0x49f170, FLOAT_SUB@0x49f1bc |
| fVar28 | (register, 0x53a0, 4) | 0x49f164 | FLOAT_SUB@0x49f16c, FLOAT_SUB@0x49f1b4, FLOAT_SUB@0x49f1b8 |

### SSA Def-Use Graph

Nodes: 86 | Edges: 312

## Decompiler AST

Nodes: 668 | Edges: 667

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49ef6c | — |
| block_1 | BlockNode | B1 | 0x49efcc | — |
| block_2 | BlockNode | B2 | 0x49efd4 | — |
| block_3 | BlockNode | B3 | 0x49f19c | — |
| block_4 | BlockNode | B4 | 0x49efb8 | — |
| block_5 | BlockNode | B5 | 0x49efc0 | — |
| block_6 | BlockNode | B6 | 0x49f19c | — |
| block_7 | BlockNode | B7 | 0x49efdc | — |
| block_8 | BlockNode | B8 | 0x49effc | — |
| block_9 | BlockNode | B9 | 0x49f004 | — |
| block_10 | BlockNode | B10 | 0x49f19c | — |
| block_11 | BlockNode | B11 | 0x49efe8 | — |
| block_12 | BlockNode | B12 | 0x49eff0 | — |
| block_13 | BlockNode | B13 | 0x49f19c | — |
| block_14 | BlockNode | B14 | 0x49f00c | — |
| block_15 | BlockNode | B15 | 0x49f054 | — |
| block_16 | BlockNode | B16 | 0x49f144 | — |
| block_17 | BlockNode | B17 | 0x49f120 | — |
| block_18 | BlockNode | B18 | 0x49f0fc | — |
| block_19 | BlockNode | B19 | 0x49f0d8 | — |
| block_20 | BlockNode | B20 | 0x49f0b4 | — |
| block_21 | BlockNode | B21 | 0x49f164 | — |
| block_22 | BlockNode | B22 | 0x49f184 | — |
| block_23 | BlockNode | B23 | 0x49f1b0 | — |
| block_24 | BlockNode | B24 | 0x49f1a0 | — |
| block_25 | BlockNode | B25 | 0x49f1d4 | — |
| block_26 | BlockNode | B26 | 0x49f1a0 | — |
| block_27 | BlockNode | B27 | 0x49f1e0 | — |
| block_28 | BlockNode | B28 | 0x49f21c | — |
| block_29 | BlockNode | B29 | 0x49f1a0 | — |
| block_30 | BlockNode | B30 | 0x49f19c | — |
| stmt_0 | StmtNode | load | 0x49ef78 | 0 |
| expr_1 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x1000026b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49ef78 | 1 |
| expr_3 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_4 | StmtNode | load | 0x49ef78 | 2 |
| expr_5 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49ef78 | 3 |
| expr_7 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49ef78 | 4 |
| expr_9 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49ef78 | 5 |
| expr_11 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x49ef7c | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49ef7c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49ef7c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49ef84 | 9 |
| expr_19 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000681, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49ef84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49ef84 | 11 |
| expr_23 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49ef84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000681, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49ef8c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x49ef90 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x49ef94 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | load | 0x49ef98 | 16 |
| expr_33 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100004f1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x49ef98 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49ef98 | 18 |
| expr_37 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49ef98 | 19 |
| expr_39 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49ef98 | 20 |
| expr_41 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49ef98 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ab, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x49ef9c | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49ef9c | 23 |
| expr_47 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49ef9c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bb, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x49efa0 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000509, 8) | — | — |
| stmt_52 | StmtNode | load | 0x49efa0 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49efa0 | 27 |
| expr_55 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49efa0 | 28 |
| expr_57 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49efa0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000509, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49efa0 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x49efa4 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49efa4 | 32 |
| expr_65 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49efa4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x49efa8 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000521, 8) | — | — |
| stmt_70 | StmtNode | load | 0x49efa8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49efa8 | 36 |
| expr_73 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49efa8 | 37 |
| expr_75 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49efa8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49efa8 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002fb, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x49efac | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49efac | 41 |
| expr_83 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49efac | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49efb0 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x49efb4 | 44 |
| expr_89 | ExprNode | None (ram, 0x49efcc, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x49efb8 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x49efbc | 46 |
| expr_93 | ExprNode | None (ram, 0x49efdc, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x49efc0 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x49efc4 | 48 |
| expr_97 | ExprNode | None (ram, 0x49f19c, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x49efd0 | 49 |
| expr_99 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x49efd0 | 50 |
| expr_101 | ExprNode | None (ram, 0x49efdc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x49efd8 | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x49efd8 | 52 |
| expr_105 | ExprNode | None (ram, 0x49f19c, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | load | 0x49efdc | 53 |
| expr_107 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49efdc | 54 |
| expr_109 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49efdc | 55 |
| expr_111 | ExprNode | (unique, 0x10000539, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49efdc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000539, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49efe0 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x49efe4 | 58 |
| expr_117 | ExprNode | None (ram, 0x49effc, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x49efe8 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x49efec | 60 |
| expr_121 | ExprNode | None (ram, 0x49f00c, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x49eff0 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x49eff4 | 62 |
| expr_125 | ExprNode | None (ram, 0x49f19c, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x49f000 | 63 |
| expr_127 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5240, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x49f000 | 64 |
| expr_129 | ExprNode | None (ram, 0x49f00c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x49f008 | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x49f008 | 66 |
| expr_133 | ExprNode | None (ram, 0x49f19c, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | load | 0x49f00c | 67 |
| expr_135 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000691, 8) | — | — |
| stmt_136 | StmtNode | load | 0x49f00c | 68 |
| expr_137 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49f00c | 69 |
| expr_139 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49f00c | 70 |
| expr_141 | ExprNode | (unique, 0x10000333, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x49f00c | 71 |
| expr_143 | ExprNode | (unique, 0x10000549, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49f00c | 72 |
| expr_145 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49f00c | 73 |
| expr_147 | ExprNode | (unique, 0x10000691, 8) (unique, 0x10000549, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49f00c | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000551, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x49f010 | 75 |
| expr_151 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x10000561, 8) | — | — |
| stmt_152 | StmtNode | load | 0x49f010 | 76 |
| expr_153 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49f010 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49f010 | 78 |
| expr_157 | ExprNode | (unique, 0x1000034b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49f010 | 79 |
| expr_159 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49f010 | 80 |
| expr_161 | ExprNode | (unique, 0x10000561, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49f010 | 81 |
| expr_163 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49f010 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000569, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x49f014 | 83 |
| expr_167 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_168 | StmtNode | load | 0x49f014 | 84 |
| expr_169 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49f014 | 85 |
| expr_171 | ExprNode | (unique, 0x10000363, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49f014 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49f014 | 87 |
| expr_175 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49f014 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000579, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x49f018 | 89 |
| expr_179 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49f018 | 90 |
| expr_181 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49f018 | 91 |
| expr_183 | ExprNode | (unique, 0x10000589, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49f018 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000589, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x49f01c | 93 |
| expr_187 | ExprNode | (register, 0x53a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49f01c | 94 |
| expr_189 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49f01c | 95 |
| expr_191 | ExprNode | (unique, 0x10000599, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49f01c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000599, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49f020 | 97 |
| expr_195 | ExprNode | (register, 0x5380, 4) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49f024 | 98 |
| expr_197 | ExprNode | (register, 0x5360, 4) (register, 0x5280, 4), (register, 0x5240, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49f028 | 99 |
| expr_199 | ExprNode | (register, 0x53c0, 4) (register, 0x5280, 4), (register, 0x5300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49f02c | 100 |
| expr_201 | ExprNode | (register, 0x5340, 4) (register, 0x52a0, 4), (register, 0x5320, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49f030 | 101 |
| expr_203 | ExprNode | (register, 0x53e0, 4) (register, 0x5380, 4), (register, 0x5360, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49f034 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5260, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49f034 | 103 |
| expr_207 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49f038 | 104 |
| expr_209 | ExprNode | (register, 0x53e0, 4) (register, 0x53e0, 4), (register, 0x5340, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49f03c | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x53a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49f03c | 106 |
| expr_213 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49f040 | 107 |
| expr_215 | ExprNode | (register, 0x53e0, 4) (register, 0x53e0, 4), (register, 0x52c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49f044 | 108 |
| expr_217 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49f048 | 109 |
| expr_219 | ExprNode | (register, 0x53c0, 4) (register, 0x53e0, 4), (register, 0x53c0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x49f050 | 110 |
| expr_221 | ExprNode | None (ram, 0x49f19c, 1), (unique, 0x1000023b, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x49f050 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023b, 1) (register, 0x53c0, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49f054 | 112 |
| expr_225 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x5380, 4) | — | — |
| stmt_226 | StmtNode | load | 0x49f058 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x49f058 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49f05c | 115 |
| expr_231 | ExprNode | (register, 0x53a0, 4) (register, 0x53a0, 4), (register, 0x5320, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49f060 | 116 |
| expr_233 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x5360, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49f064 | 117 |
| expr_235 | ExprNode | (register, 0x5360, 4) (register, 0x52a0, 4), (register, 0x53a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49f068 | 118 |
| expr_237 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x5340, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49f06c | 119 |
| expr_239 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x5360, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49f070 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x53a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49f070 | 121 |
| expr_243 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x49f0b0 | 122 |
| expr_245 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x49f0b0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000074c, 4) (register, 0x5240, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49f0b0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000764, 4) (register, 0x5320, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49f0b0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000077c, 4) (register, 0x50e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49f0b0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000794, 4) (register, 0x50c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49f0b0 | 127 |
| expr_255 | ExprNode | (unique, 0x100007ac, 4) (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49f0b0 | 128 |
| expr_257 | ExprNode | (unique, 0x100007c4, 4) (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49f0b0 | 129 |
| expr_259 | ExprNode | (unique, 0x100007dc, 4) (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49f0b0 | 130 |
| expr_261 | ExprNode | (unique, 0x100007f4, 4) (register, 0x5060, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x49f0d4 | 131 |
| expr_263 | ExprNode | None (ram, 0x49f164, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x49f0d4 | 132 |
| expr_265 | ExprNode | (unique, 0x100007c0, 4) (register, 0x5080, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49f0d4 | 133 |
| expr_267 | ExprNode | (unique, 0x100007d8, 4) (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49f0d4 | 134 |
| expr_269 | ExprNode | (unique, 0x100007f0, 4) (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49f0d4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000808, 4) (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x49f0f8 | 136 |
| expr_273 | ExprNode | None (ram, 0x49f164, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x49f0f8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000075c, 4) (register, 0x5320, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49f0f8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000774, 4) (register, 0x5220, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49f0f8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000078c, 4) (register, 0x50c0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49f0f8 | 140 |
| expr_281 | ExprNode | (unique, 0x100007a4, 4) (register, 0x5200, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49f0f8 | 141 |
| expr_283 | ExprNode | (unique, 0x100007bc, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49f0f8 | 142 |
| expr_285 | ExprNode | (unique, 0x100007d4, 4) (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49f0f8 | 143 |
| expr_287 | ExprNode | (unique, 0x100007ec, 4) (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49f0f8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000804, 4) (register, 0x50a0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x49f11c | 145 |
| expr_291 | ExprNode | None (ram, 0x49f164, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x49f11c | 146 |
| expr_293 | ExprNode | (unique, 0x10000758, 4) (register, 0x5320, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49f11c | 147 |
| expr_295 | ExprNode | (unique, 0x10000770, 4) (register, 0x5220, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49f11c | 148 |
| expr_297 | ExprNode | (unique, 0x10000788, 4) (register, 0x50c0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49f11c | 149 |
| expr_299 | ExprNode | (unique, 0x100007a0, 4) (register, 0x5200, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49f11c | 150 |
| expr_301 | ExprNode | (unique, 0x100007b8, 4) (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49f11c | 151 |
| expr_303 | ExprNode | (unique, 0x100007d0, 4) (register, 0x50a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49f11c | 152 |
| expr_305 | ExprNode | (unique, 0x100007e8, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49f11c | 153 |
| expr_307 | ExprNode | (unique, 0x10000800, 4) (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x49f140 | 154 |
| expr_309 | ExprNode | None (ram, 0x49f164, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x49f140 | 155 |
| expr_311 | ExprNode | (unique, 0x10000754, 4) (register, 0x5220, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49f140 | 156 |
| expr_313 | ExprNode | (unique, 0x1000076c, 4) (register, 0x5240, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49f140 | 157 |
| expr_315 | ExprNode | (unique, 0x10000784, 4) (register, 0x5200, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49f140 | 158 |
| expr_317 | ExprNode | (unique, 0x1000079c, 4) (register, 0x50e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49f140 | 159 |
| expr_319 | ExprNode | (unique, 0x100007b4, 4) (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49f140 | 160 |
| expr_321 | ExprNode | (unique, 0x100007cc, 4) (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49f140 | 161 |
| expr_323 | ExprNode | (unique, 0x100007e4, 4) (register, 0x50a0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49f140 | 162 |
| expr_325 | ExprNode | (unique, 0x100007fc, 4) (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49f160 | 163 |
| expr_327 | ExprNode | (unique, 0x10000750, 4) (register, 0x5220, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49f160 | 164 |
| expr_329 | ExprNode | (unique, 0x10000768, 4) (register, 0x5240, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49f160 | 165 |
| expr_331 | ExprNode | (unique, 0x10000780, 4) (register, 0x5200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49f160 | 166 |
| expr_333 | ExprNode | (unique, 0x10000798, 4) (register, 0x50e0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49f160 | 167 |
| expr_335 | ExprNode | (unique, 0x100007b0, 4) (register, 0x50a0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49f160 | 168 |
| expr_337 | ExprNode | (unique, 0x100007c8, 4) (register, 0x5080, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49f160 | 169 |
| expr_339 | ExprNode | (unique, 0x100007e0, 4) (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49f160 | 170 |
| expr_341 | ExprNode | (unique, 0x100007f8, 4) (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49f164 | 171 |
| expr_343 | ExprNode | (register, 0x51a0, 4) (register, 0x53e0, 4), (register, 0x53c0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49f164 | 172 |
| expr_345 | ExprNode | (register, 0x5340, 4) (unique, 0x1000074c, 4), (unique, 0x10000750, 4), (uniq... | — | — |
| stmt_346 | StmtNode | assignment | 0x49f164 | 173 |
| expr_347 | ExprNode | (register, 0x5360, 4) (unique, 0x10000764, 4), (unique, 0x10000768, 4), (uniq... | — | — |
| stmt_348 | StmtNode | assignment | 0x49f164 | 174 |
| expr_349 | ExprNode | (register, 0x5380, 4) (unique, 0x1000077c, 4), (unique, 0x10000780, 4), (uniq... | — | — |
| stmt_350 | StmtNode | assignment | 0x49f164 | 175 |
| expr_351 | ExprNode | (register, 0x53c0, 4) (unique, 0x10000794, 4), (unique, 0x10000798, 4), (uniq... | — | — |
| stmt_352 | StmtNode | assignment | 0x49f164 | 176 |
| expr_353 | ExprNode | (register, 0x53a0, 4) (unique, 0x100007ac, 4), (unique, 0x100007b0, 4), (uniq... | — | — |
| stmt_354 | StmtNode | assignment | 0x49f164 | 177 |
| expr_355 | ExprNode | (register, 0x53e0, 4) (unique, 0x100007c4, 4), (unique, 0x100007c8, 4), (uniq... | — | — |
| stmt_356 | StmtNode | assignment | 0x49f164 | 178 |
| expr_357 | ExprNode | (register, 0x5100, 4) (unique, 0x100007dc, 4), (unique, 0x100007e0, 4), (uniq... | — | — |
| stmt_358 | StmtNode | assignment | 0x49f164 | 179 |
| expr_359 | ExprNode | (register, 0x5120, 4) (unique, 0x100007f4, 4), (unique, 0x100007f8, 4), (uniq... | — | — |
| stmt_360 | StmtNode | assignment | 0x49f168 | 180 |
| expr_361 | ExprNode | (register, 0x5160, 4) (register, 0x5340, 4), (register, 0x5380, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49f16c | 181 |
| expr_363 | ExprNode | (register, 0x5180, 4) (register, 0x53a0, 4), (register, 0x5380, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49f170 | 182 |
| expr_365 | ExprNode | (register, 0x5140, 4) (register, 0x5360, 4), (register, 0x53c0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49f174 | 183 |
| expr_367 | ExprNode | (register, 0x51a0, 4) (register, 0x5160, 4), (register, 0x51a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49f178 | 184 |
| expr_369 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (register, 0x5180, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49f178 | 185 |
| expr_371 | ExprNode | (register, 0x5180, 4) (unique, 0x199c00, 4), (register, 0x51a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49f17c | 186 |
| expr_373 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5180, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x49f180 | 187 |
| expr_375 | ExprNode | None (ram, 0x49f19c, 1), (register, 0x100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x49f184 | 188 |
| expr_377 | ExprNode | (register, 0x53c0, 4) (register, 0x5120, 4), (register, 0x53c0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49f188 | 189 |
| expr_379 | ExprNode | (register, 0x5380, 4) (register, 0x5100, 4), (register, 0x5380, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x49f18c | 190 |
| expr_381 | ExprNode | (register, 0x53c0, 4) (register, 0x5160, 4), (register, 0x53c0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49f190 | 191 |
| expr_383 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (register, 0x5380, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49f190 | 192 |
| expr_385 | ExprNode | (register, 0x5380, 4) (unique, 0x199c00, 4), (register, 0x53c0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x49f198 | 193 |
| expr_387 | ExprNode | (unique, 0x2b00, 1) (register, 0x5380, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x49f198 | 194 |
| expr_389 | ExprNode | None (ram, 0x49f1b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_390 | StmtNode | return | 0x49f1ac | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x49f1ac | 196 |
| expr_393 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x49f1ac | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | return | 0x49f1ac | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x49f1ac | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | return | 0x49f1ac | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x49f1ac | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | return | 0x49f1ac | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x49f1ac | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | return | 0x49f1ac | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x49f1ac | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | return | 0x49f1ac | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x49f1ac | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | return | 0x49f1ac | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x49f1ac | 209 |
| expr_419 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | return | 0x49f1ac | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x49f1b0 | 211 |
| expr_423 | ExprNode | (register, 0x53c0, 4) (register, 0x5120, 4), (register, 0x53e0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49f1b4 | 212 |
| expr_425 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4), (register, 0x53a0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x49f1b8 | 213 |
| expr_427 | ExprNode | (register, 0x5380, 4) (register, 0x5100, 4), (register, 0x53a0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49f1bc | 214 |
| expr_429 | ExprNode | (register, 0x5360, 4) (register, 0x5360, 4), (register, 0x53e0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49f1c0 | 215 |
| expr_431 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4), (register, 0x53c0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49f1c4 | 216 |
| expr_433 | ExprNode | (unique, 0x199c00, 4) (register, 0x5360, 4), (register, 0x5380, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49f1c4 | 217 |
| expr_435 | ExprNode | (register, 0x5340, 4) (unique, 0x199c00, 4), (register, 0x5340, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49f1c8 | 218 |
| expr_437 | ExprNode | (register, 0x100, 1) (register, 0x5340, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x49f1d0 | 219 |
| expr_439 | ExprNode | None (ram, 0x49f1a0, 1), (register, 0x100, 1) | — | — |
| stmt_440 | StmtNode | load | 0x49f1d4 | 220 |
| expr_441 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x49f1d8 | 221 |
| expr_443 | ExprNode | (register, 0x100, 1) (register, 0x52c0, 4), (register, 0x5340, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x49f1dc | 222 |
| expr_445 | ExprNode | None (ram, 0x49f1a0, 1), (register, 0x100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x49f1e0 | 223 |
| expr_447 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x5220, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49f1e4 | 224 |
| expr_449 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5240, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49f1e8 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x52c0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x49f1e8 | 226 |
| expr_453 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49f1ec | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x52c0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49f1ec | 228 |
| expr_457 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_458 | StmtNode | store | 0x49f1f0 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a9, 8), (register, 0x5260, 4) | — | — |
| stmt_460 | StmtNode | store | 0x49f1f0 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x49f1f0 | 231 |
| expr_463 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x49f1f0 | 232 |
| expr_465 | ExprNode | (unique, 0x100003ab, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x49f1f0 | 233 |
| expr_467 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4020, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49ef78 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 1 | 0x49ef78 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 2 | 0x49ef78 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 3 | 0x49ef78 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 4 | 0x49ef78 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49ef78 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 6 | 0x49ef7c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x49ef7c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x49ef7c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x49ef84 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000681, 8) | exact |
| 10 | 0x49ef84 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49ef84 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49ef84 | (unique, 0x10000681, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49ef8c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 14 | 0x49ef90 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 15 | 0x49ef94 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 16 | 0x49ef98 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 17 | 0x49ef98 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x49ef98 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49ef98 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49ef98 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49ef98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ab, 8), (const, 0x4, 8) | inferred |
| 22 | 0x49ef9c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x49ef9c | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49ef9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 25 | 0x49efa0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000509, 8) | exact |
| 26 | 0x49efa0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x49efa0 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49efa0 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49efa0 | (unique, 0x10000509, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49efa0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 31 | 0x49efa4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x49efa4 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49efa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x49efa8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 35 | 0x49efa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x49efa8 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49efa8 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x49efa8 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49efa8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002fb, 8), (const, 0x4, 8) | inferred |
| 40 | 0x49efac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x49efac | (unique, 0x1000030b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 42 | 0x49efac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 43 | 0x49efb0 | (register, 0x100, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 44 | 0x49efb4 | if ((register, 0x100, 1)) goto (ram, 0x49efcc, 1) |  | (ram, 0x49efcc, 1), (register, 0x100, 1) | inferred |
| 45 | 0x49efb8 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x49efbc | if ((register, 0x100, 1)) goto (ram, 0x49efdc, 1) |  | (ram, 0x49efdc, 1), (register, 0x100, 1) | inferred |
| 47 | 0x49efc0 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x49efc4 | if ((register, 0x100, 1)) goto (ram, 0x49f19c, 1) |  | (ram, 0x49f19c, 1), (register, 0x100, 1) | inferred |
| 49 | 0x49efd0 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 50 | 0x49efd0 | if ((unique, 0x2b00, 1)) goto (ram, 0x49efdc, 1) |  | (ram, 0x49efdc, 1), (unique, 0x2b00, 1) | inferred |
| 51 | 0x49efd8 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 52 | 0x49efd8 | if ((unique, 0x2800, 1)) goto (ram, 0x49f19c, 1) |  | (ram, 0x49f19c, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x49efdc | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x49efdc | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x49efdc | (unique, 0x10000539, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x49efdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000539, 8), (const, 0x4, 8) | inferred |
| 57 | 0x49efe0 | (register, 0x100, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 58 | 0x49efe4 | if ((register, 0x100, 1)) goto (ram, 0x49effc, 1) |  | (ram, 0x49effc, 1), (register, 0x100, 1) | inferred |
| 59 | 0x49efe8 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x49efec | if ((register, 0x100, 1)) goto (ram, 0x49f00c, 1) |  | (ram, 0x49f00c, 1), (register, 0x100, 1) | inferred |
| 61 | 0x49eff0 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x49eff4 | if ((register, 0x100, 1)) goto (ram, 0x49f19c, 1) |  | (ram, 0x49f19c, 1), (register, 0x100, 1) | inferred |
| 63 | 0x49f000 | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5240, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5240, 4) | inferred |
| 64 | 0x49f000 | if ((unique, 0x2b00, 1)) goto (ram, 0x49f00c, 1) |  | (ram, 0x49f00c, 1), (unique, 0x2b00, 1) | inferred |
| 65 | 0x49f008 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5240, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 66 | 0x49f008 | if ((unique, 0x2800, 1)) goto (ram, 0x49f19c, 1) |  | (ram, 0x49f19c, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x49f00c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000691, 8) | exact |
| 68 | 0x49f00c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x49f00c | (unique, 0x1000032b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 70 | 0x49f00c | (unique, 0x10000333, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 71 | 0x49f00c | (unique, 0x10000549, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x49f00c | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 73 | 0x49f00c | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 74 | 0x49f00c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000551, 8), (const, 0x4, 8) | inferred |
| 75 | 0x49f010 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x10000561, 8) | exact |
| 76 | 0x49f010 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x49f010 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x49f010 | (unique, 0x1000034b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x49f010 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 80 | 0x49f010 | (unique, 0x10000561, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 81 | 0x49f010 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 82 | 0x49f010 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | inferred |
| 83 | 0x49f014 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 84 | 0x49f014 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 85 | 0x49f014 | (unique, 0x10000363, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 86 | 0x49f014 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 87 | 0x49f014 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 88 | 0x49f014 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000579, 8), (const, 0x8, 8) | inferred |
| 89 | 0x49f018 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x49f018 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x49f018 | (unique, 0x10000589, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 92 | 0x49f018 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000589, 8), (const, 0x8, 8) | inferred |
| 93 | 0x49f01c | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x49f01c | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 95 | 0x49f01c | (unique, 0x10000599, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 96 | 0x49f01c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000599, 8), (const, 0x8, 8) | inferred |
| 97 | 0x49f020 | (register, 0x5380, 4) = float_mult((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5380, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 98 | 0x49f024 | (register, 0x5360, 4) = float_mult((register, 0x5280, 4), (register, 0x5240, 4)) | (register, 0x5360, 4) | (register, 0x5280, 4), (register, 0x5240, 4) | inferred |
| 99 | 0x49f028 | (register, 0x53c0, 4) = float_mult((register, 0x5280, 4), (register, 0x5300, 4)) | (register, 0x53c0, 4) | (register, 0x5280, 4), (register, 0x5300, 4) | inferred |
| 100 | 0x49f02c | (register, 0x5340, 4) = float_mult((register, 0x52a0, 4), (register, 0x5320, 4)) | (register, 0x5340, 4) | (register, 0x52a0, 4), (register, 0x5320, 4) | inferred |
| 101 | 0x49f030 | (register, 0x53e0, 4) = float_add((register, 0x5380, 4), (register, 0x5360, 4)) | (register, 0x53e0, 4) | (register, 0x5380, 4), (register, 0x5360, 4) | inferred |
| 102 | 0x49f034 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5260, 4) | inferred |
| 103 | 0x49f034 | (register, 0x53c0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x49f038 | (register, 0x53e0, 4) = float_add((register, 0x53e0, 4), (register, 0x5340, 4)) | (register, 0x53e0, 4) | (register, 0x53e0, 4), (register, 0x5340, 4) | inferred |
| 105 | 0x49f03c | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x52a0, 4) | inferred |
| 106 | 0x49f03c | (register, 0x53c0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x49f040 | (register, 0x53e0, 4) = float_sub((register, 0x53e0, 4), (register, 0x52c0, 4)) | (register, 0x53e0, 4) | (register, 0x53e0, 4), (register, 0x52c0, 4) | inferred |
| 108 | 0x49f044 | (register, 0x53c0, 4) = float_sub((register, 0x53c0, 4), (register, 0x52c0, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (register, 0x52c0, 4) | inferred |
| 109 | 0x49f048 | (register, 0x53c0, 4) = float_mult((register, 0x53e0, 4), (register, 0x53c0, 4)) | (register, 0x53c0, 4) | (register, 0x53e0, 4), (register, 0x53c0, 4) | inferred |
| 110 | 0x49f050 | if ((unique, 0x1000023b, 1)) goto (ram, 0x49f19c, 1) |  | (ram, 0x49f19c, 1), (unique, 0x1000023b, 1) | inferred |
| 111 | 0x49f050 | (unique, 0x1000023b, 1) = float_lessequal((register, 0x53c0, 4), (const, 0x0, 4)) | (unique, 0x1000023b, 1) | (register, 0x53c0, 4), (const, 0x0, 4) | inferred |
| 112 | 0x49f054 | (register, 0x52c0, 4) = float_sub((register, 0x52c0, 4), (register, 0x5380, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x5380, 4) | inferred |
| 113 | 0x49f058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x49f058 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 115 | 0x49f05c | (register, 0x53a0, 4) = float_sub((register, 0x53a0, 4), (register, 0x5320, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (register, 0x5320, 4) | inferred |
| 116 | 0x49f060 | (register, 0x52c0, 4) = float_sub((register, 0x52c0, 4), (register, 0x5360, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x5360, 4) | inferred |
| 117 | 0x49f064 | (register, 0x5360, 4) = float_mult((register, 0x52a0, 4), (register, 0x53a0, 4)) | (register, 0x5360, 4) | (register, 0x52a0, 4), (register, 0x53a0, 4) | inferred |
| 118 | 0x49f068 | (register, 0x52c0, 4) = float_sub((register, 0x52c0, 4), (register, 0x5340, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x5340, 4) | inferred |
| 119 | 0x49f06c | (register, 0x52c0, 4) = float_div((register, 0x52c0, 4), (register, 0x5360, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x5360, 4) | inferred |
| 120 | 0x49f070 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x53a0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x53a0, 4) | inferred |
| 121 | 0x49f070 | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x49f0b0 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 123 | 0x49f0b0 | (unique, 0x1000074c, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000074c, 4) | (register, 0x5240, 4) | inferred |
| 124 | 0x49f0b0 | (unique, 0x10000764, 4) = copy((register, 0x5320, 4)) | (unique, 0x10000764, 4) | (register, 0x5320, 4) | inferred |
| 125 | 0x49f0b0 | (unique, 0x1000077c, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000077c, 4) | (register, 0x50e0, 4) | inferred |
| 126 | 0x49f0b0 | (unique, 0x10000794, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000794, 4) | (register, 0x50c0, 4) | inferred |
| 127 | 0x49f0b0 | (unique, 0x100007ac, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007ac, 4) | (register, 0x5020, 4) | inferred |
| 128 | 0x49f0b0 | (unique, 0x100007c4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007c4, 4) | (register, 0x5000, 4) | inferred |
| 129 | 0x49f0b0 | (unique, 0x100007dc, 4) = copy((register, 0x5080, 4)) | (unique, 0x100007dc, 4) | (register, 0x5080, 4) | inferred |
| 130 | 0x49f0b0 | (unique, 0x100007f4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007f4, 4) | (register, 0x5060, 4) | inferred |
| 131 | 0x49f0d4 | branch((ram, 0x49f164, 1)) |  | (ram, 0x49f164, 1) | inferred |
| 132 | 0x49f0d4 | (unique, 0x100007c0, 4) = copy((register, 0x5080, 4)) | (unique, 0x100007c0, 4) | (register, 0x5080, 4) | inferred |
| 133 | 0x49f0d4 | (unique, 0x100007d8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007d8, 4) | (register, 0x5060, 4) | inferred |
| 134 | 0x49f0d4 | (unique, 0x100007f0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007f0, 4) | (register, 0x5020, 4) | inferred |
| 135 | 0x49f0d4 | (unique, 0x10000808, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000808, 4) | (register, 0x5000, 4) | inferred |
| 136 | 0x49f0f8 | branch((ram, 0x49f164, 1)) |  | (ram, 0x49f164, 1) | inferred |
| 137 | 0x49f0f8 | (unique, 0x1000075c, 4) = copy((register, 0x5320, 4)) | (unique, 0x1000075c, 4) | (register, 0x5320, 4) | inferred |
| 138 | 0x49f0f8 | (unique, 0x10000774, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000774, 4) | (register, 0x5220, 4) | inferred |
| 139 | 0x49f0f8 | (unique, 0x1000078c, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000078c, 4) | (register, 0x50c0, 4) | inferred |
| 140 | 0x49f0f8 | (unique, 0x100007a4, 4) = copy((register, 0x5200, 4)) | (unique, 0x100007a4, 4) | (register, 0x5200, 4) | inferred |
| 141 | 0x49f0f8 | (unique, 0x100007bc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007bc, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x49f0f8 | (unique, 0x100007d4, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007d4, 4) | (register, 0x5040, 4) | inferred |
| 143 | 0x49f0f8 | (unique, 0x100007ec, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007ec, 4) | (register, 0x5060, 4) | inferred |
| 144 | 0x49f0f8 | (unique, 0x10000804, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000804, 4) | (register, 0x50a0, 4) | inferred |
| 145 | 0x49f11c | branch((ram, 0x49f164, 1)) |  | (ram, 0x49f164, 1) | inferred |
| 146 | 0x49f11c | (unique, 0x10000758, 4) = copy((register, 0x5320, 4)) | (unique, 0x10000758, 4) | (register, 0x5320, 4) | inferred |
| 147 | 0x49f11c | (unique, 0x10000770, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000770, 4) | (register, 0x5220, 4) | inferred |
| 148 | 0x49f11c | (unique, 0x10000788, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000788, 4) | (register, 0x50c0, 4) | inferred |
| 149 | 0x49f11c | (unique, 0x100007a0, 4) = copy((register, 0x5200, 4)) | (unique, 0x100007a0, 4) | (register, 0x5200, 4) | inferred |
| 150 | 0x49f11c | (unique, 0x100007b8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007b8, 4) | (register, 0x5060, 4) | inferred |
| 151 | 0x49f11c | (unique, 0x100007d0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007d0, 4) | (register, 0x50a0, 4) | inferred |
| 152 | 0x49f11c | (unique, 0x100007e8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007e8, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x49f11c | (unique, 0x10000800, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000800, 4) | (register, 0x5040, 4) | inferred |
| 154 | 0x49f140 | branch((ram, 0x49f164, 1)) |  | (ram, 0x49f164, 1) | inferred |
| 155 | 0x49f140 | (unique, 0x10000754, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000754, 4) | (register, 0x5220, 4) | inferred |
| 156 | 0x49f140 | (unique, 0x1000076c, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000076c, 4) | (register, 0x5240, 4) | inferred |
| 157 | 0x49f140 | (unique, 0x10000784, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000784, 4) | (register, 0x5200, 4) | inferred |
| 158 | 0x49f140 | (unique, 0x1000079c, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000079c, 4) | (register, 0x50e0, 4) | inferred |
| 159 | 0x49f140 | (unique, 0x100007b4, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007b4, 4) | (register, 0x5040, 4) | inferred |
| 160 | 0x49f140 | (unique, 0x100007cc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007cc, 4) | (register, 0x5020, 4) | inferred |
| 161 | 0x49f140 | (unique, 0x100007e4, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007e4, 4) | (register, 0x50a0, 4) | inferred |
| 162 | 0x49f140 | (unique, 0x100007fc, 4) = copy((register, 0x5080, 4)) | (unique, 0x100007fc, 4) | (register, 0x5080, 4) | inferred |
| 163 | 0x49f160 | (unique, 0x10000750, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000750, 4) | (register, 0x5220, 4) | inferred |
| 164 | 0x49f160 | (unique, 0x10000768, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000768, 4) | (register, 0x5240, 4) | inferred |
| 165 | 0x49f160 | (unique, 0x10000780, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000780, 4) | (register, 0x5200, 4) | inferred |
| 166 | 0x49f160 | (unique, 0x10000798, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000798, 4) | (register, 0x50e0, 4) | inferred |
| 167 | 0x49f160 | (unique, 0x100007b0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007b0, 4) | (register, 0x50a0, 4) | inferred |
| 168 | 0x49f160 | (unique, 0x100007c8, 4) = copy((register, 0x5080, 4)) | (unique, 0x100007c8, 4) | (register, 0x5080, 4) | inferred |
| 169 | 0x49f160 | (unique, 0x100007e0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007e0, 4) | (register, 0x5040, 4) | inferred |
| 170 | 0x49f160 | (unique, 0x100007f8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007f8, 4) | (register, 0x5020, 4) | inferred |
| 171 | 0x49f164 | (register, 0x51a0, 4) = float_sub((register, 0x53e0, 4), (register, 0x53c0, 4)) | (register, 0x51a0, 4) | (register, 0x53e0, 4), (register, 0x53c0, 4) | inferred |
| 172 | 0x49f164 | (register, 0x5340, 4) = phi((unique, 0x1000074c, 4), (unique, 0x10000750, 4), (unique, 0x10000754, 4), (unique, 0x10000758, 4), (unique, 0x1000075c, 4), (unique, 0x1000074c, 4)) | (register, 0x5340, 4) | (unique, 0x1000074c, 4), (unique, 0x10000750, 4), (unique, 0x100007... | inferred |
| 173 | 0x49f164 | (register, 0x5360, 4) = phi((unique, 0x10000764, 4), (unique, 0x10000768, 4), (unique, 0x1000076c, 4), (unique, 0x10000770, 4), (unique, 0x10000774, 4), (unique, 0x10000764, 4)) | (register, 0x5360, 4) | (unique, 0x10000764, 4), (unique, 0x10000768, 4), (unique, 0x100007... | inferred |
| 174 | 0x49f164 | (register, 0x5380, 4) = phi((unique, 0x1000077c, 4), (unique, 0x10000780, 4), (unique, 0x10000784, 4), (unique, 0x10000788, 4), (unique, 0x1000078c, 4), (unique, 0x1000077c, 4)) | (register, 0x5380, 4) | (unique, 0x1000077c, 4), (unique, 0x10000780, 4), (unique, 0x100007... | inferred |
| 175 | 0x49f164 | (register, 0x53c0, 4) = phi((unique, 0x10000794, 4), (unique, 0x10000798, 4), (unique, 0x1000079c, 4), (unique, 0x100007a0, 4), (unique, 0x100007a4, 4), (unique, 0x10000794, 4)) | (register, 0x53c0, 4) | (unique, 0x10000794, 4), (unique, 0x10000798, 4), (unique, 0x100007... | inferred |
| 176 | 0x49f164 | (register, 0x53a0, 4) = phi((unique, 0x100007ac, 4), (unique, 0x100007b0, 4), (unique, 0x100007b4, 4), (unique, 0x100007b8, 4), (unique, 0x100007bc, 4), (unique, 0x100007c0, 4)) | (register, 0x53a0, 4) | (unique, 0x100007ac, 4), (unique, 0x100007b0, 4), (unique, 0x100007... | inferred |
| 177 | 0x49f164 | (register, 0x53e0, 4) = phi((unique, 0x100007c4, 4), (unique, 0x100007c8, 4), (unique, 0x100007cc, 4), (unique, 0x100007d0, 4), (unique, 0x100007d4, 4), (unique, 0x100007d8, 4)) | (register, 0x53e0, 4) | (unique, 0x100007c4, 4), (unique, 0x100007c8, 4), (unique, 0x100007... | inferred |
| 178 | 0x49f164 | (register, 0x5100, 4) = phi((unique, 0x100007dc, 4), (unique, 0x100007e0, 4), (unique, 0x100007e4, 4), (unique, 0x100007e8, 4), (unique, 0x100007ec, 4), (unique, 0x100007f0, 4)) | (register, 0x5100, 4) | (unique, 0x100007dc, 4), (unique, 0x100007e0, 4), (unique, 0x100007... | inferred |
| 179 | 0x49f164 | (register, 0x5120, 4) = phi((unique, 0x100007f4, 4), (unique, 0x100007f8, 4), (unique, 0x100007fc, 4), (unique, 0x10000800, 4), (unique, 0x10000804, 4), (unique, 0x10000808, 4)) | (register, 0x5120, 4) | (unique, 0x100007f4, 4), (unique, 0x100007f8, 4), (unique, 0x100007... | inferred |
| 180 | 0x49f168 | (register, 0x5160, 4) = float_sub((register, 0x5340, 4), (register, 0x5380, 4)) | (register, 0x5160, 4) | (register, 0x5340, 4), (register, 0x5380, 4) | inferred |
| 181 | 0x49f16c | (register, 0x5180, 4) = float_sub((register, 0x53a0, 4), (register, 0x5380, 4)) | (register, 0x5180, 4) | (register, 0x53a0, 4), (register, 0x5380, 4) | inferred |
| 182 | 0x49f170 | (register, 0x5140, 4) = float_sub((register, 0x5360, 4), (register, 0x53c0, 4)) | (register, 0x5140, 4) | (register, 0x5360, 4), (register, 0x53c0, 4) | inferred |
| 183 | 0x49f174 | (register, 0x51a0, 4) = float_mult((register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 184 | 0x49f178 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5180, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 185 | 0x49f178 | (register, 0x5180, 4) = float_sub((unique, 0x199c00, 4), (register, 0x51a0, 4)) | (register, 0x5180, 4) | (unique, 0x199c00, 4), (register, 0x51a0, 4) | inferred |
| 186 | 0x49f17c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 187 | 0x49f180 | if ((register, 0x100, 1)) goto (ram, 0x49f19c, 1) |  | (ram, 0x49f19c, 1), (register, 0x100, 1) | inferred |
| 188 | 0x49f184 | (register, 0x53c0, 4) = float_sub((register, 0x5120, 4), (register, 0x53c0, 4)) | (register, 0x53c0, 4) | (register, 0x5120, 4), (register, 0x53c0, 4) | inferred |
| 189 | 0x49f188 | (register, 0x5380, 4) = float_sub((register, 0x5100, 4), (register, 0x5380, 4)) | (register, 0x5380, 4) | (register, 0x5100, 4), (register, 0x5380, 4) | inferred |
| 190 | 0x49f18c | (register, 0x53c0, 4) = float_mult((register, 0x5160, 4), (register, 0x53c0, 4)) | (register, 0x53c0, 4) | (register, 0x5160, 4), (register, 0x53c0, 4) | inferred |
| 191 | 0x49f190 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5380, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5380, 4) | inferred |
| 192 | 0x49f190 | (register, 0x5380, 4) = float_sub((unique, 0x199c00, 4), (register, 0x53c0, 4)) | (register, 0x5380, 4) | (unique, 0x199c00, 4), (register, 0x53c0, 4) | inferred |
| 193 | 0x49f198 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5380, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5380, 4), (const, 0x0, 4) | inferred |
| 194 | 0x49f198 | if ((unique, 0x2b00, 1)) goto (ram, 0x49f1b0, 1) |  | (ram, 0x49f1b0, 1), (unique, 0x2b00, 1) | inferred |
| 195 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 196 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 197 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 198 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 199 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 201 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 202 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 203 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 205 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 206 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 207 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 209 | 0x49f1ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x49f1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 211 | 0x49f1b0 | (register, 0x53c0, 4) = float_sub((register, 0x5120, 4), (register, 0x53e0, 4)) | (register, 0x53c0, 4) | (register, 0x5120, 4), (register, 0x53e0, 4) | inferred |
| 212 | 0x49f1b4 | (register, 0x5340, 4) = float_sub((register, 0x5340, 4), (register, 0x53a0, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (register, 0x53a0, 4) | inferred |
| 213 | 0x49f1b8 | (register, 0x5380, 4) = float_sub((register, 0x5100, 4), (register, 0x53a0, 4)) | (register, 0x5380, 4) | (register, 0x5100, 4), (register, 0x53a0, 4) | inferred |
| 214 | 0x49f1bc | (register, 0x5360, 4) = float_sub((register, 0x5360, 4), (register, 0x53e0, 4)) | (register, 0x5360, 4) | (register, 0x5360, 4), (register, 0x53e0, 4) | inferred |
| 215 | 0x49f1c0 | (register, 0x5340, 4) = float_mult((register, 0x5340, 4), (register, 0x53c0, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (register, 0x53c0, 4) | inferred |
| 216 | 0x49f1c4 | (unique, 0x199c00, 4) = float_mult((register, 0x5360, 4), (register, 0x5380, 4)) | (unique, 0x199c00, 4) | (register, 0x5360, 4), (register, 0x5380, 4) | inferred |
| 217 | 0x49f1c4 | (register, 0x5340, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5340, 4)) | (register, 0x5340, 4) | (unique, 0x199c00, 4), (register, 0x5340, 4) | inferred |
| 218 | 0x49f1c8 | (register, 0x100, 1) = float_less((register, 0x5340, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5340, 4), (const, 0x0, 4) | inferred |
| 219 | 0x49f1d0 | if ((register, 0x100, 1)) goto (ram, 0x49f1a0, 1) |  | (ram, 0x49f1a0, 1), (register, 0x100, 1) | inferred |
| 220 | 0x49f1d4 | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 221 | 0x49f1d8 | (register, 0x100, 1) = float_less((register, 0x52c0, 4), (register, 0x5340, 4)) | (register, 0x100, 1) | (register, 0x52c0, 4), (register, 0x5340, 4) | inferred |
| 222 | 0x49f1dc | if ((register, 0x100, 1)) goto (ram, 0x49f1a0, 1) |  | (ram, 0x49f1a0, 1), (register, 0x100, 1) | inferred |
| 223 | 0x49f1e0 | (register, 0x52e0, 4) = float_sub((register, 0x52e0, 4), (register, 0x5220, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x5220, 4) | inferred |
| 224 | 0x49f1e4 | (register, 0x5300, 4) = float_sub((register, 0x5300, 4), (register, 0x5240, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5240, 4) | inferred |
| 225 | 0x49f1e8 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x52c0, 4) | inferred |
| 226 | 0x49f1e8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x49f1ec | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x52c0, 4) | inferred |
| 228 | 0x49f1ec | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x49f1f0 | *((unique, 0x100005a9, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a9, 8), (register, 0x5260, 4) | exact |
| 230 | 0x49f1f0 | *((unique, 0x282500, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | exact |
| 231 | 0x49f1f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 232 | 0x49f1f0 | (unique, 0x100003ab, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 233 | 0x49f1f0 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0x100003b3, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 234 | 0x49f1f0 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 235 | 0x49f1f0 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 236 | 0x49f1f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005b1, 8), (const, 0x4, 8) | inferred |
| 237 | 0x49f1f4 | *((unique, 0xc000, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52a0, 4) | exact |
| 238 | 0x49f1f4 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0x100003c3, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 239 | 0x49f1f4 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 240 | 0x49f1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c1, 8), (const, 0x8, 8) | inferred |
| 241 | 0x49f1f8 | *((unique, 0x100006d1, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d1, 8), (register, 0x5220, 4) | exact |
| 242 | 0x49f1f8 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 243 | 0x49f1f8 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 244 | 0x49f1f8 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 245 | 0x49f1fc | *((unique, 0xef00, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5240, 4) | exact |
| 246 | 0x49f1fc | *((unique, 0x282500, 8)) = (register, 0x5320, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5320, 4) | exact |
| 247 | 0x49f1fc | (unique, 0x100003db, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 248 | 0x49f1fc | (unique, 0x100003eb, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 249 | 0x49f1fc | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 250 | 0x49f1fc | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 251 | 0x49f1fc | (unique, 0xef00, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005d9, 8), (const, 0x4, 8) | inferred |
| 252 | 0x49f1fc | (unique, 0x282500, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100005e9, 8), (const, 0x8, 8) | inferred |
| 253 | 0x49f200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x49f200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 255 | 0x49f204 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 256 | 0x49f204 | (unique, 0x10000403, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0x10000403, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 257 | 0x49f204 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000403, 8), (const, 0x1, 8) | inferred |
| 258 | 0x49f208 | *((unique, 0x1000041b, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000041b, 8), (unique, 0x4a100, 1) | exact |
| 259 | 0x49f208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 260 | 0x49f208 | (unique, 0x1000041b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 261 | 0x49f20c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x49f20c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xd, 8) | inferred |
| 263 | 0x49f210 | *((unique, 0x10000734, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000734, 8), (const, 0x0, 1) | exact |
| 264 | 0x49f210 | (unique, 0x1000072c, 8) = ptrsub((register, 0x4020, 8), (const, 0x20, 8)) | (unique, 0x1000072c, 8) | (register, 0x4020, 8), (const, 0x20, 8) | inferred |
| 265 | 0x49f210 | (unique, 0x10000734, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0x1000072c, 8), (const, 0x0, 8) | inferred |
| 266 | 0x49f210 | (unique, 0x1000073c, 8) = ptrsub((register, 0x4020, 8), (const, 0x20, 8)) | (unique, 0x1000073c, 8) | (register, 0x4020, 8), (const, 0x20, 8) | inferred |
| 267 | 0x49f210 | (unique, 0x10000744, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x1, 8)) | (unique, 0x10000744, 8) | (unique, 0x1000073c, 8), (const, 0x1, 8) | inferred |
| 268 | 0x49f210 | *((unique, 0x10000744, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000744, 8), (const, 0x0, 1) | exact |
| 269 | 0x49f214 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 270 | 0x49f214 | (unique, 0x10000433, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0x10000433, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 271 | 0x49f214 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000433, 8), (const, 0x2, 8) | inferred |
| 272 | 0x49f218 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 273 | 0x49f218 | if ((unique, 0x31600, 1)) goto (ram, 0x49f240, 1) |  | (ram, 0x49f240, 1), (unique, 0x31600, 1) | inferred |
| 274 | 0x49f220 | *((unique, 0x100006e9, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e9, 8), (register, 0x5200, 4) | exact |
| 275 | 0x49f220 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 276 | 0x49f220 | (unique, 0x10000443, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 277 | 0x49f220 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 278 | 0x49f220 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 279 | 0x49f220 | (unique, 0x10000611, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 280 | 0x49f220 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |
| 281 | 0x49f220 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000611, 8), (const, 0x4, 8) | inferred |
| 282 | 0x49f224 | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 283 | 0x49f224 | *((unique, 0x10000621, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000621, 8), (register, 0x50a0, 4) | exact |
| 284 | 0x49f224 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 285 | 0x49f224 | (unique, 0x282500, 8) = ptrsub((register, 0x4030, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4030, 8), (const, 0xc, 8) | inferred |
| 286 | 0x49f224 | (unique, 0x10000473, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 287 | 0x49f224 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 288 | 0x49f224 | (unique, 0x10000629, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 289 | 0x49f224 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000629, 8), (const, 0x8, 8) | inferred |
| 290 | 0x49f228 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 291 | 0x49f228 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 292 | 0x49f228 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4030, 8), (const, 0xc, 8)) | (unique, 0x1000047b, 8) | (register, 0x4030, 8), (const, 0xc, 8) | inferred |
| 293 | 0x49f228 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4030, 8), (const, 0xc, 8)) | (unique, 0x1000048b, 8) | (register, 0x4030, 8), (const, 0xc, 8) | inferred |
| 294 | 0x49f228 | (unique, 0x10000639, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 295 | 0x49f228 | (unique, 0x10000649, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 296 | 0x49f228 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000639, 8), (const, 0x4, 8) | inferred |
| 297 | 0x49f228 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000649, 8), (const, 0x8, 8) | inferred |
| 298 | 0x49f22c | *((unique, 0x10000659, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000659, 8), (register, 0x5040, 4) | exact |
| 299 | 0x49f22c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 300 | 0x49f22c | (unique, 0xef00, 8) = ptrsub((register, 0x4030, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4030, 8), (const, 0x18, 8) | inferred |
| 301 | 0x49f22c | (unique, 0x100004a3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 302 | 0x49f22c | (unique, 0x100004ab, 8) = ptrsub((register, 0x4030, 8), (const, 0x18, 8)) | (unique, 0x100004ab, 8) | (register, 0x4030, 8), (const, 0x18, 8) | inferred |
| 303 | 0x49f22c | (unique, 0x10000659, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 304 | 0x49f22c | (unique, 0x10000661, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 305 | 0x49f22c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000661, 8), (const, 0x4, 8) | inferred |
| 306 | 0x49f230 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 307 | 0x49f230 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4030, 8), (const, 0x18, 8)) | (unique, 0x100004bb, 8) | (register, 0x4030, 8), (const, 0x18, 8) | inferred |
| 308 | 0x49f230 | (unique, 0x10000671, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 309 | 0x49f230 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000671, 8), (const, 0x8, 8) | inferred |
| 310 | 0x49f234 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 311 | 0x49f234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4030, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4030, 8), (const, 0x24, 8) | inferred |
| 312 | 0x49f238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x49f238 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xd, 8) | inferred |
| 314 | 0x49f23c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 315 | 0x49f23c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 316 | 0x49f23c | (unique, 0xc000, 8) = ptrsub((register, 0x4030, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4030, 8), (const, 0x28, 8) | inferred |
| 317 | 0x49f244 | *((register, 0x4028, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x52c0, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x49ef6c\n0x49efb4"]
    BB1["Block 1\n0x49efcc\n0x49efd0"]
    BB2["Block 2\n0x49efd4\n0x49efd8"]
    BB3["Block 3\n0x49f19c\n0x49f1ac"]
    BB4["Block 4\n0x49efb8\n0x49efbc"]
    BB5["Block 5\n0x49efc0\n0x49efc4"]
    BB6["Block 6\n0x49f19c\n0x49f1ac"]
    BB7["Block 7\n0x49efdc\n0x49efe4"]
    BB8["Block 8\n0x49effc\n0x49f000"]
    BB9["Block 9\n0x49f004\n0x49f008"]
    BB10["Block 10\n0x49f19c\n0x49f1ac"]
    BB11["Block 11\n0x49efe8\n0x49efec"]
    BB12["Block 12\n0x49eff0\n0x49eff4"]
    BB13["Block 13\n0x49f19c\n0x49f1ac"]
    BB14["Block 14\n0x49f00c\n0x49f050"]
    BB15["Block 15\n0x49f054\n0x49f0b0"]
    BB16["Block 16\n0x49f144\n0x49f160"]
    BB17["Block 17\n0x49f120\n0x49f140"]
    BB18["Block 18\n0x49f0fc\n0x49f11c"]
    BB19["Block 19\n0x49f0d8\n0x49f0f8"]
    BB20["Block 20\n0x49f0b4\n0x49f0d4"]
    BB21["Block 21\n0x49f164\n0x49f180"]
    BB22["Block 22\n0x49f184\n0x49f198"]
    BB23["Block 23\n0x49f1b0\n0x49f1d0"]
    BB24["Block 24\n0x49f1a0\n0x49f1ac"]
    BB25["Block 25\n0x49f1d4\n0x49f1dc"]
    BB26["Block 26\n0x49f1a0\n0x49f1ac"]
    BB27["Block 27\n0x49f1e0\n0x49f218"]
    BB28["Block 28\n0x49f21c\n0x49f23c"]
    BB29["Block 29\n0x49f1a0\n0x49f248"]
    BB30["Block 30\n0x49f19c\n0x49f1ac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB30
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB30
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB30
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB15 -->|"switch case"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ef6c | 0x49efb4 | 0 | 2 |
| 1 | 0x49efcc | 0x49efd0 | 1 | 2 |
| 2 | 0x49efd4 | 0x49efd8 | 1 | 2 |
| 3 | 0x49f19c | 0x49f1ac | 1 | 0 |
| 4 | 0x49efb8 | 0x49efbc | 1 | 2 |
| 5 | 0x49efc0 | 0x49efc4 | 1 | 2 |
| 6 | 0x49f19c | 0x49f1ac | 1 | 0 |
| 7 | 0x49efdc | 0x49efe4 | 4 | 2 |
| 8 | 0x49effc | 0x49f000 | 1 | 2 |
| 9 | 0x49f004 | 0x49f008 | 1 | 2 |
| 10 | 0x49f19c | 0x49f1ac | 1 | 0 |
| 11 | 0x49efe8 | 0x49efec | 1 | 2 |
| 12 | 0x49eff0 | 0x49eff4 | 1 | 2 |
| 13 | 0x49f19c | 0x49f1ac | 1 | 0 |
| 14 | 0x49f00c | 0x49f050 | 4 | 2 |
| 15 | 0x49f054 | 0x49f0b0 | 1 | 6 |
| 16 | 0x49f144 | 0x49f160 | 1 | 1 |
| 17 | 0x49f120 | 0x49f140 | 1 | 1 |
| 18 | 0x49f0fc | 0x49f11c | 1 | 1 |
| 19 | 0x49f0d8 | 0x49f0f8 | 1 | 1 |
| 20 | 0x49f0b4 | 0x49f0d4 | 1 | 1 |
| 21 | 0x49f164 | 0x49f180 | 6 | 2 |
| 22 | 0x49f184 | 0x49f198 | 1 | 2 |
| 23 | 0x49f1b0 | 0x49f1d0 | 1 | 2 |
| 24 | 0x49f1a0 | 0x49f1ac | 1 | 0 |
| 25 | 0x49f1d4 | 0x49f1dc | 1 | 2 |
| 26 | 0x49f1a0 | 0x49f1ac | 1 | 0 |
| 27 | 0x49f1e0 | 0x49f218 | 1 | 2 |
| 28 | 0x49f21c | 0x49f23c | 1 | 1 |
| 29 | 0x49f1a0 | 0x49f248 | 2 | 0 |
| 30 | 0x49f19c | 0x49f1ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x49ef6c\n0x49efb7"]
    BB1["Block 1\n0x49efb8\n0x49efbf"]
    BB2["Block 2\n0x49efc0\n0x49efc7"]
    BB3["Block 3\n0x49efc8\n0x49efcb"]
    BB4["Block 4\n0x49efcc\n0x49efd3"]
    BB5["Block 5\n0x49efd4\n0x49efdb"]
    BB6["Block 6\n0x49efdc\n0x49efe7"]
    BB7["Block 7\n0x49efe8\n0x49efef"]
    BB8["Block 8\n0x49eff0\n0x49eff7"]
    BB9["Block 9\n0x49eff8\n0x49effb"]
    BB10["Block 10\n0x49effc\n0x49f003"]
    BB11["Block 11\n0x49f004\n0x49f00b"]
    BB12["Block 12\n0x49f00c\n0x49f053"]
    BB13["Block 13\n0x49f054\n0x49f09f"]
    BB14["Block 14\n0x49f0a0\n0x49f0af"]
    BB15["Block 15\n0x49f0b0\n0x49f0b3"]
    BB16["Block 16\n0x49f0b4\n0x49f0d7"]
    BB17["Block 17\n0x49f0d8\n0x49f0fb"]
    BB18["Block 18\n0x49f0fc\n0x49f11f"]
    BB19["Block 19\n0x49f120\n0x49f143"]
    BB20["Block 20\n0x49f144\n0x49f163"]
    BB21["Block 21\n0x49f164\n0x49f183"]
    BB22["Block 22\n0x49f184\n0x49f19b"]
    BB23["Block 23\n0x49f19c\n0x49f19f"]
    BB24["Block 24\n0x49f1a0\n0x49f1af"]
    BB25["Block 25\n0x49f1b0\n0x49f1d3"]
    BB26["Block 26\n0x49f1d4\n0x49f1df"]
    BB27["Block 27\n0x49f1e0\n0x49f21b"]
    BB28["Block 28\n0x49f21c\n0x49f23f"]
    BB29["Block 29\n0x49f240\n0x49f24b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB17
    BB15 -->|"COMPUTED JUMP"| BB18
    BB15 -->|"COMPUTED JUMP"| BB19
    BB15 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49ef6c | 0x49efb7 | 19 |
| 1 | 0x49efb8 | 0x49efbf | 2 |
| 2 | 0x49efc0 | 0x49efc7 | 2 |
| 3 | 0x49efc8 | 0x49efcb | 1 |
| 4 | 0x49efcc | 0x49efd3 | 2 |
| 5 | 0x49efd4 | 0x49efdb | 2 |
| 6 | 0x49efdc | 0x49efe7 | 3 |
| 7 | 0x49efe8 | 0x49efef | 2 |
| 8 | 0x49eff0 | 0x49eff7 | 2 |
| 9 | 0x49eff8 | 0x49effb | 1 |
| 10 | 0x49effc | 0x49f003 | 2 |
| 11 | 0x49f004 | 0x49f00b | 2 |
| 12 | 0x49f00c | 0x49f053 | 18 |
| 13 | 0x49f054 | 0x49f09f | 19 |
| 14 | 0x49f0a0 | 0x49f0af | 4 |
| 15 | 0x49f0b0 | 0x49f0b3 | 1 |
| 16 | 0x49f0b4 | 0x49f0d7 | 9 |
| 17 | 0x49f0d8 | 0x49f0fb | 9 |
| 18 | 0x49f0fc | 0x49f11f | 9 |
| 19 | 0x49f120 | 0x49f143 | 9 |
| 20 | 0x49f144 | 0x49f163 | 8 |
| 21 | 0x49f164 | 0x49f183 | 8 |
| 22 | 0x49f184 | 0x49f19b | 6 |
| 23 | 0x49f19c | 0x49f19f | 1 |
| 24 | 0x49f1a0 | 0x49f1af | 4 |
| 25 | 0x49f1b0 | 0x49f1d3 | 9 |
| 26 | 0x49f1d4 | 0x49f1df | 3 |
| 27 | 0x49f1e0 | 0x49f21b | 15 |
| 28 | 0x49f21c | 0x49f23f | 9 |
| 29 | 0x49f240 | 0x49f24b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 11 |
| 11 | 12 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 15 | 19 |
| 15 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 25 |
| 25 | 27 |
| 27 | 28 |
| 23 | 29 |
| 0 | 30 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 15 | — | 6 | 0..5 | 20, 19, 18, 17, 16, 21 | out_edges=6 |
| jump_table_candidate | 15 | 0x49f0b0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | CColLine * |
| parameter | triangle | CColTriangle * |
| parameter | aVectors | CollisionVector * |
| parameter | colPoint | CColPoint * |
| parameter | plane | CColTrianglePlane * |
| parameter | pStoredPoly | CStoredCollPoly * |
| parameter | fCollisionRatio | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100005a9, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006d1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000041b, 8) |
| global_write | addr: (unique, 0x10000734, 8) |
| global_write | addr: (unique, 0x10000744, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100006e9, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000621, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000659, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e50` | — | — | INDIRECTION | No | Yes |
| `0x8b1188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCollision::ProcessVerticalLineTriangle | CCollision | WRITE | Yes | Yes |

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

