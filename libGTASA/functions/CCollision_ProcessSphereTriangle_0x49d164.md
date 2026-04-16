# Function: `ProcessSphereTriangle`

> **Qualified Name:** `CCollision::ProcessSphereTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d164` |
| **Signature** | `bool ProcessSphereTriangle(CColSphere * sphere, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane, CColPoint * colPoint, float * fDistanceSqr)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 280 |
| **Body Range** | `0x49d164` .. `0x49d5c3` |

## Function Metadata

**Comment:**

Collision.cpp:1702
DWARF DIE: 49e8aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d164
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessSphereTriangle(CColSphere * sphere, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane, CColPoint * colPoint, float * fDistanceSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char | char
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CColPoint * | CColPoint
 */

/* Collision.cpp:1702
   DWARF DIE: 49e8aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::ProcessSphereTriangle
               (CColSphere *sphere,CollisionVector *aVectors,CColTriangle *triangle,
               CColTrianglePlane *plane,CColPoint *colPoint,float *fDistanceSqr)

{
  char cVar1;
  uint8 uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar7;
  CollisionVector *pCVar6;
  CollisionVector *pCVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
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
  CVector CVar41;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  
                    /* Unresolved local var: float fDistanceToPlane@[???]
                       Unresolved local var: float fFinalDistance@[???]
                       Unresolved local var: float fMagnitude@[???]
                       Unresolved local var: float fCoorVec1A@[???]
                       Unresolved local var: CVector normal@[???]
                       Unresolved local var: CVector vecAxisA@[???]
                       Unresolved local var: float fCoorVec1B@[???]
                       Unresolved local var: float fCoorVec2B@[???]
                       Unresolved local var: bool bWithin3@[???]
                       Unresolved local var: bool bWithin2@[???]
                       Unresolved local var: bool bWithin1@[???]
                       Unresolved local var: int32 nNoOfEdgesWithin@[???]
                       Unresolved local var: float fCoorVec2A@[???]
                       Unresolved local var: float fCoorPointA@[???]
                       Unresolved local var: float fCoorPointB@[???]
                       Unresolved local var: float fFinalDistanceSqr@[???]
                       Unresolved local var: CVector vec1@[???]
                       Unresolved local var: CVector vec2@[???]
                       Unresolved local var: CVector vec3@[???]
                       Unresolved local var: CVector vecAxisB@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector vecFinalPoint@[???] */
                    /* Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
  local_80.super_RwV3d.z = (plane->m_compressedNormal).super_RwV3d.z;
  uVar5 = (plane->m_compressedNormal).super_RwV3d.x;
  uVar7 = (plane->m_compressedNormal).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar9 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
  uVar12 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar28 = ((float)uVar9 * (float)uVar7 +
            (float)uVar5 * (sphere->super_CSphere).m_vecCentre.super_RwV3d.x +
           (float)uVar12 * local_80.super_RwV3d.z) - plane->m_compressedNormalOffset;
  fVar16 = ABS(fVar28);
  if (((sphere->super_CSphere).m_fRadius < fVar16) ||
     (fVar13 = fVar28 * fVar28, *fDistanceSqr < fVar13)) {
    return false;
  }
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar6 = aVectors + triangle->m_nIndex1;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar8 = aVectors + triangle->m_nIndex2;
  fVar24 = (pCVar6->super_RwV3d).x;
  fVar26 = (pCVar6->super_RwV3d).y;
  fVar17 = (pCVar8->super_RwV3d).x;
  fVar14 = (pCVar8->super_RwV3d).y;
  fVar29 = (pCVar6->super_RwV3d).z;
  fVar10 = (pCVar8->super_RwV3d).z;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  pCVar6 = aVectors + triangle->m_nIndex3;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar19 = fVar14 - fVar26;
  fVar25 = (pCVar6->super_RwV3d).x;
  fVar27 = (pCVar6->super_RwV3d).y;
  fVar30 = (pCVar6->super_RwV3d).z;
  fVar20 = fVar17 - fVar24;
  fVar18 = fVar10 - fVar29;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar23 = SQRT(fVar19 * fVar19 + fVar20 * fVar20 + fVar18 * fVar18);
  local_90.super_RwV3d.z = 1.0 / fVar23;
  local_90.super_RwV3d.x = fVar20 * local_90.super_RwV3d.z;
  local_90.super_RwV3d.y = local_90.super_RwV3d.z * fVar19;
  local_90.super_RwV3d.z = local_90.super_RwV3d.z * fVar18;
  local_80.super_RwV3d.x = (RwReal)uVar5;
  local_80.super_RwV3d.y = (RwReal)uVar7;
  CVar41 = CrossProduct(&local_90,&local_80);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_a0.super_RwV3d.x = (sphere->super_CSphere).m_vecCentre.super_RwV3d.x;
  local_a0.super_RwV3d.y = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  local_a0.super_RwV3d.z = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar22 = fVar25 - fVar24;
  fVar31 = fVar27 - fVar26;
  fVar33 = local_a0.super_RwV3d.x - fVar24;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar34 = local_a0.super_RwV3d.y - fVar26;
  fVar21 = fVar30 - fVar29;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar35 = fVar31 * CVar41.super_RwV3d.y + CVar41.super_RwV3d.x * fVar22 +
           CVar41.super_RwV3d.z * fVar21;
  fVar32 = local_a0.super_RwV3d.z - fVar29;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar38 = fVar31 * local_90.super_RwV3d.y + local_90.super_RwV3d.x * fVar22 +
           local_90.super_RwV3d.z * fVar21;
  fVar37 = local_90.super_RwV3d.y * fVar34 + fVar33 * local_90.super_RwV3d.x +
           fVar32 * local_90.super_RwV3d.z;
  fVar36 = CVar41.super_RwV3d.y * fVar34 + fVar33 * CVar41.super_RwV3d.x +
           fVar32 * CVar41.super_RwV3d.z;
  fVar15 = fVar23 * fVar36 - fVar37 * 0.0;
  fVar39 = fVar38 - fVar23;
  fVar40 = fVar35 * fVar37 - fVar38 * fVar36;
  fVar11 = fVar39 * fVar36 - fVar35 * (fVar37 - fVar23);
  cVar4 = '\x02';
  if (0.0 > fVar15) {
    cVar4 = '\x01';
  }
  cVar1 = 0.0 <= fVar15;
  if (0.0 <= fVar40) {
    cVar1 = cVar4;
  }
  cVar1 = cVar1 + (0.0 <= fVar11);
  if (cVar1 == '\x01') {
    if (0.0 <= fVar15) goto LAB_0049d4e4;
    if (fVar40 < 0.0) goto LAB_0049d46c;
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar30 = local_a0.super_RwV3d.z - local_80.super_RwV3d.z * fVar28;
        fVar26 = local_a0.super_RwV3d.y - local_80.super_RwV3d.y * fVar28;
        fVar25 = local_a0.super_RwV3d.x - local_80.super_RwV3d.x * fVar28;
      }
      else {
        fVar16 = *fDistanceSqr;
        fVar30 = fVar29;
        fVar25 = fVar27;
      }
      goto LAB_0049d53c;
    }
    if (0.0 <= fVar15) {
      if (0.0 <= fVar40) {
                    /* Begin: lexical_block_21
                       Unresolved local var: float fDeltaB@[???]
                       Unresolved local var: float fDeltaA@[???]
                       Unresolved local var: float fLengthSqr@[???]
                       Unresolved local var: float fOnAxis@[???] */
        fVar16 = fVar39 * fVar39 + fVar35 * fVar35;
        fVar28 = (fVar39 * (fVar37 - fVar23) + fVar36 * fVar35) / fVar16;
        if (fVar28 <= 0.0) goto LAB_0049d510;
        if (fVar28 < 1.0) {
                    /* Begin: lexical_block_21_0
                       Unresolved local var: float fToLineDist@[???]
                       Begin: inline float Sqrt(float f) */
          fVar11 = fVar11 / SQRT(fVar16);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar25 = fVar17 + fVar28 * (fVar25 - fVar17);
          fVar26 = fVar14 + fVar28 * (fVar27 - fVar14);
          fVar16 = SQRT(fVar13 + fVar11 * fVar11);
          fVar30 = fVar10 + fVar28 * (fVar30 - fVar10);
          goto LAB_0049d53c;
        }
      }
      else {
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: float fLengthSqr@[???]
                       Unresolved local var: float fOnAxis@[???] */
        fVar16 = fVar35 * fVar35 + fVar38 * fVar38;
        fVar28 = (fVar35 * fVar36 + fVar37 * fVar38) / fVar16;
        if (fVar28 <= 0.0) goto LAB_0049d46c;
        if (fVar28 < 1.0) {
                    /* Begin: lexical_block_20_0
                       Unresolved local var: float fToLineDist@[???] */
          fVar16 = (fVar38 * fVar36 - fVar35 * fVar37) / SQRT(fVar16);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar25 = fVar24 + fVar28 * fVar22;
          fVar16 = SQRT(fVar13 + fVar16 * fVar16);
          fVar30 = fVar29 + fVar28 * fVar21;
          fVar26 = fVar26 + fVar28 * fVar31;
          goto LAB_0049d53c;
        }
      }
LAB_0049d4e4:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
      fVar16 = SQRT((local_a0.super_RwV3d.y - fVar27) * (local_a0.super_RwV3d.y - fVar27) +
                    (local_a0.super_RwV3d.x - fVar25) * (local_a0.super_RwV3d.x - fVar25) +
                    (local_a0.super_RwV3d.z - fVar30) * (local_a0.super_RwV3d.z - fVar30));
      fVar26 = fVar27;
      goto LAB_0049d53c;
    }
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: float fLengthSqr@[???]
                       Unresolved local var: float fOnAxis@[???] */
    fVar16 = fVar23 * fVar23 + 0.0;
    fVar28 = (fVar36 * 0.0 + fVar37 * fVar23) / fVar16;
    if (fVar28 <= 0.0) {
LAB_0049d46c:
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
      fVar16 = SQRT(fVar34 * fVar34 + fVar33 * fVar33 + fVar32 * fVar32);
      fVar30 = fVar29;
      fVar25 = fVar24;
      goto LAB_0049d53c;
    }
    if (fVar28 < 1.0) {
                    /* Begin: lexical_block_19_0
                       Unresolved local var: float fToLineDist@[???] */
      fVar15 = fVar15 / SQRT(fVar16);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar16 = SQRT(fVar13 + fVar15 * fVar15);
      fVar30 = fVar29 + fVar28 * fVar18;
      fVar26 = fVar26 + fVar28 * fVar19;
      fVar25 = fVar24 + fVar28 * fVar20;
      goto LAB_0049d53c;
    }
  }
LAB_0049d510:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
  fVar16 = SQRT((local_a0.super_RwV3d.y - fVar14) * (local_a0.super_RwV3d.y - fVar14) +
                (local_a0.super_RwV3d.x - fVar17) * (local_a0.super_RwV3d.x - fVar17) +
                (local_a0.super_RwV3d.z - fVar10) * (local_a0.super_RwV3d.z - fVar10));
  fVar30 = fVar10;
  fVar26 = fVar14;
  fVar25 = fVar17;
LAB_0049d53c:
  bVar3 = false;
                    /* Begin: inline float Sqr(float f) */
  if ((fVar16 < (sphere->super_CSphere).m_fRadius) &&
     (bVar3 = false, fVar16 * fVar16 < *fDistanceSqr)) {
                    /* Begin: lexical_block_22
                       Unresolved local var: CVector vecNormal@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_a0.super_RwV3d.x = local_a0.super_RwV3d.x - fVar25;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y - fVar26;
    local_a0.super_RwV3d.z = local_a0.super_RwV3d.z - fVar30;
    CVector::Normalise(&local_a0);
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
    (colPoint->m_vecPosition).super_RwV3d.x = fVar25;
    (colPoint->m_vecPosition).super_RwV3d.y = fVar26;
    (colPoint->m_vecPosition).super_RwV3d.z = fVar30;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
    bVar3 = true;
    (colPoint->m_vecNormal).super_RwV3d.z = local_a0.super_RwV3d.z;
    (colPoint->m_vecNormal).super_RwV3d.x = local_a0.super_RwV3d.x;
    (colPoint->m_vecNormal).super_RwV3d.y = local_a0.super_RwV3d.y;
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
    (colPoint->m_dataA).m_lighting = (sphere->m_data).m_lighting;
    uVar2 = (sphere->m_data).m_nPieceType;
    (colPoint->m_dataA).m_nSurfaceType = (sphere->m_data).m_nSurfaceType;
    (colPoint->m_dataA).m_nPieceType = uVar2;
    uVar2 = triangle->m_nSurfaceType;
    (colPoint->m_dataB).m_nPieceType = '\0';
    (colPoint->m_dataB).m_nSurfaceType = uVar2;
    colPoint->m_fDepth = (sphere->super_CSphere).m_fRadius - fVar16;
    *fDistanceSqr = fVar16 * fVar16;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x49d188` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49d188` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49d188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49d19c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49d19c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49d19c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49d19c` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49d19c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49d19c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49d19c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 11 | `0x49d19c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 12 | `0x49d1a8` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49d1a8` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49d1a8` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49d1a8` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49d1a8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49d1a8` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49d1a8` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49d1a8` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49d1a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 21 | `0x49d1a8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000531, 8)` | Load value from memory address |
| 22 | `0x49d1b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 23 | `0x49d1b0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49d1b0` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49d1b0` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49d1b0` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49d1b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005ff, 4), (unique, 0x10000603, 4)` | Floating-point multiplication |
| 28 | `0x49d1b8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000607, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 29 | `0x49d1b8` | **CAST** | `(unique, 0x100005ff, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 30 | `0x49d1b8` | **CAST** | `(unique, 0x10000603, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 31 | `0x49d1b8` | **CAST** | `(unique, 0x10000607, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 32 | `0x49d1bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x49d1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49d1c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000060b, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x49d1c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x49d1c0` | **CAST** | `(unique, 0x1000060b, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 37 | `0x49d1c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x49d1c8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49d1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49d1cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 41 | `0x49d1d0` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 42 | `0x49d1d4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4)` | Floating-point absolute value |
| 43 | `0x49d1dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 44 | `0x49d1dc` | **CBRANCH** | `` | `(ram, 0x49d1f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x49d1e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 46 | `0x49d1e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 47 | `0x49d1ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 48 | `0x49d1ec` | **CBRANCH** | `` | `(ram, 0x49d218, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x49d1f4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x100005f7, 1), (unique, 0x100005f8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x49d214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x49d214` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 52 | `0x49d214` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x49d214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x49d220` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 55 | `0x49d220` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x49d220` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 57 | `0x49d220` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x49d220` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49d220` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x49d228` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x49d228` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x49d228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49d230` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x49d234` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x49d238` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 66 | `0x49d238` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x49d238` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x49d238` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x49d238` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x49d238` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x49d23c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000372, 8)` | Load value from memory address |
| 72 | `0x49d23c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x49d23c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49d23c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x49d23c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49d23c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x49d240` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x49d240` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x49d240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x49d244` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x49d244` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49d244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x49d24c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x49d250` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 85 | `0x49d254` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000392, 8)` | Load value from memory address |
| 86 | `0x49d254` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x49d254` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49d254` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49d254` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x49d254` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x49d258` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x49d258` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49d258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x49d260` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 95 | `0x49d268` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 96 | `0x49d26c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 97 | `0x49d270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 98 | `0x49d270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x49d274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 100 | `0x49d274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x49d278` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 102 | `0x49d27c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 103 | `0x49d280` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x49d288` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 105 | `0x49d28c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 106 | `0x49d290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49d294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49d2a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 109 | `0x49d2a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x49d2a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x49d2a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x49d2a4` | **INDIRECT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x49d2a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x49d2a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x49d2a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x49d2a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005ef, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x49d2a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100005f3, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x49d2a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x49d2a4` | **COPY** | `(unique, 0x100005ef, 4)` | `(unique, 0x1000060f, 4)` | Direct copy/assignment of a value |
| 120 | `0x49d2a4` | **COPY** | `(unique, 0x100005f3, 4)` | `(unique, 0x10000613, 4)` | Direct copy/assignment of a value |
| 121 | `0x49d2a4` | **CAST** | `(unique, 0x1000060f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 122 | `0x49d2a4` | **CAST** | `(unique, 0x10000613, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 123 | `0x49d2a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ac, 8)` | Load value from memory address |
| 124 | `0x49d2a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x49d2a8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x49d2a8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49d2a8` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x49d2a8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x49d2a8` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x49d2a8` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x49d2a8` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x49d2a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000045c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x49d2b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x49d2b8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x49d2b8` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49d2b8` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x49d2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x49d2bc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 139 | `0x49d2c0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 140 | `0x49d2cc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 141 | `0x49d2d4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x49d2d8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 143 | `0x49d2dc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51e0, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 144 | `0x49d2e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 145 | `0x49d2e0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x49d2e4` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 147 | `0x49d2e8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 148 | `0x49d2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 149 | `0x49d2ec` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x49d2f0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 151 | `0x49d2f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 152 | `0x49d2f4` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x49d2f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 154 | `0x49d2fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 155 | `0x49d2fc` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x49d304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 157 | `0x49d304` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x49d308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 159 | `0x49d308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x49d30c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 161 | `0x49d30c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x49d310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 163 | `0x49d310` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x49d314` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x52e0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 165 | `0x49d318` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 166 | `0x49d31c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5300, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 167 | `0x49d320` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x52e0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 168 | `0x49d324` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 169 | `0x49d324` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 170 | `0x49d32c` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5300, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 171 | `0x49d330` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5040, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 172 | `0x49d334` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 173 | `0x49d338` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 174 | `0x49d33c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5320, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 175 | `0x49d33c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 176 | `0x49d344` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 177 | `0x49d344` | **BOOL_NEGATE** | `(unique, 0x1000011c, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 178 | `0x49d344` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x49d344` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 180 | `0x49d344` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 181 | `0x49d348` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5360, 4)` | Floating-point less-than-or-equal |
| 182 | `0x49d34c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x49d34c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100005f9, 1), (unique, 0x100005fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x49d34c` | **COPY** | `(unique, 0x100005f9, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 185 | `0x49d34c` | **COPY** | `(unique, 0x100005fa, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 186 | `0x49d350` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 187 | `0x49d358` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x3b200, 1), (register, 0x100, 1)` | Integer addition |
| 188 | `0x49d35c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 189 | `0x49d360` | **CBRANCH** | `` | `(ram, 0x49d390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x49d364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 191 | `0x49d368` | **CBRANCH** | `` | `(ram, 0x49d3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x49d36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 193 | `0x49d370` | **CBRANCH** | `` | `(ram, 0x49d408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x49d380` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 195 | `0x49d380` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 196 | `0x49d384` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 197 | `0x49d384` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 198 | `0x49d388` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 199 | `0x49d388` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 200 | `0x49d38c` | **BRANCH** | `` | `(ram, 0x49d53c, 1)` | Unconditional jump to target address |
| 201 | `0x49d38c` | **COPY** | `(unique, 0x100005ab, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 202 | `0x49d38c` | **COPY** | `(unique, 0x100005bf, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 203 | `0x49d38c` | **COPY** | `(unique, 0x100005db, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 204 | `0x49d390` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 205 | `0x49d394` | **CBRANCH** | `` | `(ram, 0x49d4e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 206 | `0x49d398` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5360, 4), (const, 0x0, 4)` | Floating-point less-than |
| 207 | `0x49d39c` | **CBRANCH** | `` | `(ram, 0x49d510, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x49d3a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 209 | `0x49d3a8` | **CBRANCH** | `` | `(ram, 0x49d410, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 210 | `0x49d3b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 211 | `0x49d3b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 212 | `0x49d3b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x52c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 213 | `0x49d3b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 214 | `0x49d3b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x49d3bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 216 | `0x49d3c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 217 | `0x49d3c4` | **CBRANCH** | `` | `(ram, 0x49d46c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x49d3cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 219 | `0x49d3d0` | **CBRANCH** | `` | `(ram, 0x49d510, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 220 | `0x49d3d4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 221 | `0x49d3d8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 222 | `0x49d3e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x49d3e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x49d3e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 225 | `0x49d3e8` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x49d3f0` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 227 | `0x49d3fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 228 | `0x49d3fc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x49d400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 230 | `0x49d400` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x49d404` | **BRANCH** | `` | `(ram, 0x49d53c, 1)` | Unconditional jump to target address |
| 232 | `0x49d404` | **COPY** | `(unique, 0x100005b3, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 233 | `0x49d404` | **COPY** | `(unique, 0x100005c7, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 234 | `0x49d404` | **COPY** | `(unique, 0x100005e3, 4)` | `(register, 0x5380, 4)` | Direct copy/assignment of a value |
| 235 | `0x49d408` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 236 | `0x49d40c` | **BRANCH** | `` | `(ram, 0x49d53c, 1)` | Unconditional jump to target address |
| 237 | `0x49d40c` | **COPY** | `(unique, 0x100005af, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 238 | `0x49d40c` | **COPY** | `(unique, 0x100005c3, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 239 | `0x49d40c` | **COPY** | `(unique, 0x100005df, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 240 | `0x49d410` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5360, 4)` | Floating-point less-than-or-equal |
| 241 | `0x49d414` | **CBRANCH** | `` | `(ram, 0x49d484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 242 | `0x49d418` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 243 | `0x49d41c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 244 | `0x49d420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 245 | `0x49d420` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x49d424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 247 | `0x49d424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x49d428` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 249 | `0x49d430` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 250 | `0x49d430` | **CBRANCH** | `` | `(ram, 0x49d46c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x49d438` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 252 | `0x49d43c` | **CBRANCH** | `` | `(ram, 0x49d4e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x49d440` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 254 | `0x49d444` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 255 | `0x49d448` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 256 | `0x49d454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 257 | `0x49d454` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x49d458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 259 | `0x49d458` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x49d45c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 261 | `0x49d45c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 262 | `0x49d460` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 263 | `0x49d464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 264 | `0x49d464` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x49d468` | **BRANCH** | `` | `(ram, 0x49d53c, 1)` | Unconditional jump to target address |
| 266 | `0x49d468` | **COPY** | `(unique, 0x100005d3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 267 | `0x49d46c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 268 | `0x49d470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 269 | `0x49d470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x49d474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 271 | `0x49d474` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x49d478` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 273 | `0x49d480` | **BRANCH** | `` | `(ram, 0x49d53c, 1)` | Unconditional jump to target address |
| 274 | `0x49d480` | **COPY** | `(unique, 0x100005bb, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 275 | `0x49d480` | **COPY** | `(unique, 0x100005cf, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 276 | `0x49d480` | **COPY** | `(unique, 0x100005eb, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 277 | `0x49d484` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 278 | `0x49d488` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5320, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 279 | `0x49d48c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 280 | `0x49d48c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x49d490` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 282 | `0x49d490` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x49d494` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 284 | `0x49d49c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 285 | `0x49d49c` | **CBRANCH** | `` | `(ram, 0x49d510, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x49d4a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 287 | `0x49d4a8` | **CBRANCH** | `` | `(ram, 0x49d4e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 288 | `0x49d4ac` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 289 | `0x49d4b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 290 | `0x49d4c0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 291 | `0x49d4c4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 292 | `0x49d4c8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 293 | `0x49d4cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 294 | `0x49d4cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 295 | `0x49d4d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 296 | `0x49d4d0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x49d4d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 298 | `0x49d4d4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x49d4d8` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 300 | `0x49d4dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 301 | `0x49d4dc` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x49d4e0` | **BRANCH** | `` | `(ram, 0x49d53c, 1)` | Unconditional jump to target address |
| 303 | `0x49d4e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 304 | `0x49d4e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 305 | `0x49d4ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 306 | `0x49d4f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 307 | `0x49d4f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 308 | `0x49d4f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x49d4f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 310 | `0x49d4f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x49d4fc` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 312 | `0x49d50c` | **BRANCH** | `` | `(ram, 0x49d53c, 1)` | Unconditional jump to target address |
| 313 | `0x49d50c` | **COPY** | `(unique, 0x100005d7, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 314 | `0x49d518` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 315 | `0x49d51c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 316 | `0x49d520` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 317 | `0x49d524` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 318 | `0x49d528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 319 | `0x49d528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x49d52c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 321 | `0x49d52c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x49d530` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 323 | `0x49d538` | **COPY** | `(unique, 0x100005b7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 324 | `0x49d538` | **COPY** | `(unique, 0x100005cb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 325 | `0x49d538` | **COPY** | `(unique, 0x100005e7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 326 | `0x49d53c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x49d53c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x49d53c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100005ab, 4), (unique, 0x100005af, 4), (unique, 0x100005b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x49d53c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100005bf, 4), (unique, 0x100005c3, 4), (unique, 0x100005c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x49d53c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100005db, 4), (unique, 0x100005df, 4), (unique, 0x100005e3...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x49d53c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x49d53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x49d540` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 334 | `0x49d540` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 335 | `0x49d544` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 336 | `0x49d548` | **CBRANCH** | `` | `(ram, 0x49d1f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 337 | `0x49d548` | **COPY** | `(unique, 0x100005f7, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 338 | `0x49d54c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 339 | `0x49d550` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 340 | `0x49d554` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 341 | `0x49d558` | **CBRANCH** | `` | `(ram, 0x49d1f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 342 | `0x49d558` | **COPY** | `(unique, 0x100005f8, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 343 | `0x49d55c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 344 | `0x49d560` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 345 | `0x49d564` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 346 | `0x49d568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x49d574` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 348 | `0x49d574` | **INDIRECT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x49d574` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x49d578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8), (register, 0x5180, 4)` | Store value to memory address |
| 359 | `0x49d578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 360 | `0x49d578` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x49d578` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x49d578` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x49d578` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x49d578` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x49d578` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x49d57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 367 | `0x49d57c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x49d57c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x49d57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x49d584` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 371 | `0x49d588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 372 | `0x49d588` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x49d588` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x49d588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000402, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x49d590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000549, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 376 | `0x49d590` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x49d590` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x49d590` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x49d590` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x49d590` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x49d590` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x49d590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000561, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 383 | `0x49d594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x49d594` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x49d594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ba, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x49d598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 387 | `0x49d598` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x49d598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ca, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x49d59c` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x49d59c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x49d59c` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x49d59c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000579, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x49d59c` | **LOAD** | `(unique, 0x10000589, 1)` | `(const, 0x1b1, 4), (unique, 0x10000571, 8)` | Load value from memory address |
| 394 | `0x49d59c` | **LOAD** | `(unique, 0x1000058a, 1)` | `(const, 0x1b1, 4), (unique, 0x10000581, 8)` | Load value from memory address |
| 395 | `0x49d5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x10000589, 1)` | Store value to memory address |
| 396 | `0x49d5a0` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x49d5a0` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x49d5a0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x49d5a0` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x49d5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x1000058a, 1)` | Store value to memory address |
| 401 | `0x49d5a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 402 | `0x49d5a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x49d5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 404 | `0x49d5a8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x49d5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x49d5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 407 | `0x49d5ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x49d5ac` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x49d5b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x49d5b0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x49d5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x49d5b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 413 | `0x49d5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 414 | `0x49d5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x49d5bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5100, 4)` | Store value to memory address |
| 416 | `0x49d5c0` | **BRANCH** | `` | `(ram, 0x49d1f4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 793 | 801 | 8 |
| uVar2 | (unique, 0x1000058a, 1) | ? | — | 3308 | 3313 | 5 |
| cVar1 | (unique, 0x23d00, 1) | ? | — | 627 | 3126 | 2499 |
| cVar1 | (unique, 0x3b200, 1) | ? | — | 3125 | 3126 | 1 |
| cVar1 | (unique, 0x100005f9, 1) | ? | — | 3125 | 3335 | 210 |
| cVar1 | (unique, 0x100005fa, 1) | ? | — | 3125 | 3336 | 211 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3162 | 3170 | 8 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 3174 | 3178 | 4 |
| uVar5 | (register, 0x4040, 4) | ? | — | 3281 | 3342 | 61 |
| cVar4 | (unique, 0x3c500, 1) | ? | — | 3128 | 3336 | 208 |
| cVar4 | (unique, 0x3c500, 1) | ? | — | 3128 | 3129 | 1 |
| cVar4 | (register, 0x4040, 1) | ? | — | 3128 | 3130 | 2 |
| bVar3 | (unique, 0x100005f7, 1) | ? | — | 3119 | 3333 | 214 |
| bVar3 | (unique, 0x100005f8, 1) | ? | — | 3119 | 3334 | 215 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1578 | 3119 | 1541 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3118 | 3119 | 1 |
| local_a0 | (register, 0x5000, 4) | ? | — | 734 | 3037 | 2303 |
| local_a0 | (register, 0x5060, 4) | ? | — | 394 | 1129 | 735 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 779 | 3037 | 2258 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 43 | 3063 | 3020 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 684 | 3064 | 2380 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 3064 | 3064 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 362 | 3051 | 2689 |
| local_90 | (register, 0x5000, 4) | ? | — | 345 | 362 | 17 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 505 | 3052 | 2547 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 3052 | 3052 | 0 |
| fVar26 | (unique, 0x100005bf, 4) | ? | — | 2896 | 3319 | 423 |
| fVar26 | (unique, 0x100005c3, 4) | ? | — | 2896 | 3320 | 424 |
| fVar26 | (unique, 0x100005c7, 4) | ? | — | 2896 | 3321 | 425 |
| fVar26 | (unique, 0x100005cb, 4) | ? | — | 2896 | 3322 | 426 |
| fVar26 | (unique, 0x100005cf, 4) | ? | — | 2896 | 3323 | 427 |
| fVar26 | (unique, 0x100005d3, 4) | ? | — | 2896 | 3324 | 428 |
| fVar26 | (unique, 0x100005d7, 4) | ? | — | 2896 | 3325 | 429 |
| fVar26 | (register, 0x5120, 4) | ? | — | 739 | 2896 | 2157 |
| fVar26 | (register, 0x5120, 4) | ? | — | 1271 | 2896 | 1625 |
| fVar26 | (register, 0x5160, 4) | ? | — | 261 | 3323 | 3062 |
| fVar25 | (unique, 0x100005db, 4) | ? | — | 2958 | 3326 | 368 |
| fVar25 | (unique, 0x100005df, 4) | ? | — | 2958 | 3327 | 369 |
| fVar25 | (unique, 0x100005e3, 4) | ? | — | 2958 | 3328 | 370 |
| fVar25 | (unique, 0x100005e7, 4) | ? | — | 2958 | 3329 | 371 |
| fVar25 | (unique, 0x100005eb, 4) | ? | — | 2958 | 3330 | 372 |
| fVar25 | (register, 0x5140, 4) | ? | — | 298 | 2958 | 2660 |
| fVar25 | (register, 0x5180, 4) | ? | — | 765 | 2962 | 2197 |
| fVar25 | (register, 0x5180, 4) | ? | — | 734 | 2962 | 2228 |
| fVar25 | (register, 0x5180, 4) | ? | — | 1111 | 2958 | 1847 |
| fVar25 | (register, 0x5180, 4) | ? | — | 1269 | 2958 | 1689 |
| fVar24 | (register, 0x5120, 4) | ? | — | 255 | 3330 | 3075 |
| fVar23 | (register, 0x5100, 4) | ? | — | 340 | 853 | 513 |
| fVar30 | (unique, 0x100005ab, 4) | ? | — | 2702 | 3314 | 612 |
| fVar30 | (unique, 0x100005af, 4) | ? | — | 2702 | 3315 | 613 |
| fVar30 | (unique, 0x100005b3, 4) | ? | — | 2702 | 3316 | 614 |
| fVar30 | (unique, 0x100005b7, 4) | ? | — | 2702 | 3317 | 615 |
| fVar30 | (unique, 0x100005bb, 4) | ? | — | 2702 | 3318 | 616 |
| fVar30 | (register, 0x51c0, 4) | ? | — | 744 | 2702 | 1958 |
| fVar30 | (register, 0x51c0, 4) | ? | — | 1122 | 2702 | 1580 |
| fVar30 | (register, 0x51c0, 4) | ? | — | 1278 | 2702 | 1424 |
| fVar30 | (register, 0x51e0, 4) | ? | — | 310 | 2702 | 2392 |
| fVar29 | (register, 0x51c0, 4) | ? | — | 279 | 3318 | 3039 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1046 | 2820 | 1774 |
| fVar28 | (register, 0x5000, 4) | ? | — | 855 | 2793 | 1938 |
| fVar28 | (register, 0x5020, 4) | ? | — | 1177 | 2846 | 1669 |
| fVar28 | (register, 0x51a0, 4) | ? | — | 106 | 684 | 578 |
| fVar27 | (register, 0x5180, 4) | ? | — | 434 | 3327 | 2893 |
| fVar27 | (register, 0x5180, 4) | ? | — | 304 | 2943 | 2639 |
| fVar34 | (register, 0x5260, 4) | ? | — | 461 | 999 | 538 |
| fVar33 | (register, 0x5240, 4) | ? | — | 448 | 1004 | 556 |
| fVar32 | (register, 0x5220, 4) | ? | — | 485 | 1006 | 521 |
| fVar31 | (register, 0x5200, 4) | ? | — | 434 | 1112 | 678 |
| fVar38 | (register, 0x5300, 4) | ? | — | 506 | 1044 | 538 |
| fVar37 | (register, 0x52e0, 4) | ? | — | 510 | 1044 | 534 |
| fVar36 | (register, 0x52c0, 4) | ? | — | 512 | 1175 | 663 |
| fVar35 | (register, 0x5280, 4) | ? | — | 484 | 1175 | 691 |
| fVar10 | (register, 0x5000, 4) | ? | — | 285 | 3317 | 3032 |
| uVar9 | (register, 0x5000, 4) | ? | — | 3292 | 3338 | 46 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 3163 | 3172 | 9 |
| uVar7 | (register, 0x4044, 4) | ? | — | 3282 | 3343 | 61 |
| fVar14 | (register, 0x5020, 4) | ? | — | 273 | 3322 | 3049 |
| fVar13 | (register, 0x5020, 4) | ? | — | 138 | 1267 | 1129 |
| uVar12 | (register, 0x5004, 4) | ? | — | 3293 | 3340 | 47 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1240 | 1266 | 26 |
| fVar11 | (register, 0x5000, 4) | ? | — | 569 | 2753 | 2184 |
| fVar18 | (register, 0x5040, 4) | ? | — | 326 | 943 | 617 |
| fVar17 | (register, 0x5040, 4) | ? | — | 267 | 3329 | 3062 |
| aVectors | (register, 0x4008, 8) | ? | — | 3162 | 3174 | 12 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1043 | 1091 | 48 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1096 | 1114 | 18 |
| fVar16 | (register, 0x5040, 4) | ? | — | 111 | 2238 | 2127 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1174 | 1217 | 43 |
| fVar16 | (register, 0x5040, 4) | ? | — | 847 | 895 | 48 |
| fVar16 | (register, 0x5140, 4) | ? | — | 715 | 2872 | 2157 |
| fVar16 | (register, 0x5140, 4) | ? | — | 819 | 2238 | 1419 |
| fVar16 | (register, 0x5140, 4) | ? | — | 927 | 2238 | 1311 |
| fVar16 | (register, 0x5140, 4) | ? | — | 988 | 2238 | 1250 |
| fVar16 | (register, 0x5140, 4) | ? | — | 1008 | 2238 | 1230 |
| fVar16 | (register, 0x5140, 4) | ? | — | 1116 | 2238 | 1122 |
| fVar16 | (register, 0x5140, 4) | ? | — | 1148 | 2238 | 1090 |
| fVar16 | (register, 0x5140, 4) | ? | — | 1272 | 2238 | 966 |
| fVar15 | (register, 0x5020, 4) | ? | — | 900 | 917 | 17 |
| fVar15 | (register, 0x5020, 4) | ? | — | 534 | 2773 | 2239 |
| sphere | (register, 0x4000, 8) | ? | — | 3155 | 3305 | 150 |
| fVar22 | (register, 0x50e0, 4) | ? | — | 429 | 1110 | 681 |
| plane | (register, 0x4018, 8) | ? | — | 3150 | 3277 | 127 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 466 | 1121 | 655 |
| triangle | (register, 0x4010, 8) | ? | — | 3159 | 3205 | 46 |
| fDistanceSqr | (register, 0x4028, 8) | ? | — | 133 | 819 | 686 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 319 | 919 | 600 |
| colPoint | (register, 0x4020, 8) | ? | — | 3190 | 3311 | 121 |
| fVar19 | (register, 0x5080, 4) | ? | — | 292 | 941 | 649 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 392 | 1318 | 926 |
| fVar40 | (register, 0x5360, 4) | ? | — | 545 | 2802 | 2257 |
| fVar39 | (register, 0x5320, 4) | ? | — | 540 | 1168 | 628 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aVectors | CollisionVector * | 1 |
| sphere | CColSphere * | 1 |
| plane | CColTrianglePlane * | 1 |
| triangle | CColTriangle * | 1 |
| fDistanceSqr | float * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x3b200, 1) | 0x49d34c | INT_ADD@0x49d358 |
| cVar4 | (unique, 0x3c500, 1) | 0x49d344 | COPY@0x49d34c |
| bVar3 | (register, 0x4000, 1) | 0x49d1f4 | COPY@0x49d214 |
| fVar26 | (register, 0x5120, 4) | 0x49d53c | FLOAT_SUB@0x49d560, STORE@0x49d578 |
| fVar25 | (register, 0x5180, 4) | 0x49d53c | FLOAT_SUB@0x49d55c, INDIRECT@0x49d574 |
| fVar30 | (register, 0x51c0, 4) | 0x49d53c | FLOAT_SUB@0x49d564, STORE@0x49d57c |
| fVar16 | (register, 0x5140, 4) | 0x49d53c | FLOAT_LESS@0x49d544, FLOAT_MULT@0x49d550, FLOAT_MULT@0x49d550, FLOAT_SUB@0x49d5b4 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 400

## Decompiler AST

Nodes: 867 | Edges: 866

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d164 | — |
| block_1 | BlockNode | B1 | 0x49d1e0 | — |
| block_2 | BlockNode | B2 | 0x49d1f0 | — |
| block_3 | BlockNode | B3 | 0x49d218 | — |
| block_4 | BlockNode | B4 | 0x49d344 | — |
| block_5 | BlockNode | B5 | 0x49d344 | — |
| block_6 | BlockNode | B6 | 0x49d34c | — |
| block_7 | BlockNode | B7 | 0x49d34c | — |
| block_8 | BlockNode | B8 | 0x49d390 | — |
| block_9 | BlockNode | B9 | 0x49d398 | — |
| block_10 | BlockNode | B10 | 0x49d364 | — |
| block_11 | BlockNode | B11 | 0x49d3a4 | — |
| block_12 | BlockNode | B12 | 0x49d410 | — |
| block_13 | BlockNode | B13 | 0x49d484 | — |
| block_14 | BlockNode | B14 | 0x49d4a0 | — |
| block_15 | BlockNode | B15 | 0x49d4ac | — |
| block_16 | BlockNode | B16 | 0x49d418 | — |
| block_17 | BlockNode | B17 | 0x49d434 | — |
| block_18 | BlockNode | B18 | 0x49d4e4 | — |
| block_19 | BlockNode | B19 | 0x49d440 | — |
| block_20 | BlockNode | B20 | 0x49d3ac | — |
| block_21 | BlockNode | B21 | 0x49d46c | — |
| block_22 | BlockNode | B22 | 0x49d3c8 | — |
| block_23 | BlockNode | B23 | 0x49d510 | — |
| block_24 | BlockNode | B24 | 0x49d3d4 | — |
| block_25 | BlockNode | B25 | 0x49d36c | — |
| block_26 | BlockNode | B26 | 0x49d408 | — |
| block_27 | BlockNode | B27 | 0x49d374 | — |
| block_28 | BlockNode | B28 | 0x49d53c | — |
| block_29 | BlockNode | B29 | 0x49d54c | — |
| block_30 | BlockNode | B30 | 0x49d55c | — |
| block_31 | BlockNode | B31 | 0x49d1f4 | — |
| stmt_0 | StmtNode | load | 0x49d188 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49d188 | 1 |
| expr_3 | ExprNode | (unique, 0x10000132, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49d188 | 2 |
| expr_5 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d188 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032a, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d19c | 4 |
| expr_9 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49d19c | 5 |
| expr_11 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49d19c | 6 |
| expr_13 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100004d1, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49d19c | 7 |
| expr_15 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49d19c | 8 |
| expr_17 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004e1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49d19c | 9 |
| expr_19 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100004e9, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x49d19c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004d9, 8) | — | — |
| stmt_22 | StmtNode | load | 0x49d19c | 11 |
| expr_23 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004f1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49d1a8 | 12 |
| expr_25 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49d1a8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100004f9, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49d1a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000501, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49d1a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000509, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49d1a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000519, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49d1a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000519, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49d1a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000521, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49d1a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000529, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x49d1a8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000511, 8) | — | — |
| stmt_42 | StmtNode | load | 0x49d1a8 | 21 |
| expr_43 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000531, 8) | — | — |
| stmt_44 | StmtNode | load | 0x49d1b0 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004a4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49d1b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49d1b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49d1b0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49d1b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49d1b8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x100005ff, 4), (unique, 0x10000603, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49d1b8 | 28 |
| expr_57 | ExprNode | (register, 0x5004, 4) (unique, 0x10000607, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49d1b8 | 29 |
| expr_59 | ExprNode | (unique, 0x100005ff, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49d1b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000603, 4) (register, 0x4044, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49d1b8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000607, 4) (register, 0x5004, 4) | — | — |
| stmt_64 | StmtNode | load | 0x49d1bc | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49d1bc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49d1c0 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000060b, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49d1c0 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49d1c0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000060b, 4) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | load | 0x49d1c8 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49d1c8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49d1c8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49d1cc | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5004, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49d1d0 | 41 |
| expr_83 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49d1d4 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49d1dc | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x49d1dc | 44 |
| expr_89 | ExprNode | None (ram, 0x49d1f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | load | 0x49d1e0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49d1e4 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49d1ec | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x49d1ec | 48 |
| expr_97 | ExprNode | None (ram, 0x49d218, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x49d1f4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (unique, 0x100005f7, 1), (unique, 0x100005f8, 1), (regi... | — | — |
| stmt_100 | StmtNode | return | 0x49d214 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x49d214 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x49d214 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | return | 0x49d214 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | load | 0x49d220 | 54 |
| expr_109 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49d220 | 55 |
| expr_111 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_112 | StmtNode | load | 0x49d220 | 56 |
| expr_113 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49d220 | 57 |
| expr_115 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49d220 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49d220 | 59 |
| expr_119 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x49d228 | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49d228 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49d228 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49d230 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x49d234 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | load | 0x49d238 | 65 |
| expr_131 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_132 | StmtNode | load | 0x49d238 | 66 |
| expr_133 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49d238 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49d238 | 68 |
| expr_137 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49d238 | 69 |
| expr_139 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49d238 | 70 |
| expr_141 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x49d23c | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000372, 8) | — | — |
| stmt_144 | StmtNode | load | 0x49d23c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49d23c | 73 |
| expr_147 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49d23c | 74 |
| expr_149 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49d23c | 75 |
| expr_151 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49d23c | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c2, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x49d240 | 77 |
| expr_155 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49d240 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49d240 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x49d244 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49d244 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49d244 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49d24c | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x49d250 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_170 | StmtNode | load | 0x49d254 | 85 |
| expr_171 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000392, 8) | — | — |
| stmt_172 | StmtNode | load | 0x49d254 | 86 |
| expr_173 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49d254 | 87 |
| expr_175 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49d254 | 88 |
| expr_177 | ExprNode | (unique, 0x10000202, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49d254 | 89 |
| expr_179 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49d254 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000202, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x49d258 | 91 |
| expr_183 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49d258 | 92 |
| expr_185 | ExprNode | (unique, 0x10000212, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49d258 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49d260 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49d268 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49d26c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49d270 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49d270 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49d274 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49d274 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49d278 | 101 |
| expr_203 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49d27c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49d280 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49d288 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49d28c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49d290 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49d294 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_216 | StmtNode | call | 0x49d2a4 | 108 |
| expr_217 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_218 | StmtNode | assignment | 0x49d2a4 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49d2a4 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49d2a4 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49d2a4 | 112 |
| expr_225 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (const, 0x188, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49d2a4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5020, 4), (const, 0x188, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49d2a4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x188, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49d2a4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0x188, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49d2a4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100005ef, 4), (const, 0x188, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49d2a4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100005f3, 4), (const, 0x188, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49d2a4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x188, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49d2a4 | 119 |
| expr_239 | ExprNode | (unique, 0x100005ef, 4) (unique, 0x1000060f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49d2a4 | 120 |
| expr_241 | ExprNode | (unique, 0x100005f3, 4) (unique, 0x10000613, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49d2a4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000060f, 4) (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49d2a4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000613, 4) (register, 0x4044, 4) | — | — |
| stmt_246 | StmtNode | load | 0x49d2a8 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004ac, 8) | — | — |
| stmt_248 | StmtNode | load | 0x49d2a8 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49d2a8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49d2a8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49d2a8 | 127 |
| expr_255 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x49d2a8 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49d2a8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x49d2a8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x49d2a8 | 131 |
| expr_263 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x10000454, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x49d2a8 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000045c, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x49d2b8 | 133 |
| expr_267 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49d2b8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49d2b8 | 135 |
| expr_271 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49d2b8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49d2b8 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046c, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49d2bc | 138 |
| expr_277 | ExprNode | (register, 0x50e0, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49d2c0 | 139 |
| expr_279 | ExprNode | (register, 0x5200, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49d2cc | 140 |
| expr_281 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49d2d4 | 141 |
| expr_283 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49d2d8 | 142 |
| expr_285 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5160, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49d2dc | 143 |
| expr_287 | ExprNode | (register, 0x50c0, 4) (register, 0x51e0, 4), (register, 0x51c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49d2e0 | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49d2e0 | 145 |
| expr_291 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49d2e4 | 146 |
| expr_293 | ExprNode | (register, 0x5300, 4) (register, 0x5200, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49d2e8 | 147 |
| expr_295 | ExprNode | (register, 0x52c0, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5260, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49d2ec | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49d2ec | 149 |
| expr_299 | ExprNode | (register, 0x5280, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49d2f0 | 150 |
| expr_301 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x51c0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49d2f4 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff70, 4), (register, 0x50e0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49d2f4 | 152 |
| expr_305 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49d2f8 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5260, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49d2fc | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49d2fc | 155 |
| expr_311 | ExprNode | (register, 0x52a0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49d304 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49d304 | 157 |
| expr_315 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49d308 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49d308 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49d30c | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49d30c | 161 |
| expr_323 | ExprNode | (register, 0x52e0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49d310 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49d310 | 163 |
| expr_327 | ExprNode | (register, 0x52c0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49d314 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x52e0, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49d318 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5280, 4), (register, 0x52e0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49d31c | 166 |
| expr_333 | ExprNode | (register, 0x52a0, 4) (register, 0x5300, 4), (register, 0x52c0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49d320 | 167 |
| expr_335 | ExprNode | (register, 0x5340, 4) (register, 0x52e0, 4), (register, 0x5100, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49d324 | 168 |
| expr_337 | ExprNode | (unique, 0x199c00, 4) (register, 0x5100, 4), (register, 0x52c0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49d324 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49d32c | 170 |
| expr_341 | ExprNode | (register, 0x5320, 4) (register, 0x5300, 4), (register, 0x5100, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49d330 | 171 |
| expr_343 | ExprNode | (register, 0x5360, 4) (register, 0x5040, 4), (register, 0x52a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49d334 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5280, 4), (register, 0x5340, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49d338 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49d33c | 174 |
| expr_349 | ExprNode | (unique, 0x199c00, 4) (register, 0x5320, 4), (register, 0x52c0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49d33c | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x49d344 | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (unique, 0x1000011c, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x49d344 | 177 |
| expr_355 | ExprNode | (unique, 0x1000011c, 1) (register, 0x100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x49d344 | 178 |
| expr_357 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x49d344 | 179 |
| expr_359 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x49d344 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x49d348 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5360, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x49d34c | 182 |
| expr_365 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x49d34c | 183 |
| expr_367 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100005f9, 1), (unique, 0x100005fa, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x49d34c | 184 |
| expr_369 | ExprNode | (unique, 0x100005f9, 1) (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x49d34c | 185 |
| expr_371 | ExprNode | (unique, 0x100005fa, 1) (unique, 0x3c500, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x49d350 | 186 |
| expr_373 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49d358 | 187 |
| expr_375 | ExprNode | (unique, 0x23d00, 1) (unique, 0x3b200, 1), (register, 0x100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x49d35c | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 1), (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x49d360 | 189 |
| expr_379 | ExprNode | None (ram, 0x49d390, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x49d364 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 1), (const, 0x2, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x49d368 | 191 |
| expr_383 | ExprNode | None (ram, 0x49d3a4, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x49d36c | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 1), (const, 0x3, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x49d370 | 193 |
| expr_387 | ExprNode | None (ram, 0x49d408, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x49d380 | 194 |
| expr_389 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff80, 4), (register, 0x51a0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49d380 | 195 |
| expr_391 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49d384 | 196 |
| expr_393 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff84, 4), (register, 0x51a0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49d384 | 197 |
| expr_395 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49d388 | 198 |
| expr_397 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff88, 4), (register, 0x51a0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49d388 | 199 |
| expr_399 | ExprNode | (register, 0x51c0, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x49d38c | 200 |
| expr_401 | ExprNode | None (ram, 0x49d53c, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x49d38c | 201 |
| expr_403 | ExprNode | (unique, 0x100005ab, 4) (register, 0x51c0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49d38c | 202 |
| expr_405 | ExprNode | (unique, 0x100005bf, 4) (register, 0x5120, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49d38c | 203 |
| expr_407 | ExprNode | (unique, 0x100005db, 4) (register, 0x5180, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49d390 | 204 |
| expr_409 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x49d394 | 205 |
| expr_411 | ExprNode | None (ram, 0x49d4e4, 1), (register, 0x100, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x49d398 | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (register, 0x5360, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x49d39c | 207 |
| expr_415 | ExprNode | None (ram, 0x49d510, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x49d3a4 | 208 |
| expr_417 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x49d3a8 | 209 |
| expr_419 | ExprNode | None (ram, 0x49d410, 1), (register, 0x100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x49d3b0 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x49d3b0 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49d3b4 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x52c0, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x49d3b8 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5100, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49d3b8 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49d3bc | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49d3c4 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x49d3c4 | 217 |
| expr_435 | ExprNode | None (ram, 0x49d46c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x49d3cc | 218 |
| expr_437 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x49d3d0 | 219 |
| expr_439 | ExprNode | None (ram, 0x49d510, 1), (register, 0x100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x49d3d4 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49d3d8 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x49d3e4 | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x49d3e4 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49d3e8 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49d3e8 | 225 |
| expr_451 | ExprNode | (register, 0x5380, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x49d3f0 | 226 |
| expr_453 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49d3fc | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49d3fc | 228 |
| expr_457 | ExprNode | (register, 0x5120, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x49d400 | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x49d400 | 230 |
| expr_461 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x49d404 | 231 |
| expr_463 | ExprNode | None (ram, 0x49d53c, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x49d404 | 232 |
| expr_465 | ExprNode | (unique, 0x100005b3, 4) (register, 0x51c0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x49d404 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x49d188 | (unique, 0x10000132, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49d188 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49d188 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (const, 0x8, 8) | inferred |
| 4 | 0x49d19c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49d19c | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49d19c | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49d19c | (unique, 0x100004e1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49d19c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49d19c | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x4, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8), (const, 0x4, 8) | inferred |
| 10 | 0x49d19c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 11 | 0x49d19c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 12 | 0x49d1a8 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49d1a8 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49d1a8 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000501, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49d1a8 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x4, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x4, 8) | inferred |
| 16 | 0x49d1a8 | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49d1a8 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49d1a8 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49d1a8 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x8, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000529, 8), (const, 0x8, 8) | inferred |
| 20 | 0x49d1a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000511, 8) | exact |
| 21 | 0x49d1a8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000531, 8) | exact |
| 22 | 0x49d1b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004a4, 8) | exact |
| 23 | 0x49d1b0 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49d1b0 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49d1b0 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49d1b0 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49d1b8 | (register, 0x5000, 4) = float_mult((unique, 0x100005ff, 4), (unique, 0x10000603, 4)) | (register, 0x5000, 4) | (unique, 0x100005ff, 4), (unique, 0x10000603, 4) | inferred |
| 28 | 0x49d1b8 | (register, 0x5004, 4) = float_mult((unique, 0x10000607, 4), (unique, 0x48f00, 4)) | (register, 0x5004, 4) | (unique, 0x10000607, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x49d1b8 | (unique, 0x100005ff, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005ff, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x49d1b8 | (unique, 0x10000603, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000603, 4) | (register, 0x4044, 4) | inferred |
| 31 | 0x49d1b8 | (unique, 0x10000607, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000607, 4) | (register, 0x5004, 4) | inferred |
| 32 | 0x49d1bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x49d1bc | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 34 | 0x49d1c0 | (unique, 0x176400, 4) = float_mult((unique, 0x1000060b, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x1000060b, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x49d1c0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x49d1c0 | (unique, 0x1000060b, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000060b, 4) | (register, 0x4040, 4) | inferred |
| 37 | 0x49d1c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x49d1c8 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49d1c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0xc, 8) | inferred |
| 40 | 0x49d1cc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5004, 4) | inferred |
| 41 | 0x49d1d0 | (register, 0x51a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x49d1d4 | (register, 0x5040, 4) = float_abs((register, 0x51a0, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4) | inferred |
| 43 | 0x49d1dc | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x49d1dc | if ((unique, 0x2800, 1)) goto (ram, 0x49d1f0, 1) |  | (ram, 0x49d1f0, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x49d1e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 46 | 0x49d1e4 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 47 | 0x49d1ec | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x49d1ec | if ((unique, 0x2b00, 1)) goto (ram, 0x49d218, 1) |  | (ram, 0x49d218, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x49d1f4 | (register, 0x4000, 1) = phi((unique, 0x100005f7, 1), (unique, 0x100005f8, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x100005f7, 1), (unique, 0x100005f8, 1), (register, 0x4000... | inferred |
| 50 | 0x49d214 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x49d214 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 52 | 0x49d214 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x49d214 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x49d220 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 55 | 0x49d220 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 56 | 0x49d220 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 57 | 0x49d220 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 58 | 0x49d220 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x49d220 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 60 | 0x49d228 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x49d228 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x49d228 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 63 | 0x49d230 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 64 | 0x49d234 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 65 | 0x49d238 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 66 | 0x49d238 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x49d238 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x49d238 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x49d238 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 70 | 0x49d238 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 71 | 0x49d23c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000372, 8) | exact |
| 72 | 0x49d23c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x49d23c | (unique, 0x100001ba, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x49d23c | (unique, 0x100001c2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x49d23c | (unique, 0x10000372, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 76 | 0x49d23c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8) | inferred |
| 77 | 0x49d240 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x49d240 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x49d240 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 80 | 0x49d244 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x49d244 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 82 | 0x49d244 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 83 | 0x49d24c | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 84 | 0x49d250 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 85 | 0x49d254 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000392, 8) | exact |
| 86 | 0x49d254 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x49d254 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 88 | 0x49d254 | (unique, 0x10000202, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 89 | 0x49d254 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 90 | 0x49d254 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | inferred |
| 91 | 0x49d258 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x49d258 | (unique, 0x10000212, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 93 | 0x49d258 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 94 | 0x49d260 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 95 | 0x49d268 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 96 | 0x49d26c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x49d270 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x49d270 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x49d274 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x49d274 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x49d278 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x49d27c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 103 | 0x49d280 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x49d288 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x49d28c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x49d290 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 107 | 0x49d294 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 108 | 0x49d2a4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x49d2a4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 110 | 0x49d2a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 111 | 0x49d2a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 112 | 0x49d2a4 | (register, 0x5180, 4) = indirect((register, 0x5180, 4), (const, 0x188, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (const, 0x188, 4) | inferred |
| 113 | 0x49d2a4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0x188, 4) | inferred |
| 114 | 0x49d2a4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x188, 4) | inferred |
| 115 | 0x49d2a4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x188, 4) | inferred |
| 116 | 0x49d2a4 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100005ef, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100005ef, 4), (const, 0x188, 4) | inferred |
| 117 | 0x49d2a4 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100005f3, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100005f3, 4), (const, 0x188, 4) | inferred |
| 118 | 0x49d2a4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x188, 4) | inferred |
| 119 | 0x49d2a4 | (unique, 0x100005ef, 4) = copy((unique, 0x1000060f, 4)) | (unique, 0x100005ef, 4) | (unique, 0x1000060f, 4) | inferred |
| 120 | 0x49d2a4 | (unique, 0x100005f3, 4) = copy((unique, 0x10000613, 4)) | (unique, 0x100005f3, 4) | (unique, 0x10000613, 4) | inferred |
| 121 | 0x49d2a4 | (unique, 0x1000060f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000060f, 4) | (register, 0x4040, 4) | inferred |
| 122 | 0x49d2a4 | (unique, 0x10000613, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000613, 4) | (register, 0x4044, 4) | inferred |
| 123 | 0x49d2a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004ac, 8) | exact |
| 124 | 0x49d2a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x49d2a8 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x49d2a8 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x49d2a8 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 128 | 0x49d2a8 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x49d2a8 | (unique, 0x10000454, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 130 | 0x49d2a8 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 131 | 0x49d2a8 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 132 | 0x49d2a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000045c, 8), (const, 0x4, 8) | inferred |
| 133 | 0x49d2b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x49d2b8 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x49d2b8 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x49d2b8 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 137 | 0x49d2b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046c, 8), (const, 0x8, 8) | inferred |
| 138 | 0x49d2bc | (register, 0x50e0, 4) = float_sub((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x50e0, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 139 | 0x49d2c0 | (register, 0x5200, 4) = float_sub((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5200, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 140 | 0x49d2cc | (register, 0x5240, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 141 | 0x49d2d4 | (register, 0x5220, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x49d2d8 | (register, 0x5260, 4) = float_sub((register, 0x5080, 4), (register, 0x5160, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 143 | 0x49d2dc | (register, 0x50c0, 4) = float_sub((register, 0x51e0, 4), (register, 0x51c0, 4)) | (register, 0x50c0, 4) | (register, 0x51e0, 4), (register, 0x51c0, 4) | inferred |
| 144 | 0x49d2e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 145 | 0x49d2e0 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x49d2e4 | (register, 0x5300, 4) = float_mult((register, 0x5200, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5300, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 147 | 0x49d2e8 | (register, 0x52c0, 4) = float_mult((stack, 0xffffffffffffff74, 4), (register, 0x5260, 4)) | (register, 0x52c0, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5260, 4) | inferred |
| 148 | 0x49d2ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 149 | 0x49d2ec | (register, 0x5280, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x49d2f0 | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x51c0, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x51c0, 4) | inferred |
| 151 | 0x49d2f4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x50e0, 4) | inferred |
| 152 | 0x49d2f4 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x49d2f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5260, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5260, 4) | inferred |
| 154 | 0x49d2fc | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 155 | 0x49d2fc | (register, 0x52a0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x49d304 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4) | inferred |
| 157 | 0x49d304 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x49d308 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x49d308 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x49d30c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 161 | 0x49d30c | (register, 0x52e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x49d310 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x49d310 | (register, 0x52c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x49d314 | (register, 0x5000, 4) = float_mult((register, 0x52e0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x52e0, 4), (const, 0x0, 4) | inferred |
| 165 | 0x49d318 | (register, 0x5040, 4) = float_mult((register, 0x5280, 4), (register, 0x52e0, 4)) | (register, 0x5040, 4) | (register, 0x5280, 4), (register, 0x52e0, 4) | inferred |
| 166 | 0x49d31c | (register, 0x52a0, 4) = float_mult((register, 0x5300, 4), (register, 0x52c0, 4)) | (register, 0x52a0, 4) | (register, 0x5300, 4), (register, 0x52c0, 4) | inferred |
| 167 | 0x49d320 | (register, 0x5340, 4) = float_sub((register, 0x52e0, 4), (register, 0x5100, 4)) | (register, 0x5340, 4) | (register, 0x52e0, 4), (register, 0x5100, 4) | inferred |
| 168 | 0x49d324 | (unique, 0x199c00, 4) = float_mult((register, 0x5100, 4), (register, 0x52c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5100, 4), (register, 0x52c0, 4) | inferred |
| 169 | 0x49d324 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x49d32c | (register, 0x5320, 4) = float_sub((register, 0x5300, 4), (register, 0x5100, 4)) | (register, 0x5320, 4) | (register, 0x5300, 4), (register, 0x5100, 4) | inferred |
| 171 | 0x49d330 | (register, 0x5360, 4) = float_sub((register, 0x5040, 4), (register, 0x52a0, 4)) | (register, 0x5360, 4) | (register, 0x5040, 4), (register, 0x52a0, 4) | inferred |
| 172 | 0x49d334 | (register, 0x5000, 4) = float_mult((register, 0x5280, 4), (register, 0x5340, 4)) | (register, 0x5000, 4) | (register, 0x5280, 4), (register, 0x5340, 4) | inferred |
| 173 | 0x49d338 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x49d33c | (unique, 0x199c00, 4) = float_mult((register, 0x5320, 4), (register, 0x52c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5320, 4), (register, 0x52c0, 4) | inferred |
| 175 | 0x49d33c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x49d344 | if ((unique, 0x1000011c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000011c, 1) | inferred |
| 177 | 0x49d344 | (unique, 0x1000011c, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000011c, 1) | (register, 0x100, 1) | inferred |
| 178 | 0x49d344 | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 179 | 0x49d344 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 180 | 0x49d344 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 181 | 0x49d348 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5360, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5360, 4) | inferred |
| 182 | 0x49d34c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 183 | 0x49d34c | (unique, 0x3b200, 1) = phi((unique, 0x100005f9, 1), (unique, 0x100005fa, 1)) | (unique, 0x3b200, 1) | (unique, 0x100005f9, 1), (unique, 0x100005fa, 1) | inferred |
| 184 | 0x49d34c | (unique, 0x100005f9, 1) = copy((register, 0x100, 1)) | (unique, 0x100005f9, 1) | (register, 0x100, 1) | inferred |
| 185 | 0x49d34c | (unique, 0x100005fa, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x100005fa, 1) | (unique, 0x3c500, 1) | inferred |
| 186 | 0x49d350 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x49d358 | (unique, 0x23d00, 1) = (unique, 0x3b200, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (unique, 0x3b200, 1), (register, 0x100, 1) | exact |
| 188 | 0x49d35c | (register, 0x108, 1) = int_equal((unique, 0x23d00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x23d00, 1), (const, 0x1, 1) | inferred |
| 189 | 0x49d360 | if ((register, 0x108, 1)) goto (ram, 0x49d390, 1) |  | (ram, 0x49d390, 1), (register, 0x108, 1) | inferred |
| 190 | 0x49d364 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x23d00, 1), (const, 0x2, 1) | inferred |
| 191 | 0x49d368 | if ((register, 0x108, 1)) goto (ram, 0x49d3a4, 1) |  | (ram, 0x49d3a4, 1), (register, 0x108, 1) | inferred |
| 192 | 0x49d36c | (register, 0x108, 1) = int_equal((unique, 0x23d00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x23d00, 1), (const, 0x3, 1) | inferred |
| 193 | 0x49d370 | if ((register, 0x108, 1)) goto (ram, 0x49d408, 1) |  | (ram, 0x49d408, 1), (register, 0x108, 1) | inferred |
| 194 | 0x49d380 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x51a0, 4) | inferred |
| 195 | 0x49d380 | (register, 0x5180, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 196 | 0x49d384 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x51a0, 4) | inferred |
| 197 | 0x49d384 | (register, 0x5120, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 198 | 0x49d388 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x51a0, 4) | inferred |
| 199 | 0x49d388 | (register, 0x51c0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 200 | 0x49d38c | branch((ram, 0x49d53c, 1)) |  | (ram, 0x49d53c, 1) | inferred |
| 201 | 0x49d38c | (unique, 0x100005ab, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100005ab, 4) | (register, 0x51c0, 4) | inferred |
| 202 | 0x49d38c | (unique, 0x100005bf, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005bf, 4) | (register, 0x5120, 4) | inferred |
| 203 | 0x49d38c | (unique, 0x100005db, 4) = copy((register, 0x5180, 4)) | (unique, 0x100005db, 4) | (register, 0x5180, 4) | inferred |
| 204 | 0x49d390 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x49d394 | if ((register, 0x100, 1)) goto (ram, 0x49d4e4, 1) |  | (ram, 0x49d4e4, 1), (register, 0x100, 1) | inferred |
| 206 | 0x49d398 | (register, 0x100, 1) = float_less((register, 0x5360, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5360, 4), (const, 0x0, 4) | inferred |
| 207 | 0x49d39c | if ((register, 0x100, 1)) goto (ram, 0x49d510, 1) |  | (ram, 0x49d510, 1), (register, 0x100, 1) | inferred |
| 208 | 0x49d3a4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 209 | 0x49d3a8 | if ((register, 0x100, 1)) goto (ram, 0x49d410, 1) |  | (ram, 0x49d410, 1), (register, 0x100, 1) | inferred |
| 210 | 0x49d3b0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 211 | 0x49d3b0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 212 | 0x49d3b4 | (register, 0x5000, 4) = float_mult((register, 0x52c0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x52c0, 4), (const, 0x0, 4) | inferred |
| 213 | 0x49d3b8 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5100, 4) | inferred |
| 214 | 0x49d3b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x49d3bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 216 | 0x49d3c4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 217 | 0x49d3c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49d46c, 1) |  | (ram, 0x49d46c, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x49d3cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 219 | 0x49d3d0 | if ((register, 0x100, 1)) goto (ram, 0x49d510, 1) |  | (ram, 0x49d510, 1), (register, 0x100, 1) | inferred |
| 220 | 0x49d3d4 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 221 | 0x49d3d8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 222 | 0x49d3e4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x49d3e4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x49d3e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 225 | 0x49d3e8 | (register, 0x5380, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x49d3f0 | (register, 0x5140, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4) | inferred |
| 227 | 0x49d3fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 228 | 0x49d3fc | (register, 0x5120, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x49d400 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 230 | 0x49d400 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x49d404 | branch((ram, 0x49d53c, 1)) |  | (ram, 0x49d53c, 1) | inferred |
| 232 | 0x49d404 | (unique, 0x100005b3, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100005b3, 4) | (register, 0x51c0, 4) | inferred |
| 233 | 0x49d404 | (unique, 0x100005c7, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005c7, 4) | (register, 0x5120, 4) | inferred |
| 234 | 0x49d404 | (unique, 0x100005e3, 4) = copy((register, 0x5380, 4)) | (unique, 0x100005e3, 4) | (register, 0x5380, 4) | inferred |
| 235 | 0x49d408 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 236 | 0x49d40c | branch((ram, 0x49d53c, 1)) |  | (ram, 0x49d53c, 1) | inferred |
| 237 | 0x49d40c | (unique, 0x100005af, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100005af, 4) | (register, 0x51c0, 4) | inferred |
| 238 | 0x49d40c | (unique, 0x100005c3, 4) = copy((register, 0x5160, 4)) | (unique, 0x100005c3, 4) | (register, 0x5160, 4) | inferred |
| 239 | 0x49d40c | (unique, 0x100005df, 4) = copy((register, 0x5180, 4)) | (unique, 0x100005df, 4) | (register, 0x5180, 4) | inferred |
| 240 | 0x49d410 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5360, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5360, 4) | inferred |
| 241 | 0x49d414 | if ((register, 0x100, 1)) goto (ram, 0x49d484, 1) |  | (ram, 0x49d484, 1), (register, 0x100, 1) | inferred |
| 242 | 0x49d418 | (register, 0x5000, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5000, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 243 | 0x49d41c | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x52c0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x52c0, 4) | inferred |
| 244 | 0x49d420 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 245 | 0x49d420 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x49d424 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5300, 4) | inferred |
| 247 | 0x49d424 | (register, 0x5000, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x49d428 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x49d430 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 250 | 0x49d430 | if ((unique, 0x2b00, 1)) goto (ram, 0x49d46c, 1) |  | (ram, 0x49d46c, 1), (unique, 0x2b00, 1) | inferred |
| 251 | 0x49d438 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 252 | 0x49d43c | if ((register, 0x100, 1)) goto (ram, 0x49d4e4, 1) |  | (ram, 0x49d4e4, 1), (register, 0x100, 1) | inferred |
| 253 | 0x49d440 | (register, 0x5040, 4) = float_sub((register, 0x52a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 254 | 0x49d444 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 255 | 0x49d448 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 256 | 0x49d454 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 257 | 0x49d454 | (register, 0x5180, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x49d458 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 259 | 0x49d458 | (register, 0x5120, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x49d45c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x49d45c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 262 | 0x49d460 | (register, 0x5140, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x49d464 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 264 | 0x49d464 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x49d468 | branch((ram, 0x49d53c, 1)) |  | (ram, 0x49d53c, 1) | inferred |
| 266 | 0x49d468 | (unique, 0x100005d3, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005d3, 4) | (register, 0x5120, 4) | inferred |
| 267 | 0x49d46c | (register, 0x5000, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 268 | 0x49d470 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 269 | 0x49d470 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x49d474 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 271 | 0x49d474 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x49d478 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 273 | 0x49d480 | branch((ram, 0x49d53c, 1)) |  | (ram, 0x49d53c, 1) | inferred |
| 274 | 0x49d480 | (unique, 0x100005bb, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100005bb, 4) | (register, 0x51c0, 4) | inferred |
| 275 | 0x49d480 | (unique, 0x100005cf, 4) = copy((register, 0x5160, 4)) | (unique, 0x100005cf, 4) | (register, 0x5160, 4) | inferred |
| 276 | 0x49d480 | (unique, 0x100005eb, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005eb, 4) | (register, 0x5120, 4) | inferred |
| 277 | 0x49d484 | (register, 0x5020, 4) = float_mult((register, 0x5320, 4), (register, 0x5320, 4)) | (register, 0x5020, 4) | (register, 0x5320, 4), (register, 0x5320, 4) | inferred |
| 278 | 0x49d488 | (register, 0x50c0, 4) = float_mult((register, 0x5320, 4), (register, 0x5340, 4)) | (register, 0x50c0, 4) | (register, 0x5320, 4), (register, 0x5340, 4) | inferred |
| 279 | 0x49d48c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 280 | 0x49d48c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x49d490 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5280, 4) | inferred |
| 282 | 0x49d490 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x49d494 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x49d49c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 285 | 0x49d49c | if ((unique, 0x2b00, 1)) goto (ram, 0x49d510, 1) |  | (ram, 0x49d510, 1), (unique, 0x2b00, 1) | inferred |
| 286 | 0x49d4a4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 287 | 0x49d4a8 | if ((register, 0x100, 1)) goto (ram, 0x49d4e4, 1) |  | (ram, 0x49d4e4, 1), (register, 0x100, 1) | inferred |
| 288 | 0x49d4ac | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 289 | 0x49d4b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 290 | 0x49d4c0 | (register, 0x50c0, 4) = float_sub((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 291 | 0x49d4c4 | (register, 0x50e0, 4) = float_sub((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 292 | 0x49d4c8 | (register, 0x5200, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x49d4cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x49d4cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 295 | 0x49d4d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 296 | 0x49d4d0 | (register, 0x5180, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x49d4d4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 298 | 0x49d4d4 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x49d4d8 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 300 | 0x49d4dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 301 | 0x49d4dc | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x49d4e0 | branch((ram, 0x49d53c, 1)) |  | (ram, 0x49d53c, 1) | inferred |
| 303 | 0x49d4e4 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5180, 4) | inferred |
| 304 | 0x49d4e8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 305 | 0x49d4ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x49d4f0 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x51e0, 4) | inferred |
| 307 | 0x49d4f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 308 | 0x49d4f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x49d4f8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x49d4f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x49d4fc | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x49d50c | branch((ram, 0x49d53c, 1)) |  | (ram, 0x49d53c, 1) | inferred |
| 313 | 0x49d50c | (unique, 0x100005d7, 4) = copy((register, 0x5180, 4)) | (unique, 0x100005d7, 4) | (register, 0x5180, 4) | inferred |
| 314 | 0x49d518 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 315 | 0x49d51c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x49d520 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x49d524 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 318 | 0x49d528 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x49d528 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x49d52c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 321 | 0x49d52c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x49d530 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 323 | 0x49d538 | (unique, 0x100005b7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005b7, 4) | (register, 0x5000, 4) | inferred |
| 324 | 0x49d538 | (unique, 0x100005cb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005cb, 4) | (register, 0x5020, 4) | inferred |
| 325 | 0x49d538 | (unique, 0x100005e7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005e7, 4) | (register, 0x5040, 4) | inferred |
| 326 | 0x49d53c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x49d53c | (register, 0x5140, 4) = phi((register, 0x5040, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 328 | 0x49d53c | (register, 0x51c0, 4) = phi((unique, 0x100005ab, 4), (unique, 0x100005af, 4), (unique, 0x100005b3, 4), (unique, 0x100005b7, 4), (unique, 0x100005bb, 4), (register, 0x51c0, 4), (register, 0x51e0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (unique, 0x100005ab, 4), (unique, 0x100005af, 4), (unique, 0x100005... | inferred |
| 329 | 0x49d53c | (register, 0x5120, 4) = phi((unique, 0x100005bf, 4), (unique, 0x100005c3, 4), (unique, 0x100005c7, 4), (unique, 0x100005cb, 4), (unique, 0x100005cf, 4), (unique, 0x100005d3, 4), (unique, 0x100005d7, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100005bf, 4), (unique, 0x100005c3, 4), (unique, 0x100005... | inferred |
| 330 | 0x49d53c | (register, 0x5180, 4) = phi((unique, 0x100005db, 4), (unique, 0x100005df, 4), (unique, 0x100005e3, 4), (unique, 0x100005e7, 4), (unique, 0x100005eb, 4), (register, 0x5180, 4), (register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x100005db, 4), (unique, 0x100005df, 4), (unique, 0x100005... | inferred |
| 331 | 0x49d53c | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x49d53c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0xc, 8) | inferred |
| 333 | 0x49d540 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 334 | 0x49d540 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 335 | 0x49d544 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x49d548 | if ((register, 0x100, 1)) goto (ram, 0x49d1f4, 1) |  | (ram, 0x49d1f4, 1), (register, 0x100, 1) | inferred |
| 337 | 0x49d548 | (unique, 0x100005f7, 1) = copy((unique, 0x0, 1)) | (unique, 0x100005f7, 1) | (unique, 0x0, 1) | inferred |
| 338 | 0x49d54c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 339 | 0x49d550 | (register, 0x5100, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5100, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 340 | 0x49d554 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x49d558 | if ((register, 0x100, 1)) goto (ram, 0x49d1f4, 1) |  | (ram, 0x49d1f4, 1), (register, 0x100, 1) | inferred |
| 342 | 0x49d558 | (unique, 0x100005f8, 1) = copy((register, 0x4000, 1)) | (unique, 0x100005f8, 1) | (register, 0x4000, 1) | inferred |
| 343 | 0x49d55c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5180, 4) | inferred |
| 344 | 0x49d560 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 345 | 0x49d564 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x51c0, 4) | inferred |
| 346 | 0x49d568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 347 | 0x49d574 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 348 | 0x49d574 | (register, 0x5180, 4) = indirect((register, 0x5180, 4), (const, 0x2fb, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (const, 0x2fb, 4) | inferred |
| 349 | 0x49d574 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x2fb, 4) | inferred |
| 350 | 0x49d574 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x2fb, 4) | inferred |
| 351 | 0x49d574 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x2fb, 4) | inferred |
| 352 | 0x49d574 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2fb, 4) | inferred |
| 353 | 0x49d574 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2fb, 4) | inferred |
| 354 | 0x49d574 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2fb, 4) | inferred |
| 355 | 0x49d574 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4) | inferred |
| 356 | 0x49d574 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4) | inferred |
| 357 | 0x49d574 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4) | inferred |
| 358 | 0x49d578 | *((unique, 0x1000047c, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047c, 8), (register, 0x5180, 4) | exact |
| 359 | 0x49d578 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 360 | 0x49d578 | (unique, 0x10000272, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 361 | 0x49d578 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 362 | 0x49d578 | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 363 | 0x49d578 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 364 | 0x49d578 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 365 | 0x49d578 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003e2, 8), (const, 0x4, 8) | inferred |
| 366 | 0x49d57c | *((unique, 0xc000, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4) | exact |
| 367 | 0x49d57c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 368 | 0x49d57c | (unique, 0x100003f2, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 369 | 0x49d57c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 370 | 0x49d584 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 371 | 0x49d588 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | exact |
| 372 | 0x49d588 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0x1000029a, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 373 | 0x49d588 | (unique, 0x10000402, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 374 | 0x49d588 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000402, 8), (const, 0x8, 8) | inferred |
| 375 | 0x49d590 | *((unique, 0x10000549, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0x10000549, 8), (stack, 0xfffffffffffff... | exact |
| 376 | 0x49d590 | (unique, 0x10000539, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0x10000539, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 377 | 0x49d590 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 378 | 0x49d590 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 379 | 0x49d590 | (unique, 0x10000551, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0x10000551, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 380 | 0x49d590 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 381 | 0x49d590 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x4, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (const, 0x4, 8) | inferred |
| 382 | 0x49d590 | *((unique, 0x10000561, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0x10000561, 8), (stack, 0xfffffffffffff... | exact |
| 383 | 0x49d594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x49d594 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 385 | 0x49d594 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ba, 8), (const, 0x2, 8) | inferred |
| 386 | 0x49d598 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 387 | 0x49d598 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4020, 8), (const, 0x20, 8)) | (unique, 0x100002ca, 8) | (register, 0x4020, 8), (const, 0x20, 8) | inferred |
| 388 | 0x49d598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ca, 8), (const, 0x2, 8) | inferred |
| 389 | 0x49d59c | (unique, 0x10000569, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 390 | 0x49d59c | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 391 | 0x49d59c | (unique, 0x10000579, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000579, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 392 | 0x49d59c | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x1, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000579, 8), (const, 0x1, 8) | inferred |
| 393 | 0x49d59c | (unique, 0x10000589, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000589, 1) | (const, 0x1b1, 4), (unique, 0x10000571, 8) | exact |
| 394 | 0x49d59c | (unique, 0x1000058a, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000058a, 1) | (const, 0x1b1, 4), (unique, 0x10000581, 8) | exact |
| 395 | 0x49d5a0 | *((unique, 0x10000593, 8)) = (unique, 0x10000589, 1) |  | (const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x10000589, 1) | exact |
| 396 | 0x49d5a0 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4020, 8), (const, 0x20, 8)) | (unique, 0x1000058b, 8) | (register, 0x4020, 8), (const, 0x20, 8) | inferred |
| 397 | 0x49d5a0 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 398 | 0x49d5a0 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4020, 8), (const, 0x20, 8)) | (unique, 0x1000059b, 8) | (register, 0x4020, 8), (const, 0x20, 8) | inferred |
| 399 | 0x49d5a0 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x1, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x1, 8) | inferred |
| 400 | 0x49d5a0 | *((unique, 0x100005a3, 8)) = (unique, 0x1000058a, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x1000058a, 1) | exact |
| 401 | 0x49d5a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 402 | 0x49d5a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 403 | 0x49d5a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 404 | 0x49d5a8 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0x100002f2, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 405 | 0x49d5a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f2, 8), (const, 0x1, 8) | inferred |
| 406 | 0x49d5ac | *((unique, 0x1000030a, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x4a100, 1) | exact |
| 407 | 0x49d5ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 408 | 0x49d5ac | (unique, 0x1000030a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 409 | 0x49d5b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x49d5b0 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x49d5b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0xc, 8) | inferred |
| 412 | 0x49d5b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 413 | 0x49d5b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 414 | 0x49d5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x28, 8) | inferred |
| 415 | 0x49d5bc | *((register, 0x4028, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5100, 4) | exact |
| 416 | 0x49d5c0 | branch((ram, 0x49d1f4, 1)) |  | (ram, 0x49d1f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x49d164\n0x49d1dc"]
    BB1["Block 1\n0x49d1e0\n0x49d1ec"]
    BB2["Block 2\n0x49d1f0\n0x49d214"]
    BB3["Block 3\n0x49d218\n0x49d344"]
    BB4["Block 4\n0x49d344\n0x49d344"]
    BB5["Block 5\n0x49d344\n0x49d34c"]
    BB6["Block 6\n0x49d34c\n0x49d34c"]
    BB7["Block 7\n0x49d34c\n0x49d360"]
    BB8["Block 8\n0x49d390\n0x49d394"]
    BB9["Block 9\n0x49d398\n0x49d39c"]
    BB10["Block 10\n0x49d364\n0x49d368"]
    BB11["Block 11\n0x49d3a4\n0x49d3a8"]
    BB12["Block 12\n0x49d410\n0x49d414"]
    BB13["Block 13\n0x49d484\n0x49d49c"]
    BB14["Block 14\n0x49d4a0\n0x49d4a8"]
    BB15["Block 15\n0x49d4ac\n0x49d4e0"]
    BB16["Block 16\n0x49d418\n0x49d430"]
    BB17["Block 17\n0x49d434\n0x49d43c"]
    BB18["Block 18\n0x49d4e4\n0x49d50c"]
    BB19["Block 19\n0x49d440\n0x49d468"]
    BB20["Block 20\n0x49d3ac\n0x49d3c4"]
    BB21["Block 21\n0x49d46c\n0x49d480"]
    BB22["Block 22\n0x49d3c8\n0x49d3d0"]
    BB23["Block 23\n0x49d510\n0x49d538"]
    BB24["Block 24\n0x49d3d4\n0x49d404"]
    BB25["Block 25\n0x49d36c\n0x49d370"]
    BB26["Block 26\n0x49d408\n0x49d40c"]
    BB27["Block 27\n0x49d374\n0x49d38c"]
    BB28["Block 28\n0x49d53c\n0x49d548"]
    BB29["Block 29\n0x49d54c\n0x49d558"]
    BB30["Block 30\n0x49d55c\n0x49d5c0"]
    BB31["Block 31\n0x49d1f4\n0x49d214"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB25
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d164 | 0x49d1dc | 0 | 2 |
| 1 | 0x49d1e0 | 0x49d1ec | 1 | 2 |
| 2 | 0x49d1f0 | 0x49d214 | 2 | 0 |
| 3 | 0x49d218 | 0x49d344 | 1 | 2 |
| 4 | 0x49d344 | 0x49d344 | 1 | 1 |
| 5 | 0x49d344 | 0x49d34c | 2 | 2 |
| 6 | 0x49d34c | 0x49d34c | 1 | 1 |
| 7 | 0x49d34c | 0x49d360 | 2 | 2 |
| 8 | 0x49d390 | 0x49d394 | 1 | 2 |
| 9 | 0x49d398 | 0x49d39c | 1 | 2 |
| 10 | 0x49d364 | 0x49d368 | 1 | 2 |
| 11 | 0x49d3a4 | 0x49d3a8 | 1 | 2 |
| 12 | 0x49d410 | 0x49d414 | 1 | 2 |
| 13 | 0x49d484 | 0x49d49c | 1 | 2 |
| 14 | 0x49d4a0 | 0x49d4a8 | 1 | 2 |
| 15 | 0x49d4ac | 0x49d4e0 | 1 | 1 |
| 16 | 0x49d418 | 0x49d430 | 1 | 2 |
| 17 | 0x49d434 | 0x49d43c | 1 | 2 |
| 18 | 0x49d4e4 | 0x49d50c | 3 | 1 |
| 19 | 0x49d440 | 0x49d468 | 1 | 1 |
| 20 | 0x49d3ac | 0x49d3c4 | 1 | 2 |
| 21 | 0x49d46c | 0x49d480 | 3 | 1 |
| 22 | 0x49d3c8 | 0x49d3d0 | 1 | 2 |
| 23 | 0x49d510 | 0x49d538 | 3 | 1 |
| 24 | 0x49d3d4 | 0x49d404 | 1 | 1 |
| 25 | 0x49d36c | 0x49d370 | 1 | 2 |
| 26 | 0x49d408 | 0x49d40c | 1 | 1 |
| 27 | 0x49d374 | 0x49d38c | 1 | 1 |
| 28 | 0x49d53c | 0x49d548 | 8 | 2 |
| 29 | 0x49d54c | 0x49d558 | 1 | 2 |
| 30 | 0x49d55c | 0x49d5c0 | 1 | 1 |
| 31 | 0x49d1f4 | 0x49d214 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x49d164\n0x49d1df"]
    BB1["Block 1\n0x49d1e0\n0x49d1ef"]
    BB2["Block 2\n0x49d1f0\n0x49d1f3"]
    BB3["Block 3\n0x49d1f4\n0x49d217"]
    BB4["Block 4\n0x49d218\n0x49d363"]
    BB5["Block 5\n0x49d364\n0x49d36b"]
    BB6["Block 6\n0x49d36c\n0x49d373"]
    BB7["Block 7\n0x49d374\n0x49d38f"]
    BB8["Block 8\n0x49d390\n0x49d397"]
    BB9["Block 9\n0x49d398\n0x49d39f"]
    BB10["Block 10\n0x49d3a0\n0x49d3a3"]
    BB11["Block 11\n0x49d3a4\n0x49d3ab"]
    BB12["Block 12\n0x49d3ac\n0x49d3c7"]
    BB13["Block 13\n0x49d3c8\n0x49d3d3"]
    BB14["Block 14\n0x49d3d4\n0x49d407"]
    BB15["Block 15\n0x49d408\n0x49d40f"]
    BB16["Block 16\n0x49d410\n0x49d417"]
    BB17["Block 17\n0x49d418\n0x49d433"]
    BB18["Block 18\n0x49d434\n0x49d43f"]
    BB19["Block 19\n0x49d440\n0x49d46b"]
    BB20["Block 20\n0x49d46c\n0x49d483"]
    BB21["Block 21\n0x49d484\n0x49d49f"]
    BB22["Block 22\n0x49d4a0\n0x49d4ab"]
    BB23["Block 23\n0x49d4ac\n0x49d4e3"]
    BB24["Block 24\n0x49d4e4\n0x49d50f"]
    BB25["Block 25\n0x49d510\n0x49d53b"]
    BB26["Block 26\n0x49d53c\n0x49d54b"]
    BB27["Block 27\n0x49d54c\n0x49d55b"]
    BB28["Block 28\n0x49d55c\n0x49d5c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB26
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"UNCONDITIONAL JUMP"| BB26
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB3
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB3
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d164 | 0x49d1df | 31 |
| 1 | 0x49d1e0 | 0x49d1ef | 4 |
| 2 | 0x49d1f0 | 0x49d1f3 | 1 |
| 3 | 0x49d1f4 | 0x49d217 | 9 |
| 4 | 0x49d218 | 0x49d363 | 83 |
| 5 | 0x49d364 | 0x49d36b | 2 |
| 6 | 0x49d36c | 0x49d373 | 2 |
| 7 | 0x49d374 | 0x49d38f | 7 |
| 8 | 0x49d390 | 0x49d397 | 2 |
| 9 | 0x49d398 | 0x49d39f | 2 |
| 10 | 0x49d3a0 | 0x49d3a3 | 1 |
| 11 | 0x49d3a4 | 0x49d3ab | 2 |
| 12 | 0x49d3ac | 0x49d3c7 | 7 |
| 13 | 0x49d3c8 | 0x49d3d3 | 3 |
| 14 | 0x49d3d4 | 0x49d407 | 13 |
| 15 | 0x49d408 | 0x49d40f | 2 |
| 16 | 0x49d410 | 0x49d417 | 2 |
| 17 | 0x49d418 | 0x49d433 | 7 |
| 18 | 0x49d434 | 0x49d43f | 3 |
| 19 | 0x49d440 | 0x49d46b | 11 |
| 20 | 0x49d46c | 0x49d483 | 6 |
| 21 | 0x49d484 | 0x49d49f | 7 |
| 22 | 0x49d4a0 | 0x49d4ab | 3 |
| 23 | 0x49d4ac | 0x49d4e3 | 14 |
| 24 | 0x49d4e4 | 0x49d50f | 11 |
| 25 | 0x49d510 | 0x49d53b | 11 |
| 26 | 0x49d53c | 0x49d54b | 4 |
| 27 | 0x49d54c | 0x49d55b | 4 |
| 28 | 0x49d55c | 0x49d5c3 | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 7 | 18 |
| 17 | 19 |
| 11 | 20 |
| 7 | 21 |
| 20 | 22 |
| 7 | 23 |
| 22 | 24 |
| 10 | 25 |
| 25 | 26 |
| 25 | 27 |
| 7 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aVectors | CollisionVector * |
| parameter | sphere | CColSphere * |
| parameter | plane | CColTrianglePlane * |
| parameter | triangle | CColTriangle * |
| parameter | fDistanceSqr | float * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000047c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000549, 8) |
| global_write | addr: (unique, 0x10000561, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000593, 8) |
| global_write | addr: (unique, 0x100005a3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4028, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessSphereTriangle["ProcessSphereTriangle"]
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> ProcessSphereTriangle
    CrossProduct_callee["CrossProduct"]
    ProcessSphereTriangle -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessSphereTriangle -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessColModels` | `CCollision` | `0x49f854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x49d2a4` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x49d574` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870dc0` | — | — | INDIRECTION | No | Yes |
| `0x8b0f50` | — | — | DATA | No | Yes |
| `0x4a03d8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0d3c` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a11a8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

