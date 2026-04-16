# Function: `SphereCastVersusVsPoly`

> **Qualified Name:** `CCollision::SphereCastVersusVsPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3724` |
| **Signature** | `bool SphereCastVersusVsPoly(CColSphere * pA, CColSphere * pB, CColTriangle * pP, CColTrianglePlane * pPlane, CollisionVector * pVerts)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x4a3724` .. `0x4a3933` |

## Function Metadata

**Comment:**

Collision.cpp:7772
DWARF DIE: 4a7bb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3724
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool SphereCastVersusVsPoly(CColSphere * pA, CColSphere * pB, CColTriangle * pP, CColTrianglePlane * pPlane, CollisionVector * pVerts)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PointInPoly @ 0x4a2fd4 | CCollision
 * CALLEE: ClosestSquaredDistanceBetweenFiniteLines @ 0x4a35a4 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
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
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: bool | bool
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 */

/* Collision.cpp:7772
   DWARF DIE: 4a7bb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::SphereCastVersusVsPoly
               (CColSphere *pA,CColSphere *pB,CColTriangle *pP,CColTrianglePlane *pPlane,
               CollisionVector *pVerts)

{
  bool bVar1;
  CollisionVector *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  RwV3d local_a8;
  CVector local_98;
  RwV3d local_88;
  RwV3d local_78;
  RwV3d local_6c;
  RwV3d local_60;
  CVector local_50;
  
                    /* Unresolved local var: CVector[3] V@[DW_OP_breg31(sp): +56]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float pdtp@[???]
                       Unresolved local var: CVector n@[???]
                       Unresolved local var: CVector pip@[???]
                       Unresolved local var: float v2@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector a@[???]
                       Unresolved local var: CVector * v@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar8 = (pA->super_CSphere).m_fRadius;
  fVar5 = (pB->super_CSphere).m_vecCentre.super_RwV3d.x -
          (pA->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar7 = (pB->super_CSphere).m_vecCentre.super_RwV3d.y -
          (pA->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar6 = (pB->super_CSphere).m_vecCentre.super_RwV3d.z -
          (pA->super_CSphere).m_vecCentre.super_RwV3d.z;
  local_a8.z = (pA->super_CSphere).m_vecCentre.super_RwV3d.z;
  local_a8.x = (pA->super_CSphere).m_vecCentre.super_RwV3d.x;
  local_a8.y = (pA->super_CSphere).m_vecCentre.super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
  local_88.x = (pPlane->m_compressedNormal).super_RwV3d.x;
  local_88.y = (pPlane->m_compressedNormal).super_RwV3d.y;
  local_88.z = (pPlane->m_compressedNormal).super_RwV3d.z;
  pCVar2 = pVerts + pP->m_nIndex1;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  local_78.x = (pCVar2->super_RwV3d).x;
  local_78.y = (pCVar2->super_RwV3d).y;
  fVar4 = (local_a8.y * local_88.y + local_88.x * local_a8.x + local_88.z * local_a8.z) -
          pPlane->m_compressedNormalOffset;
  local_78.z = (pCVar2->super_RwV3d).z;
  if (ABS(fVar4) <= fVar8) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_98.super_RwV3d.x = local_a8.x - local_88.x * fVar4;
    local_98.super_RwV3d.y = local_a8.y - local_88.y * fVar4;
    local_98.super_RwV3d.z = local_a8.z - local_88.z * fVar4;
  }
  else {
                    /* Begin: lexical_block_6
                       Unresolved local var: float t@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: CVector d@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_98.super_RwV3d.y = local_a8.y - local_88.y * fVar8;
    local_98.super_RwV3d.x = local_a8.x - local_88.x * fVar8;
    local_98.super_RwV3d.z = local_a8.z - local_88.z * fVar8;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar4 = (local_78.y - local_98.super_RwV3d.y) * local_88.y +
            local_88.x * (local_78.x - local_98.super_RwV3d.x) +
            local_88.z * (local_78.z - local_98.super_RwV3d.z);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((0.0 < fVar4) ||
       (fVar3 = local_88.y * fVar7 + fVar5 * local_88.x + fVar6 * local_88.z, fVar4 <= fVar3)) {
      return false;
    }
    fVar4 = fVar4 / fVar3;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_98.super_RwV3d.x = local_98.super_RwV3d.x + fVar4 * fVar5;
    local_98.super_RwV3d.y = local_98.super_RwV3d.y + fVar4 * fVar7;
    local_98.super_RwV3d.z = local_98.super_RwV3d.z + fVar4 * fVar6;
  }
  pCVar2 = pVerts + pP->m_nIndex2;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  local_6c.z = (pCVar2->super_RwV3d).z;
  local_6c.x = (pCVar2->super_RwV3d).x;
  local_6c.y = (pCVar2->super_RwV3d).y;
  pCVar2 = pVerts + pP->m_nIndex3;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
  local_60.z = (pCVar2->super_RwV3d).z;
  local_60.x = (pCVar2->super_RwV3d).x;
  local_60.y = (pCVar2->super_RwV3d).y;
  local_50.super_RwV3d.x = fVar5;
  local_50.super_RwV3d.y = fVar7;
  local_50.super_RwV3d.z = fVar6;
  bVar1 = PointInPoly(&local_98,(CColTriangle *)pB,(CVector *)&local_88,(CVector *)&local_78);
  if (!bVar1) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar5 = fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6;
    fVar8 = fVar8 * fVar8;
    fVar4 = ClosestSquaredDistanceBetweenFiniteLines
                      ((CVector *)&local_a8,(CVector *)&local_78,(CVector *)&local_6c,&local_50,
                       fVar5);
    if (fVar8 <= fVar4) {
      fVar4 = ClosestSquaredDistanceBetweenFiniteLines
                        ((CVector *)&local_a8,(CVector *)&local_60,(CVector *)&local_6c,&local_50,
                         fVar5);
      if (fVar8 <= fVar4) {
        fVar4 = ClosestSquaredDistanceBetweenFiniteLines
                          ((CVector *)&local_a8,(CVector *)&local_78,(CVector *)&local_60,&local_50,
                           fVar5);
        return fVar4 < fVar8;
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a373c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 1 | `0x4a373c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a373c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a373c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a373c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a373c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a373c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a373c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a373c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a373c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a3740` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 11 | `0x4a3740` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x4a3740` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a3740` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a3740` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a3740` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a3740` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a3740` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a3740` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a3740` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a3744` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4a3744` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a3744` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a3744` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a3744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a3748` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x4a3748` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x4a3748` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a3748` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a3748` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a3748` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a3748` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a3748` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a3750` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 34 | `0x4a3754` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 35 | `0x4a3758` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 36 | `0x4a3764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x4a3764` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a3764` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a3764` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a3764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a376c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a376c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 50 | `0x4a376c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 51 | `0x4a376c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 52 | `0x4a3778` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a3778` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a3778` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a3778` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a3778` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a3778` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a3778` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 59 | `0x4a3778` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 60 | `0x4a3778` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 61 | `0x4a3784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4a3784` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a3784` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a3784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a3790` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 66 | `0x4a3790` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4a3790` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a3798` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x4a3798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a379c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x4044, 4), (register, 0x4044, 4)` | Floating-point multiplication |
| 71 | `0x4a37a0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4a37a4` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a37a4` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a37a4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a37a4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a37a4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 77 | `0x4a37a4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 78 | `0x4a37a4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 79 | `0x4a37a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Floating-point multiplication |
| 80 | `0x4a37a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x4a37ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 82 | `0x4a37ac` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x4a37b0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 84 | `0x4a37b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x4a37b8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a37b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a37bc` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 88 | `0x4a37c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 89 | `0x4a37c8` | **CBRANCH** | `` | `(ram, 0x4a3834, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4a37d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x4044, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 91 | `0x4a37d4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x4044, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 92 | `0x4a37d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x4040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 93 | `0x4a37d8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x4040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 94 | `0x4a37dc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x404c, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 95 | `0x4a37e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x48f00, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 96 | `0x4a37e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x48f00, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 97 | `0x4a37e4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x4048, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 98 | `0x4a37e8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4044, 4)` | Floating-point multiplication |
| 99 | `0x4a37ec` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x48f00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 100 | `0x4a37f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 101 | `0x4a37f0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x4a37f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 103 | `0x4a37f4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x4a3804` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 105 | `0x4a3804` | **CBRANCH** | `` | `(ram, 0x4a38f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4a3808` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 107 | `0x4a380c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x4040, 4)` | Floating-point multiplication |
| 108 | `0x4a380c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4a3810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 110 | `0x4a3810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x4a3818` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 112 | `0x4a3818` | **CBRANCH** | `` | `(ram, 0x4a38f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4a381c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 114 | `0x4a3820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 115 | `0x4a3820` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x4a3824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 117 | `0x4a3824` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x4a3828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 119 | `0x4a3828` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x4a3830` | **BRANCH** | `` | `(ram, 0x4a3844, 1)` | Unconditional jump to target address |
| 121 | `0x4a3834` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x4040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 122 | `0x4a3834` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x4040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 123 | `0x4a3838` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x4044, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 124 | `0x4a3838` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 125 | `0x4a383c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x48f00, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 126 | `0x4a383c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 127 | `0x4a3844` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4a3844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4a3844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4a3848` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x4a3848` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x4a3848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a3850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a3854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4a3858` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4a385c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x4a385c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4a385c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a3868` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4a3868` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a3868` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4a3868` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4a3868` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 144 | `0x4a3868` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 145 | `0x4a3868` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 146 | `0x4a3870` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x4a3870` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x4a3870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4a3874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4a3878` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4a387c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x4a387c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4a387c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4a3884` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4a3884` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4a3884` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4a3884` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4a3884` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 159 | `0x4a3884` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 160 | `0x4a3884` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 161 | `0x4a388c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a2fd4, 8), (unique, 0x23700, 8), (unique, 0x10000415, 8), (u...` | Direct function call |
| 162 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(register, 0x4040, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000409, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000040d, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a388c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000411, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a388c` | **COPY** | `(unique, 0x10000409, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 179 | `0x4a388c` | **COPY** | `(unique, 0x1000040d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 180 | `0x4a388c` | **COPY** | `(unique, 0x10000411, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 181 | `0x4a388c` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 182 | `0x4a388c` | **CAST** | `(unique, 0x1000041d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 183 | `0x4a388c` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x4a3890` | **CBRANCH** | `` | `(ram, 0x4a38ec, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4a3890` | **BOOL_NEGATE** | `(unique, 0x1000006c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 186 | `0x4a3894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 187 | `0x4a3898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 188 | `0x4a3898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x4a389c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4a38a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 191 | `0x4a38a0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x4a38a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4a38a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4a38ac` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4a38b8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 196 | `0x4a38bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4a35a4, 8), (unique, 0x1000042d, 8), (unique, 0x10000435, 8),...` | Direct function call |
| 197 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4a38bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4a38bc` | **CAST** | `(unique, 0x1000042d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x4a38bc` | **CAST** | `(unique, 0x10000435, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x4a38bc` | **CAST** | `(unique, 0x1000043d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x4a38c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 217 | `0x4a38c4` | **CBRANCH** | `` | `(ram, 0x4a38ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4a38c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4a38cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4a38d0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4a38e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4a35a4, 8), (unique, 0x10000445, 8), (unique, 0x1000044d, 8),...` | Direct function call |
| 222 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4a38e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4a38e0` | **CAST** | `(unique, 0x10000445, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 239 | `0x4a38e0` | **CAST** | `(unique, 0x1000044d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 240 | `0x4a38e0` | **CAST** | `(unique, 0x10000455, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 241 | `0x4a38e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 242 | `0x4a38e8` | **CBRANCH** | `` | `(ram, 0x4a3910, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4a390c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 244 | `0x4a390c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x4a390c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 246 | `0x4a390c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 247 | `0x4a390c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 248 | `0x4a390c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 249 | `0x4a3910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4a3914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4a3918` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4a3924` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4a35a4, 8), (unique, 0x1000045d, 8), (unique, 0x10000465, 8),...` | Direct function call |
| 253 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4a3924` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4a3924` | **CAST** | `(unique, 0x1000045d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 270 | `0x4a3924` | **CAST** | `(unique, 0x10000465, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 271 | `0x4a3924` | **CAST** | `(unique, 0x1000046d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x4a3928` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a8 | (register, 0x4040, 8) | ? | — | 1375 | 1658 | 283 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1375 | 1376 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1376 | 1377 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1377 | 1378 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1378 | 1378 | 0 |
| local_88 | (register, 0x4040, 8) | ? | — | 1410 | 1667 | 257 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1410 | 1411 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1411 | 1412 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1412 | 1413 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1413 | 1413 | 0 |
| fVar8 | (register, 0x5120, 4) | ? | — | 417 | 1370 | 953 |
| fVar8 | (register, 0x5160, 4) | ? | — | 65 | 417 | 352 |
| local_98 | (register, 0x5000, 4) | ? | — | 1335 | 1401 | 66 |
| local_98 | (register, 0x5000, 4) | ? | — | 307 | 1335 | 1028 |
| local_98 | (register, 0x5000, 4) | ? | — | 560 | 1335 | 775 |
| local_98 | (register, 0x5060, 4) | ? | — | 230 | 307 | 77 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1401 | 1402 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1402 | 1403 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1403 | 1404 | 1 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1404 | 1404 | 0 |
| fVar7 | (register, 0x5140, 4) | ? | — | 78 | 1692 | 1614 |
| fVar6 | (register, 0x5120, 4) | ? | — | 83 | 1693 | 1610 |
| local_6c | (register, 0x4040, 8) | ? | — | 1436 | 1681 | 245 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 1436 | 1437 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 1437 | 1438 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 1438 | 1439 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 1439 | 1439 | 0 |
| fVar5 | (register, 0x5100, 4) | ? | — | 73 | 1691 | 1618 |
| fVar5 | (register, 0x5100, 4) | ? | — | 397 | 537 | 140 |
| fVar4 | (register, 0x5000, 4) | ? | — | 297 | 306 | 9 |
| fVar4 | (register, 0x5000, 4) | ? | — | 423 | 1352 | 929 |
| fVar4 | (register, 0x5000, 4) | ? | — | 459 | 1359 | 900 |
| fVar4 | (register, 0x5000, 4) | ? | — | 537 | 1370 | 833 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 170 | 559 | 389 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 249 | 297 | 48 |
| local_78 | (register, 0x4048, 8) | ? | — | 1424 | 1674 | 250 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1424 | 1425 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1425 | 1426 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1426 | 1427 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1427 | 1427 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 281 | 297 | 16 |
| local_50 | (unique, 0x10000409, 4) | ? | — | 1460 | 1691 | 231 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1460 | 1461 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1461 | 1462 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1462 | 1463 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1463 | 1463 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1574 | 1672 | 98 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1581 | 1679 | 98 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1587 | 1686 | 99 |
| bVar1 | (register, 0x4000, 1) | ? | — | 376 | 1535 | 1159 |
| local_60 | (register, 0x4040, 8) | ? | — | 1448 | 1688 | 240 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1448 | 1449 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1449 | 1450 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1450 | 1451 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1451 | 1451 | 0 |
| pA | (register, 0x4000, 8) | ? | — | 1557 | 1654 | 97 |
| pP | (register, 0x4010, 8) | ? | — | 1572 | 1585 | 13 |
| pB | (register, 0x4008, 8) | ? | — | 1554 | 1694 | 140 |
| pVerts | (register, 0x4020, 8) | ? | — | 1574 | 1587 | 13 |
| pPlane | (register, 0x4018, 8) | ? | — | 1570 | 1664 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pA | CColSphere * | 1 |
| pP | CColTriangle * | 1 |
| pB | CColSphere * | 1 |
| pVerts | CollisionVector * | 1 |
| pPlane | CColTrianglePlane * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_98 | (register, 0x5000, 4) | 0x4a3844 | INDIRECT@0x4a388c |

### SSA Def-Use Graph

Nodes: 60 | Edges: 160

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3724 | — |
| block_1 | BlockNode | B1 | 0x4a3834 | — |
| block_2 | BlockNode | B2 | 0x4a37cc | — |
| block_3 | BlockNode | B3 | 0x4a3808 | — |
| block_4 | BlockNode | B4 | 0x4a38f4 | — |
| block_5 | BlockNode | B5 | 0x4a381c | — |
| block_6 | BlockNode | B6 | 0x4a3844 | — |
| block_7 | BlockNode | B7 | 0x4a3894 | — |
| block_8 | BlockNode | B8 | 0x4a38c8 | — |
| block_9 | BlockNode | B9 | 0x4a38f8 | — |
| block_10 | BlockNode | B10 | 0x4a38ec | — |
| stmt_0 | StmtNode | load | 0x4a373c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a373c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a373c | 2 |
| expr_5 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a373c | 3 |
| expr_7 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a373c | 4 |
| expr_9 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a373c | 5 |
| expr_11 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a373c | 6 |
| expr_13 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a373c | 7 |
| expr_15 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a373c | 8 |
| expr_17 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a373c | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000299, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a3740 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a3740 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a3740 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a3740 | 13 |
| expr_27 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a3740 | 14 |
| expr_29 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a3740 | 15 |
| expr_31 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a3740 | 16 |
| expr_33 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a3740 | 17 |
| expr_35 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a3740 | 18 |
| expr_37 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a3740 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a3744 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3744 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a3744 | 22 |
| expr_45 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3744 | 23 |
| expr_47 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a3744 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4a3748 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a3748 | 26 |
| expr_53 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a3748 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a3748 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a3748 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a3748 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c7, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a3748 | 31 |
| expr_63 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3748 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3750 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a3754 | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3758 | 35 |
| expr_71 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4a3764 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a3764 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a3764 | 38 |
| expr_77 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a3764 | 39 |
| expr_79 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a3764 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a376c | 41 |
| expr_83 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a376c | 42 |
| expr_85 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a376c | 43 |
| expr_87 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a376c | 44 |
| expr_89 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a376c | 45 |
| expr_91 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a376c | 46 |
| expr_93 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a376c | 47 |
| expr_95 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a376c | 48 |
| expr_97 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a376c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4a376c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4a376c | 51 |
| expr_103 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a3778 | 52 |
| expr_105 | ExprNode | (unique, 0x10000379, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a3778 | 53 |
| expr_107 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a3778 | 54 |
| expr_109 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a3778 | 55 |
| expr_111 | ExprNode | (unique, 0x10000391, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a3778 | 56 |
| expr_113 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a3778 | 57 |
| expr_115 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a3778 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | load | 0x4a3778 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4a3778 | 60 |
| expr_121 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4a3784 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3784 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a3784 | 63 |
| expr_127 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a3784 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4a3790 | 65 |
| expr_131 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a3790 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a3790 | 67 |
| expr_135 | ExprNode | (unique, 0x10000107, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4a3798 | 68 |
| expr_137 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a3798 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a379c | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (register, 0x4044, 4), (register, 0x4044, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a37a0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x4a37a4 | 72 |
| expr_145 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a37a4 | 73 |
| expr_147 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a37a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a37a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a37a4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | load | 0x4a37a4 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4a37a4 | 78 |
| expr_157 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100003c1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a37a8 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a37a8 | 80 |
| expr_161 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a37ac | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a37ac | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a37b0 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_168 | StmtNode | load | 0x4a37b8 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a37b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a37b8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a37bc | 87 |
| expr_175 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a37c8 | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5160, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4a37c8 | 89 |
| expr_179 | ExprNode | None (ram, 0x4a3834, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a37d4 | 90 |
| expr_181 | ExprNode | (unique, 0x190f00, 4) (register, 0x4044, 4), (register, 0x5160, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a37d4 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (register, 0x4044, 4), (unique, 0x190f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a37d8 | 92 |
| expr_185 | ExprNode | (unique, 0x190f00, 4) (register, 0x4040, 4), (register, 0x5160, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a37d8 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (register, 0x4040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a37dc | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (register, 0x404c, 4), (register, 0x5080, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a37e0 | 95 |
| expr_191 | ExprNode | (unique, 0x190f00, 4) (unique, 0x48f00, 4), (register, 0x5160, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a37e0 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (unique, 0x48f00, 4), (unique, 0x190f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a37e4 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (register, 0x4048, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a37e8 | 98 |
| expr_197 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x4044, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a37ec | 99 |
| expr_199 | ExprNode | (register, 0x5200, 4) (unique, 0x48f00, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a37f0 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x4040, 4), (register, 0x50c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a37f0 | 101 |
| expr_203 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a37f4 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (register, 0x5200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a37f4 | 103 |
| expr_207 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a3804 | 104 |
| expr_209 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4a3804 | 105 |
| expr_211 | ExprNode | None (ram, 0x4a38f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a3808 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x4044, 4), (register, 0x5140, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a380c | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a380c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a3810 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a3810 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a3818 | 111 |
| expr_223 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4a3818 | 112 |
| expr_225 | ExprNode | None (ram, 0x4a38f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a381c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a3820 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a3820 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a3824 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a3824 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a3828 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a3828 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4a3830 | 120 |
| expr_241 | ExprNode | None (ram, 0x4a3844, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a3834 | 121 |
| expr_243 | ExprNode | (unique, 0x190f00, 4) (register, 0x4040, 4), (register, 0x50c0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a3834 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a3838 | 123 |
| expr_247 | ExprNode | (unique, 0x190f00, 4) (register, 0x4044, 4), (register, 0x50c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a3838 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x4044, 4), (unique, 0x190f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a383c | 125 |
| expr_251 | ExprNode | (unique, 0x190f00, 4) (unique, 0x48f00, 4), (register, 0x50c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a383c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (unique, 0x190f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a3844 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a3844 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a3844 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | load | 0x4a3848 | 130 |
| expr_261 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a3848 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a3848 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a3850 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a3854 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a3858 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | load | 0x4a385c | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a385c | 137 |
| expr_275 | ExprNode | (unique, 0x10000157, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a385c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a3868 | 139 |
| expr_279 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a3868 | 140 |
| expr_281 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c9, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a3868 | 141 |
| expr_283 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a3868 | 142 |
| expr_285 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a3868 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | load | 0x4a3868 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x4a3868 | 145 |
| expr_291 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4a3870 | 146 |
| expr_293 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a3870 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a3870 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a3874 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a3878 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_302 | StmtNode | load | 0x4a387c | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a387c | 152 |
| expr_305 | ExprNode | (unique, 0x10000187, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a387c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a3884 | 154 |
| expr_309 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a3884 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a3884 | 156 |
| expr_313 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a3884 | 157 |
| expr_315 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a3884 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_318 | StmtNode | load | 0x4a3884 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_320 | StmtNode | load | 0x4a3884 | 160 |
| expr_321 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_322 | StmtNode | call | 0x4a388c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (ram, 0x4a2fd4, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_324 | StmtNode | assignment | 0x4a388c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x178, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a388c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4), (const, 0x178, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a388c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x178, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a388c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x178, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a388c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x178, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a388c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x178, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a388c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x48f00, 4), (const, 0x178, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a388c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (const, 0x178, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a388c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x48f00, 4), (const, 0x178, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a388c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff94, 8) (register, 0x4040, 8), (const, 0x178, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a388c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x48f00, 4), (const, 0x178, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a388c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0x178, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a388c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x178, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a388c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000409, 4), (const, 0x178, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a388c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000040d, 4), (const, 0x178, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a388c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000411, 4), (const, 0x178, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a388c | 178 |
| expr_357 | ExprNode | (unique, 0x10000409, 4) (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a388c | 179 |
| expr_359 | ExprNode | (unique, 0x1000040d, 4) (register, 0x5140, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a388c | 180 |
| expr_361 | ExprNode | (unique, 0x10000411, 4) (register, 0x5120, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a388c | 181 |
| expr_363 | ExprNode | (unique, 0x10000415, 8) (register, 0x4008, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a388c | 182 |
| expr_365 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a388c | 183 |
| expr_367 | ExprNode | (unique, 0x10000425, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x4a3890 | 184 |
| expr_369 | ExprNode | None (ram, 0x4a38ec, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a3890 | 185 |
| expr_371 | ExprNode | (unique, 0x1000006c, 1) (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a3894 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a3898 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a3898 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a389c | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a38a0 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a38a0 | 191 |
| expr_383 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a38a4 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a38a8 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a38ac | 194 |
| expr_389 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a38b8 | 195 |
| expr_391 | ExprNode | (register, 0x5120, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_392 | StmtNode | call | 0x4a38bc | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (ram, 0x4a35a4, 8), (unique, 0x1000042d, 8), (unique, 0... | — | — |
| stmt_394 | StmtNode | assignment | 0x4a38bc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a38bc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1a7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a38bc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a38bc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1a7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a38bc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a38bc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1a7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a38bc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a38bc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1a7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a38bc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a38bc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x1a7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a38bc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a38bc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1a7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a38bc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a38bc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1a7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a38bc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1a7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a38bc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a38bc | 213 |
| expr_427 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a38bc | 214 |
| expr_429 | ExprNode | (unique, 0x10000435, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a38bc | 215 |
| expr_431 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4a38c0 | 216 |
| expr_433 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x4a38c4 | 217 |
| expr_435 | ExprNode | None (ram, 0x4a38ec, 1), (register, 0x100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a38c8 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a38cc | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a38d0 | 220 |
| expr_441 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_442 | StmtNode | call | 0x4a38e0 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (ram, 0x4a35a4, 8), (unique, 0x10000445, 8), (unique, 0... | — | — |
| stmt_444 | StmtNode | assignment | 0x4a38e0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a38e0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a38e0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1cb, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a38e0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1cb, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a38e0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a38e0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1cb, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4a38e0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a38e0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1cb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a38e0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4a38e0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x1cb, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4a38e0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4a38e0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1cb, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4a38e0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4a38e0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1cb, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4a38e0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1cb, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4a38e0 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4a38e0 | 238 |
| expr_477 | ExprNode | (unique, 0x10000445, 8) (unique, 0x23700, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4a38e0 | 239 |
| expr_479 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x23700, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4a38e0 | 240 |
| expr_481 | ExprNode | (unique, 0x10000455, 8) (unique, 0x23700, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x4a38e4 | 241 |
| expr_483 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_484 | StmtNode | branch | 0x4a38e8 | 242 |
| expr_485 | ExprNode | None (ram, 0x4a3910, 1), (register, 0x100, 1) | — | — |
| stmt_486 | StmtNode | return | 0x4a390c | 243 |
| expr_487 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a373c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 1 | 0x4a373c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a373c | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a373c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a373c | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a373c | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a373c | (unique, 0x10000291, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a373c | (unique, 0x10000299, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a373c | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a373c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000299, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4a3740 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 11 | 0x4a3740 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x4a3740 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a3740 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a3740 | (unique, 0x10000207, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a3740 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a3740 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a3740 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a3740 | (unique, 0x10000311, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a3740 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a3744 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4a3744 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a3744 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a3744 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a3744 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4a3748 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x4a3748 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x4a3748 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a3748 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a3748 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a3748 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c7, 8), (const, 0xc, 8) | inferred |
| 31 | 0x4a3748 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a3748 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4a3750 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x4a3754 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x4a3758 | (register, 0x5120, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x4a3764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x4a3764 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a3764 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a3764 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a3764 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4a376c | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a376c | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4a376c | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a376c | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4a376c | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a376c | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4a376c | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4a376c | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4a376c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 50 | 0x4a376c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 51 | 0x4a376c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 52 | 0x4a3778 | (unique, 0x10000379, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4a3778 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a3778 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a3778 | (unique, 0x10000391, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a3778 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a3778 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x4, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x4, 8) | inferred |
| 58 | 0x4a3778 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 59 | 0x4a3778 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 60 | 0x4a3778 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 61 | 0x4a3784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4a3784 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a3784 | (unique, 0x10000267, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4a3784 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4a3790 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 66 | 0x4a3790 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 67 | 0x4a3790 | (unique, 0x10000107, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4a3798 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x4a3798 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 70 | 0x4a379c | (register, 0x50c0, 4) = float_mult((register, 0x4044, 4), (register, 0x4044, 4)) | (register, 0x50c0, 4) | (register, 0x4044, 4), (register, 0x4044, 4) | inferred |
| 71 | 0x4a37a0 | (register, 0x4040, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 72 | 0x4a37a4 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a37a4 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a37a4 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a37a4 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x4, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x4, 8) | inferred |
| 76 | 0x4a37a4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 77 | 0x4a37a4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 78 | 0x4a37a4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 79 | 0x4a37a8 | (unique, 0x176400, 4) = float_mult((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x176400, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 80 | 0x4a37a8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x4a37ac | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 82 | 0x4a37ac | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x4a37b0 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 84 | 0x4a37b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x4a37b8 | (unique, 0x10000127, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4a37b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 87 | 0x4a37bc | (register, 0x50e0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4) | inferred |
| 88 | 0x4a37c8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5160, 4) | inferred |
| 89 | 0x4a37c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a3834, 1) |  | (ram, 0x4a3834, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x4a37d4 | (unique, 0x190f00, 4) = float_mult((register, 0x4044, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x4044, 4), (register, 0x5160, 4) | inferred |
| 91 | 0x4a37d4 | (register, 0x5080, 4) = float_sub((register, 0x4044, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x4044, 4), (unique, 0x190f00, 4) | inferred |
| 92 | 0x4a37d8 | (unique, 0x190f00, 4) = float_mult((register, 0x4040, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x4040, 4), (register, 0x5160, 4) | inferred |
| 93 | 0x4a37d8 | (register, 0x50a0, 4) = float_sub((register, 0x4040, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x4040, 4), (unique, 0x190f00, 4) | inferred |
| 94 | 0x4a37dc | (register, 0x50e0, 4) = float_sub((register, 0x404c, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x404c, 4), (register, 0x5080, 4) | inferred |
| 95 | 0x4a37e0 | (unique, 0x190f00, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (unique, 0x48f00, 4), (register, 0x5160, 4) | inferred |
| 96 | 0x4a37e0 | (register, 0x5060, 4) = float_sub((unique, 0x48f00, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (unique, 0x48f00, 4), (unique, 0x190f00, 4) | inferred |
| 97 | 0x4a37e4 | (register, 0x50c0, 4) = float_sub((register, 0x4048, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x4048, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x4a37e8 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x4044, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x4044, 4) | inferred |
| 99 | 0x4a37ec | (register, 0x5200, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (unique, 0x48f00, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x4a37f0 | (unique, 0x176400, 4) = float_mult((register, 0x4040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x4040, 4), (register, 0x50c0, 4) | inferred |
| 101 | 0x4a37f0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x4a37f4 | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (register, 0x5200, 4) | inferred |
| 103 | 0x4a37f4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x4a3804 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 105 | 0x4a3804 | if ((unique, 0x2800, 1)) goto (ram, 0x4a38f4, 1) |  | (ram, 0x4a38f4, 1), (unique, 0x2800, 1) | inferred |
| 106 | 0x4a3808 | (register, 0x5020, 4) = float_mult((register, 0x4044, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x4044, 4), (register, 0x5140, 4) | inferred |
| 107 | 0x4a380c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x4040, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x4040, 4) | inferred |
| 108 | 0x4a380c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4a3810 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (unique, 0x48f00, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (unique, 0x48f00, 4) | inferred |
| 110 | 0x4a3810 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x4a3818 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x4a3818 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a38f4, 1) |  | (ram, 0x4a38f4, 1), (unique, 0x2b00, 1) | inferred |
| 113 | 0x4a381c | (register, 0x5000, 4) = float_div((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x4a3820 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 115 | 0x4a3820 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x4a3824 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 117 | 0x4a3824 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x4a3828 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 119 | 0x4a3828 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x4a3830 | branch((ram, 0x4a3844, 1)) |  | (ram, 0x4a3844, 1) | inferred |
| 121 | 0x4a3834 | (unique, 0x190f00, 4) = float_mult((register, 0x4040, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x4040, 4), (register, 0x50c0, 4) | inferred |
| 122 | 0x4a3834 | (register, 0x5040, 4) = float_sub((register, 0x4040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4), (unique, 0x190f00, 4) | inferred |
| 123 | 0x4a3838 | (unique, 0x190f00, 4) = float_mult((register, 0x4044, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x4044, 4), (register, 0x50c0, 4) | inferred |
| 124 | 0x4a3838 | (register, 0x5020, 4) = float_sub((register, 0x4044, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x4044, 4), (unique, 0x190f00, 4) | inferred |
| 125 | 0x4a383c | (unique, 0x190f00, 4) = float_mult((unique, 0x48f00, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (unique, 0x48f00, 4), (register, 0x50c0, 4) | inferred |
| 126 | 0x4a383c | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x190f00, 4) | inferred |
| 127 | 0x4a3844 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x4a3844 | (stack, 0xffffffffffffff68, 4) = phi((register, 0x5020, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x4a3844 | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x4a3848 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x4a3848 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x4a3848 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 133 | 0x4a3850 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 134 | 0x4a3854 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 135 | 0x4a3858 | (register, 0x4040, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 136 | 0x4a385c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x4a385c | (unique, 0x10000157, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4a385c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4a3868 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4a3868 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4a3868 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4a3868 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x4, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x4, 8) | inferred |
| 143 | 0x4a3868 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 144 | 0x4a3868 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 145 | 0x4a3868 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 146 | 0x4a3870 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x4a3870 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 148 | 0x4a3870 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4a3874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 150 | 0x4a3878 | (register, 0x4040, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 151 | 0x4a387c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x4a387c | (unique, 0x10000187, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4a387c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8), (const, 0x8, 8) | inferred |
| 154 | 0x4a3884 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4a3884 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4a3884 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4a3884 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 158 | 0x4a3884 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 159 | 0x4a3884 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 160 | 0x4a3884 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 161 | 0x4a388c | (register, 0x4000, 1) = (ram, 0x4a2fd4, 8)((unique, 0x23700, 8), (unique, 0x10000415, 8), (unique, 0x1000041d, 8), (unique, 0x10000425, 8)) | (register, 0x4000, 1) | (ram, 0x4a2fd4, 8), (unique, 0x23700, 8), (unique, 0x10000415, 8), ... | inferred |
| 162 | 0x4a388c | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x178, 4) | inferred |
| 163 | 0x4a388c | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x48f00, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4), (const, 0x178, 4) | inferred |
| 164 | 0x4a388c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x178, 4) | inferred |
| 165 | 0x4a388c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x178, 4) | inferred |
| 166 | 0x4a388c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x178, 4) | inferred |
| 167 | 0x4a388c | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x178, 4) | inferred |
| 168 | 0x4a388c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x178, 4) | inferred |
| 169 | 0x4a388c | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0x178, 4) | inferred |
| 170 | 0x4a388c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x48f00, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (const, 0x178, 4) | inferred |
| 171 | 0x4a388c | (stack, 0xffffffffffffff94, 8) = indirect((register, 0x4040, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff94, 8) | (register, 0x4040, 8), (const, 0x178, 4) | inferred |
| 172 | 0x4a388c | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x48f00, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (const, 0x178, 4) | inferred |
| 173 | 0x4a388c | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x178, 4) | inferred |
| 174 | 0x4a388c | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x178, 4) | inferred |
| 175 | 0x4a388c | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000409, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000409, 4), (const, 0x178, 4) | inferred |
| 176 | 0x4a388c | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000040d, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000040d, 4), (const, 0x178, 4) | inferred |
| 177 | 0x4a388c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000411, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000411, 4), (const, 0x178, 4) | inferred |
| 178 | 0x4a388c | (unique, 0x10000409, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000409, 4) | (register, 0x5100, 4) | inferred |
| 179 | 0x4a388c | (unique, 0x1000040d, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000040d, 4) | (register, 0x5140, 4) | inferred |
| 180 | 0x4a388c | (unique, 0x10000411, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000411, 4) | (register, 0x5120, 4) | inferred |
| 181 | 0x4a388c | (unique, 0x10000415, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000415, 8) | (register, 0x4008, 8) | inferred |
| 182 | 0x4a388c | (unique, 0x1000041d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041d, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x4a388c | (unique, 0x10000425, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000425, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x4a3890 | if ((unique, 0x1000006c, 1)) goto (ram, 0x4a38ec, 1) |  | (ram, 0x4a38ec, 1), (unique, 0x1000006c, 1) | inferred |
| 185 | 0x4a3890 | (unique, 0x1000006c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000006c, 1) | (register, 0x4000, 1) | inferred |
| 186 | 0x4a3894 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 187 | 0x4a3898 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 188 | 0x4a3898 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x4a389c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 190 | 0x4a38a0 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 191 | 0x4a38a0 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x4a38a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 193 | 0x4a38a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 194 | 0x4a38ac | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 195 | 0x4a38b8 | (register, 0x5120, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5120, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 196 | 0x4a38bc | (register, 0x5000, 4) = (ram, 0x4a35a4, 8)((unique, 0x1000042d, 8), (unique, 0x10000435, 8), (unique, 0x1000043d, 8), (register, 0x4018, 8), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x4a35a4, 8), (unique, 0x1000042d, 8), (unique, 0x10000435, 8... | inferred |
| 197 | 0x4a38bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4) | inferred |
| 198 | 0x4a38bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a7, 4) | inferred |
| 199 | 0x4a38bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a7, 4) | inferred |
| 200 | 0x4a38bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1a7, 4) | inferred |
| 201 | 0x4a38bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4) | inferred |
| 202 | 0x4a38bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a7, 4) | inferred |
| 203 | 0x4a38bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a7, 4) | inferred |
| 204 | 0x4a38bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a7, 4) | inferred |
| 205 | 0x4a38bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4) | inferred |
| 206 | 0x4a38bc | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x1a7, 4) | inferred |
| 207 | 0x4a38bc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4) | inferred |
| 208 | 0x4a38bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a7, 4) | inferred |
| 209 | 0x4a38bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a7, 4) | inferred |
| 210 | 0x4a38bc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a7, 4) | inferred |
| 211 | 0x4a38bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a7, 4) | inferred |
| 212 | 0x4a38bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a7, 4) | inferred |
| 213 | 0x4a38bc | (unique, 0x1000042d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042d, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x4a38bc | (unique, 0x10000435, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000435, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x4a38bc | (unique, 0x1000043d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043d, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x4a38c0 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x4a38c4 | if ((register, 0x100, 1)) goto (ram, 0x4a38ec, 1) |  | (ram, 0x4a38ec, 1), (register, 0x100, 1) | inferred |
| 218 | 0x4a38c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 219 | 0x4a38cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 220 | 0x4a38d0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 221 | 0x4a38e0 | (register, 0x5000, 4) = (ram, 0x4a35a4, 8)((unique, 0x10000445, 8), (unique, 0x1000044d, 8), (unique, 0x10000455, 8), (register, 0x4018, 8), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x4a35a4, 8), (unique, 0x10000445, 8), (unique, 0x1000044d, 8... | inferred |
| 222 | 0x4a38e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4) | inferred |
| 223 | 0x4a38e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4) | inferred |
| 224 | 0x4a38e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1cb, 4) | inferred |
| 225 | 0x4a38e0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1cb, 4) | inferred |
| 226 | 0x4a38e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4) | inferred |
| 227 | 0x4a38e0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1cb, 4) | inferred |
| 228 | 0x4a38e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4) | inferred |
| 229 | 0x4a38e0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cb, 4) | inferred |
| 230 | 0x4a38e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4) | inferred |
| 231 | 0x4a38e0 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x1cb, 4) | inferred |
| 232 | 0x4a38e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4) | inferred |
| 233 | 0x4a38e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1cb, 4) | inferred |
| 234 | 0x4a38e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4) | inferred |
| 235 | 0x4a38e0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1cb, 4) | inferred |
| 236 | 0x4a38e0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1cb, 4) | inferred |
| 237 | 0x4a38e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4) | inferred |
| 238 | 0x4a38e0 | (unique, 0x10000445, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000445, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x4a38e0 | (unique, 0x1000044d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044d, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x4a38e0 | (unique, 0x10000455, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000455, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x4a38e4 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x4a38e8 | if ((register, 0x100, 1)) goto (ram, 0x4a3910, 1) |  | (ram, 0x4a3910, 1), (register, 0x100, 1) | inferred |
| 243 | 0x4a390c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 244 | 0x4a390c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 245 | 0x4a390c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 246 | 0x4a390c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 247 | 0x4a390c | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 248 | 0x4a390c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 249 | 0x4a3910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 250 | 0x4a3914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 251 | 0x4a3918 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 252 | 0x4a3924 | (register, 0x5000, 4) = (ram, 0x4a35a4, 8)((unique, 0x1000045d, 8), (unique, 0x10000465, 8), (unique, 0x1000046d, 8), (register, 0x4018, 8), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x4a35a4, 8), (unique, 0x1000045d, 8), (unique, 0x10000465, 8... | inferred |
| 253 | 0x4a3924 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x219, 4) | inferred |
| 254 | 0x4a3924 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x219, 4) | inferred |
| 255 | 0x4a3924 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x219, 4) | inferred |
| 256 | 0x4a3924 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x219, 4) | inferred |
| 257 | 0x4a3924 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x219, 4) | inferred |
| 258 | 0x4a3924 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x219, 4) | inferred |
| 259 | 0x4a3924 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x219, 4) | inferred |
| 260 | 0x4a3924 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x219, 4) | inferred |
| 261 | 0x4a3924 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x219, 4) | inferred |
| 262 | 0x4a3924 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x219, 4) | inferred |
| 263 | 0x4a3924 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x219, 4) | inferred |
| 264 | 0x4a3924 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x219, 4) | inferred |
| 265 | 0x4a3924 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x219, 4) | inferred |
| 266 | 0x4a3924 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x219, 4) | inferred |
| 267 | 0x4a3924 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x219, 4) | inferred |
| 268 | 0x4a3924 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x219, 4) | inferred |
| 269 | 0x4a3924 | (unique, 0x1000045d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045d, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x4a3924 | (unique, 0x10000465, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000465, 8) | (unique, 0x23700, 8) | inferred |
| 271 | 0x4a3924 | (unique, 0x1000046d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046d, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x4a3928 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3724\n0x4a37c8"]
    BB1["Block 1\n0x4a3834\n0x4a3840"]
    BB2["Block 2\n0x4a37cc\n0x4a3804"]
    BB3["Block 3\n0x4a3808\n0x4a3818"]
    BB4["Block 4\n0x4a38f4\n0x4a390c"]
    BB5["Block 5\n0x4a381c\n0x4a3830"]
    BB6["Block 6\n0x4a3844\n0x4a3890"]
    BB7["Block 7\n0x4a3894\n0x4a38c4"]
    BB8["Block 8\n0x4a38c8\n0x4a38e8"]
    BB9["Block 9\n0x4a38f8\n0x4a3930"]
    BB10["Block 10\n0x4a38ec\n0x4a390c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3724 | 0x4a37c8 | 0 | 2 |
| 1 | 0x4a3834 | 0x4a3840 | 1 | 1 |
| 2 | 0x4a37cc | 0x4a3804 | 1 | 2 |
| 3 | 0x4a3808 | 0x4a3818 | 1 | 2 |
| 4 | 0x4a38f4 | 0x4a390c | 2 | 0 |
| 5 | 0x4a381c | 0x4a3830 | 1 | 1 |
| 6 | 0x4a3844 | 0x4a3890 | 2 | 2 |
| 7 | 0x4a3894 | 0x4a38c4 | 1 | 2 |
| 8 | 0x4a38c8 | 0x4a38e8 | 1 | 2 |
| 9 | 0x4a38f8 | 0x4a3930 | 1 | 0 |
| 10 | 0x4a38ec | 0x4a390c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3724\n0x4a37cb"]
    BB1["Block 1\n0x4a37cc\n0x4a3807"]
    BB2["Block 2\n0x4a3808\n0x4a381b"]
    BB3["Block 3\n0x4a381c\n0x4a3833"]
    BB4["Block 4\n0x4a3834\n0x4a3843"]
    BB5["Block 5\n0x4a3844\n0x4a3893"]
    BB6["Block 6\n0x4a3894\n0x4a38c7"]
    BB7["Block 7\n0x4a38c8\n0x4a38eb"]
    BB8["Block 8\n0x4a38ec\n0x4a38f3"]
    BB9["Block 9\n0x4a38f4\n0x4a38f7"]
    BB10["Block 10\n0x4a38f8\n0x4a390f"]
    BB11["Block 11\n0x4a3910\n0x4a3933"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3724 | 0x4a37cb | 42 |
| 1 | 0x4a37cc | 0x4a3807 | 15 |
| 2 | 0x4a3808 | 0x4a381b | 5 |
| 3 | 0x4a381c | 0x4a3833 | 6 |
| 4 | 0x4a3834 | 0x4a3843 | 4 |
| 5 | 0x4a3844 | 0x4a3893 | 20 |
| 6 | 0x4a3894 | 0x4a38c7 | 13 |
| 7 | 0x4a38c8 | 0x4a38eb | 9 |
| 8 | 0x4a38ec | 0x4a38f3 | 2 |
| 9 | 0x4a38f4 | 0x4a38f7 | 1 |
| 10 | 0x4a38f8 | 0x4a390f | 6 |
| 11 | 0x4a3910 | 0x4a3933 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pA | CColSphere * |
| parameter | pP | CColTriangle * |
| parameter | pB | CColSphere * |
| parameter | pVerts | CollisionVector * |
| parameter | pPlane | CColTrianglePlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a2fd4, 8) |
| call_arg | callee: (ram, 0x4a35a4, 8) |
| call_arg | callee: (ram, 0x4a35a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4a35a4, 8) |

## Call Graph

```mermaid
flowchart LR
    SphereCastVersusVsPoly["SphereCastVersusVsPoly"]
    SphereCastVsCaches_caller["SphereCastVsCaches"]
    SphereCastVsCaches_caller --> SphereCastVersusVsPoly
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> SphereCastVersusVsPoly
    PointInPoly_callee["PointInPoly"]
    SphereCastVersusVsPoly -->|"call"| PointInPoly_callee
    ClosestSquaredDistanceBetweenFiniteLines_callee["ClosestSquaredDistanceBetweenFiniteLines"]
    SphereCastVersusVsPoly -->|"call"| ClosestSquaredDistanceBetweenFiniteLines_callee
    ClosestSquaredDistanceBetweenFiniteLines_callee["ClosestSquaredDistanceBetweenFiniteLines"]
    SphereCastVersusVsPoly -->|"call"| ClosestSquaredDistanceBetweenFiniteLines_callee
    ClosestSquaredDistanceBetweenFiniteLines_callee["ClosestSquaredDistanceBetweenFiniteLines"]
    SphereCastVersusVsPoly -->|"call"| ClosestSquaredDistanceBetweenFiniteLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PointInPoly` | `CCollision` | `0x4a2fd4` | `0x4a388c` | No | No |  |
| `ClosestSquaredDistanceBetweenFiniteLines` | `—` | `0x4a35a4` | `0x4a38bc` | No | No |  |
| `ClosestSquaredDistanceBetweenFiniteLines` | `—` | `0x4a35a4` | `0x4a38e0` | No | No |  |
| `ClosestSquaredDistanceBetweenFiniteLines` | `—` | `0x4a35a4` | `0x4a3924` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f20` | — | — | INDIRECTION | No | Yes |
| `0x8b1580` | — | — | DATA | No | Yes |
| `0x4a1974` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a19f4` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1bac` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1c38` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2d18` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

