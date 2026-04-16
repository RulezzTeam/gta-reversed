# Function: `AddObjects`

> **Qualified Name:** `ProcSurfaceInfo_c::AddObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ff24` |
| **Signature** | `int32 AddObjects(ProcSurfaceInfo_c * this, CPlantLocTri * pLocTri)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `ProcSurfaceInfo_c` |
| **Class** | `ProcSurfaceInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 271 |
| **Body Range** | `0x63ff24` .. `0x64035f` |

## Function Metadata

**Comment:**

ProcObjects.cpp:356
DWARF DIE: bb79e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 AddObjects(ProcSurfaceInfo_c * this, CPlantLocTri * pLocTri)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63ff24
 * Qualified namespace: ProcSurfaceInfo_c
 * Class / struct (namespace): ProcSurfaceInfo_c
 * Signature: int32 AddObjects(ProcSurfaceInfo_c * this, CPlantLocTri * pLocTri)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AddObject @ 0x63f8d4 | ProcSurfaceInfo_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * TYPE: ProcSurfaceInfo_c * | ProcSurfaceInfo_c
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
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: EntityItem_c * | EntityItem_c
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 * TYPE: double | double
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ProcObjects.cpp:356
   DWARF DIE: bb79e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 AddObjects(ProcSurfaceInfo_c * this, CPlantLocTri * pLocTri) */

int32 __thiscall ProcSurfaceInfo_c::AddObjects(ProcSurfaceInfo_c *this,CPlantLocTri *pLocTri)

{
  CSimpleTransform *pCVar1;
  CPlantLocTri *pCVar2;
  CPlantLocTri *pCVar3;
  CVector normal;
  uint __seed;
  int iVar4;
  EntityItem_c *pEVar5;
  uint8 lighting;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  CVector *pCVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float fVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  RwReal RVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  CVector CVar30;
  CVector pos;
  CVector pos_00;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  
  pCVar7 = &pLocTri->m_V2;
                    /* Unresolved local var: float distTriToCamSq@[???]
                       Unresolved local var: CVector p1p2@[???]
                       Unresolved local var: CVector p1p3@[???]
                       Unresolved local var: int32 numObjectsAdded@[???]
                       Unresolved local var: CVector normal@[???]
                       Unresolved local var: CVector centre@[???]
                       Unresolved local var: CVector p2p3@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar22 = (pCVar7->super_RwV3d).x;
  local_90.super_RwV3d.x = (pLocTri->m_V1).super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar23 = (pLocTri->m_V3).super_RwV3d.x;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar8 = (pLocTri->m_V1).super_RwV3d.y;
  uVar9 = (pLocTri->m_V1).super_RwV3d.z;
  uVar20 = (pLocTri->m_V2).super_RwV3d.y;
  uVar21 = (pLocTri->m_V2).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar27 = (pLocTri->m_V3).super_RwV3d.y;
  uVar29 = (pLocTri->m_V3).super_RwV3d.z;
  fVar12 = (pCVar1->m_translate).super_RwV3d.x - (local_90.super_RwV3d.x + fVar22 + fVar23) * 0.3333
  ;
  dVar19 = *(double *)&(pCVar1->m_translate).super_RwV3d.y -
           (double)CONCAT44(((float)uVar9 + (float)uVar21 + (float)uVar29) * 0.3333,
                            ((float)uVar8 + (float)uVar20 + (float)uVar27) * 0.3333);
  fVar13 = SUB84(dVar19,0);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar15 = (float)((ulong)dVar19 >> 0x20);
  if (this->m_minDistSq <= fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.x = fVar22 - local_90.super_RwV3d.x;
    local_80.super_RwV3d.y = (float)uVar20 - (float)uVar8;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = fVar23 - local_90.super_RwV3d.x;
    local_90.super_RwV3d.y = (float)uVar27 - (float)uVar8;
    local_80.super_RwV3d.z = (float)uVar21 - (float)uVar9;
    local_90.super_RwV3d.z = (float)uVar29 - (float)uVar9;
    CVar30 = CrossProduct(&local_90,&local_80);
    local_a0.super_RwV3d.z = CVar30.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar30.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar30.super_RwV3d.x;
    if (this->m_useGrid == 0.0) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: float triArea@[???]
                       Unresolved local var: float numObjects@[???]
                       Unresolved local var: float seedF@[???]
                       Unresolved local var: uint32 seed@[???]
                       Unresolved local var: int32 storedSeed@[???] */
      fVar25 = (pLocTri->m_V1).super_RwV3d.x;
      fVar11 = (pLocTri->m_V1).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar16 = (pLocTri->m_V1).super_RwV3d.z;
      fVar28 = (pLocTri->m_V2).super_RwV3d.x;
      fVar13 = (pLocTri->m_V2).super_RwV3d.y;
      fVar14 = (pLocTri->m_V2).super_RwV3d.z;
      fVar15 = (pLocTri->m_V3).super_RwV3d.x;
      fVar24 = (pLocTri->m_V3).super_RwV3d.y;
      fVar18 = this->m_density *
               SQRT(local_a0.super_RwV3d.y * local_a0.super_RwV3d.y +
                    local_a0.super_RwV3d.x * local_a0.super_RwV3d.x +
                    local_a0.super_RwV3d.z * local_a0.super_RwV3d.z) * 0.5;
      fVar12 = (pLocTri->m_V3).super_RwV3d.z;
      iVar17 = this->m_modelIndex;
                    /* Begin: inline int32 GetRandomNumber(void) */
      __seed = rand();
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
      srand((int)(fVar25 + fVar11 + fVar16 + fVar28 + fVar13 + fVar14 + fVar15 + fVar24 + fVar12 +
                 (float)iVar17));
      iVar17 = 0;
      if (0.0 < fVar18) {
        do {
                    /* Begin: lexical_block_10_3
                       Unresolved local var: float chance@[???] */
          fVar12 = 1.0;
          if (fVar18 < 1.0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
            iVar4 = rand();
            fVar12 = (float)iVar4 * 4.656613e-10 + 0.0;
          }
          if (fVar12 < fVar18) {
                    /* Begin: lexical_block_10_3_1
                       Unresolved local var: float rand1@[???]
                       Unresolved local var: float rand2@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: EntityItem_c * pEntityItem@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max) */
            iVar4 = rand();
            fVar14 = (float)iVar4 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
            iVar4 = rand();
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar24 = (pLocTri->m_V1).super_RwV3d.x;
            fVar11 = (pLocTri->m_V1).super_RwV3d.y;
            fVar12 = fVar14 * local_80.super_RwV3d.x;
            fVar25 = (pLocTri->m_V1).super_RwV3d.z;
            fVar13 = fVar14 * local_80.super_RwV3d.y;
            fVar15 = local_80.super_RwV3d.z * fVar14;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar14 = fVar14 * ((float)iVar4 * 4.656613e-10 + 0.0);
            CVector::Normalise(&local_a0);
            CVar30.super_RwV3d.y = local_a0.super_RwV3d.y;
            CVar30.super_RwV3d.x = local_a0.super_RwV3d.x;
            CVar30.super_RwV3d.z = local_a0.super_RwV3d.z;
            pos_00.super_RwV3d.y = fVar11 + fVar13 + fVar14 * ((float)uVar27 - (float)uVar20);
            pos_00.super_RwV3d.x = fVar24 + fVar12 + fVar14 * (fVar23 - fVar22);
            pos_00.super_RwV3d.z = fVar25 + fVar15 + fVar14 * ((float)uVar29 - (float)uVar21);
            pEVar5 = AddObject(this,pos_00,CVar30,lighting);
            if (pEVar5 != (EntityItem_c *)0x0) {
              iVar17 = iVar17 + 1;
              pEVar5->pLocTri = pLocTri;
            }
          }
          fVar18 = fVar18 + -1.0;
        } while (0.0 < fVar18);
      }
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
      srand(__seed);
    }
    else {
                    /* Begin: lexical_block_9
                       Unresolved local var: float minX@[???]
                       Unresolved local var: float maxX@[???]
                       Unresolved local var: float minY@[???]
                       Unresolved local var: float maxY@[???]
                       Unresolved local var: int startX@[???]
                       Unresolved local var: int endX@[???]
                       Unresolved local var: int startY@[???]
                       Unresolved local var: int endY@[???] */
      fVar22 = (pLocTri->m_V1).super_RwV3d.x;
      fVar23 = (pLocTri->m_V1).super_RwV3d.y;
      fVar13 = (pLocTri->m_V2).super_RwV3d.x;
      fVar12 = (pLocTri->m_V2).super_RwV3d.y;
      fVar15 = (pLocTri->m_V3).super_RwV3d.x;
      fVar25 = (pLocTri->m_V3).super_RwV3d.y;
      fVar24 = this->m_spacing;
      uVar10 = NEON_fminnm(fVar22,fVar13);
      if (fVar22 <= fVar13) {
        fVar22 = fVar13;
      }
      fVar13 = (float)NEON_fminnm(uVar10,fVar15);
      if (fVar22 <= fVar15) {
        fVar22 = fVar15;
      }
      pCVar2 = pLocTri;
      if (fVar12 <= fVar23) {
        pCVar2 = (CPlantLocTri *)pCVar7;
      }
      pCVar3 = pLocTri;
      if (fVar23 <= fVar12) {
        pCVar3 = (CPlantLocTri *)pCVar7;
      }
      RVar26 = (pCVar2->m_V1).super_RwV3d.y;
      fVar23 = (pCVar3->m_V1).super_RwV3d.y;
      CVector::Normalise(&local_a0);
                    /* Begin: lexical_block_9_0 - Disjoint
                       Unresolved local var: float i@[???] */
      fVar12 = (float)(int)(fVar24 * (float)(int)(fVar13 / fVar24));
      fVar22 = (float)(int)(fVar24 * (float)((int)(fVar22 / fVar24) + 1));
      iVar17 = 0;
      if (fVar12 < fVar22) {
        fVar13 = (float)NEON_fminnm(RVar26,fVar25);
        if (fVar23 <= fVar25) {
          fVar23 = fVar25;
        }
        fVar13 = (float)(int)(fVar24 * (float)(int)(fVar13 / fVar24));
        fVar23 = (float)(int)(fVar24 * (float)((int)(fVar23 / fVar24) + 1));
        uVar6 = extraout_x1;
        do {
                    /* Begin: lexical_block_9_0_0
                       Unresolved local var: float j@[???] */
          fVar15 = fVar13;
          if (fVar23 <= fVar13) {
            fVar24 = this->m_spacing;
          }
          else {
            do {
                    /* Begin: lexical_block_9_0_0_0
                       Unresolved local var: float z@[???] */
              fVar24 = (pLocTri->m_V1).super_RwV3d.x;
              fVar25 = (pLocTri->m_V1).super_RwV3d.y;
              fVar11 = (pLocTri->m_V3).super_RwV3d.x;
              fVar14 = (pLocTri->m_V3).super_RwV3d.y;
                    /* Begin: inline bool8 IsPtInTriangle2D(ProcSurfaceInfo_c * this, float x, float
                       y, CVector v1, CVector v2, CVector v3, CVector normal, float * z)
                       Unresolved local var: float dot3@[???]
                       Unresolved local var: float dot1@[???]
                       Unresolved local var: float dot2@[???] */
              if ((fVar11 - fVar24) * (fVar14 - fVar15) + (fVar25 - fVar14) * (fVar11 - fVar12) <=
                  0.0) {
                fVar16 = (pLocTri->m_V2).super_RwV3d.x;
                fVar18 = (pLocTri->m_V2).super_RwV3d.y;
                    /* Begin: lexical_block_9_0_0_0_1 - Disjoint
                       Unresolved local var: EntityItem_c * pEntityItem@[???]
                       Unresolved local var: CVector currPos@[???] */
                if ((((fVar24 - fVar12) * (fVar18 - fVar25) + (fVar24 - fVar16) * (fVar25 - fVar15)
                      <= 0.0) &&
                    ((fVar16 - fVar12) * (fVar14 - fVar18) + (fVar16 - fVar11) * (fVar18 - fVar15)
                     <= 0.0)) &&
                   (normal.super_RwV3d.y = local_a0.super_RwV3d.y,
                   normal.super_RwV3d.x = local_a0.super_RwV3d.x,
                   normal.super_RwV3d.z = local_a0.super_RwV3d.z,
                   pos.super_RwV3d.z =
                        ((-(fVar15 * local_a0.super_RwV3d.y) - fVar12 * local_a0.super_RwV3d.x) +
                        fVar25 * local_a0.super_RwV3d.y + local_a0.super_RwV3d.x * fVar24 +
                        (pLocTri->m_V1).super_RwV3d.z * local_a0.super_RwV3d.z) /
                        local_a0.super_RwV3d.z, pos.super_RwV3d.y = fVar15,
                   pos.super_RwV3d.x = fVar12, pEVar5 = AddObject(this,pos,normal,(uint8)uVar6),
                   uVar6 = extraout_x1_00, pEVar5 != (EntityItem_c *)0x0)) {
                  iVar17 = iVar17 + 1;
                  pEVar5->pLocTri = pLocTri;
                }
              }
              fVar24 = this->m_spacing;
              fVar15 = fVar15 + fVar24;
            } while (fVar15 < fVar23);
          }
          fVar12 = fVar12 + fVar24;
        } while (fVar12 < fVar22);
      }
    }
  }
  else {
    iVar17 = 0;
  }
  return iVar17;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63ff60` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 1 | `0x63ff60` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63ff60` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63ff60` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63ff70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 5 | `0x63ff70` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63ff70` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63ff70` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63ff74` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63ff74` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63ff74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63ff7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63ff80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x63ff84` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 14 | `0x63ff84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63ff84` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63ff84` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63ff88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x63ff88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007b1, 8), (unique, 0x100007b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x63ff88` | **COPY** | `(unique, 0x100007b1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x63ff88` | **COPY** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007fd, 8)` | Direct copy/assignment of a value |
| 21 | `0x63ff88` | **CAST** | `(unique, 0x100007fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x63ff8c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63ff8c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63ff8c` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63ff8c` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63ff8c` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63ff8c` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000719, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63ff8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000709, 8)` | Load value from memory address |
| 29 | `0x63ff8c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000721, 8)` | Load value from memory address |
| 30 | `0x63ff90` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63ff90` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63ff90` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63ff90` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63ff90` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63ff90` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63ff90` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000739, 8)` | Load value from memory address |
| 37 | `0x63ff90` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000751, 8)` | Load value from memory address |
| 38 | `0x63ff94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8)` | Load value from memory address |
| 39 | `0x63ff94` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63ff94` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63ff94` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63ff98` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63ff98` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63ff98` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000761, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63ff98` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63ff98` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63ff98` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(unique, 0x10000779, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63ff98` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000769, 8)` | Load value from memory address |
| 49 | `0x63ff98` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (unique, 0x10000781, 8)` | Load value from memory address |
| 50 | `0x63ff9c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 51 | `0x63ffa0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000805, 8)` | Load value from memory address |
| 52 | `0x63ffa0` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63ffa0` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63ffa0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000631, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63ffa0` | **CAST** | `(unique, 0x10000805, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x63ffa4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5120, 4)` | Floating-point addition |
| 57 | `0x63ffa8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| 58 | `0x63ffa8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 59 | `0x63ffac` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x1000080d, 4), (unique, 0x10000811, 4)` | Floating-point addition |
| 60 | `0x63ffac` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(unique, 0x10000815, 4), (unique, 0x10000819, 4)` | Floating-point addition |
| 61 | `0x63ffac` | **CAST** | `(unique, 0x1000080d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 62 | `0x63ffac` | **CAST** | `(unique, 0x10000811, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 63 | `0x63ffac` | **CAST** | `(unique, 0x10000815, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 64 | `0x63ffac` | **CAST** | `(unique, 0x10000819, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 65 | `0x63ffb4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x1000081d, 4)` | Floating-point addition |
| 66 | `0x63ffb4` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (unique, 0x10000821, 4)` | Floating-point addition |
| 67 | `0x63ffb4` | **CAST** | `(unique, 0x1000081d, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 68 | `0x63ffb4` | **CAST** | `(unique, 0x10000821, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 69 | `0x63ffb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x63ffb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63ffbc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| 72 | `0x63ffbc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| 73 | `0x63ffbc` | **FLOAT_SUB** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (unique, 0x10000825, 8)` | Floating-point subtraction |
| 74 | `0x63ffbc` | **PIECE** | `(unique, 0x100000cb, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 75 | `0x63ffbc` | **CAST** | `(unique, 0x10000825, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 76 | `0x63ffc0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 77 | `0x63ffc0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x50c4, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 78 | `0x63ffc0` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x63ffc0` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x10000789, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x63ffc0` | **INT_RIGHT** | `(unique, 0x10000789, 8)` | `(unique, 0x1000082d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x63ffc0` | **CAST** | `(unique, 0x1000082d, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 82 | `0x63ffc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 83 | `0x63ffc4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x63ffcc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 85 | `0x63ffd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 86 | `0x63ffd4` | **CBRANCH** | `` | `(ram, 0x63ffe0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x63ffd8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x63ffdc` | **BRANCH** | `` | `(ram, 0x640338, 1)` | Unconditional jump to target address |
| 89 | `0x63ffe0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x63ffe4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000835, 4), (unique, 0x10000839, 4)` | Floating-point subtraction |
| 91 | `0x63ffe4` | **CAST** | `(unique, 0x10000835, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 92 | `0x63ffe4` | **CAST** | `(unique, 0x10000839, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 93 | `0x63fff4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 94 | `0x63fff8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000083d, 4), (unique, 0x10000841, 4)` | Floating-point subtraction |
| 95 | `0x63fff8` | **CAST** | `(unique, 0x1000083d, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 96 | `0x63fff8` | **CAST** | `(unique, 0x10000841, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 97 | `0x63fffc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x10000845, 4), (unique, 0x10000849, 4)` | Floating-point subtraction |
| 98 | `0x63fffc` | **CAST** | `(unique, 0x10000845, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 99 | `0x63fffc` | **CAST** | `(unique, 0x10000849, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 100 | `0x640004` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000084d, 4), (unique, 0x10000851, 4)` | Floating-point subtraction |
| 101 | `0x640004` | **CAST** | `(unique, 0x1000084d, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 102 | `0x640004` | **CAST** | `(unique, 0x10000851, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 103 | `0x640008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x64000c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x640020` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x640020` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x640020` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x640020` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x640020` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x640020` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x640020` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x640020` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x640020` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5060, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x640020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x50a0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x640020` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x64002c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x64002c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x640030` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 119 | `0x640034` | **CBRANCH** | `` | `(ram, 0x6401d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 120 | `0x640038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000641, 8)` | Load value from memory address |
| 121 | `0x640038` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x640038` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x640038` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x640038` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x640038` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x640038` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x640038` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x64003c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 129 | `0x64003c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x64003c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x64003c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x64003c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x64003c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x64003c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x64003c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x640040` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 137 | `0x640040` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 138 | `0x640040` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x640040` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x640040` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x640040` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x640040` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x640040` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x640044` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x640044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x640048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x64004c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 148 | `0x640050` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 149 | `0x640054` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 150 | `0x640054` | **CBRANCH** | `` | `(ram, 0x640058, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x640054` | **COPY** | `(unique, 0x100007d9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 152 | `0x640054` | **COPY** | `(unique, 0x100007dd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 153 | `0x640058` | **CALLOTHER** | `(unique, 0x10000865, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 154 | `0x640058` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007d9, 4), (unique, 0x100007dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x640058` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| 156 | `0x64005c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 157 | `0x64005c` | **CBRANCH** | `` | `(ram, 0x640060, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x64005c` | **COPY** | `(unique, 0x100007e1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 159 | `0x64005c` | **COPY** | `(unique, 0x100007e5, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 160 | `0x640060` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 161 | `0x640060` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007a1, 8), (unique, 0x100007a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x640060` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(unique, 0x100007e1, 4), (unique, 0x100007e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x640060` | **COPY** | `(unique, 0x100007a1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 164 | `0x640060` | **COPY** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000869, 8)` | Direct copy/assignment of a value |
| 165 | `0x640060` | **CAST** | `(unique, 0x10000869, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 166 | `0x640064` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 167 | `0x640064` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x640064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000791, 8), (unique, 0x10000799, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x640064` | **COPY** | `(unique, 0x10000791, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 170 | `0x640064` | **COPY** | `(unique, 0x10000799, 8)` | `(unique, 0x10000871, 8)` | Direct copy/assignment of a value |
| 171 | `0x640064` | **CAST** | `(unique, 0x10000871, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 172 | `0x640068` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point division |
| 173 | `0x64006c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100000ef, 4), (register, 0x5120, 4)` | Floating-point division |
| 174 | `0x640070` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x640070` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x640070` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x640070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x640074` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x640074` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x640074` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x640074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x640078` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 183 | `0x64007c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 184 | `0x640080` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 185 | `0x640084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 186 | `0x640088` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 187 | `0x64008c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 188 | `0x640090` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 189 | `0x640094` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 190 | `0x640098` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 191 | `0x64009c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 192 | `0x64009c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x64009c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x64009c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6400a0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 204 | `0x6400a4` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 205 | `0x6400a8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x6400ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 207 | `0x6400b0` | **CBRANCH** | `` | `(ram, 0x640338, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6400b4` | **CALLOTHER** | `(unique, 0x10000879, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (register, 0x5160, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 209 | `0x6400b4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| 210 | `0x6400b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 211 | `0x6400b8` | **CBRANCH** | `` | `(ram, 0x6400bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6400b8` | **COPY** | `(unique, 0x100007e9, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 213 | `0x6400b8` | **COPY** | `(unique, 0x100007ed, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 214 | `0x6400bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point division |
| 215 | `0x6400bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007e9, 4), (unique, 0x100007ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6400c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 217 | `0x6400c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 218 | `0x6400c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 219 | `0x6400cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 220 | `0x6400d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x6400d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 222 | `0x6400d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x6400dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x6400e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 225 | `0x6400e4` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 226 | `0x6400e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 227 | `0x6400ec` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 228 | `0x6400ec` | **COPY** | `(unique, 0x100007d1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 229 | `0x6400f0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100007d1, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6400f0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6400f0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6400f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 233 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6400f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6400f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6400f4` | **CBRANCH** | `` | `(ram, 0x6401c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6400f4` | **COPY** | `(unique, 0x100007f5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 245 | `0x6400fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000671, 8)` | Load value from memory address |
| 246 | `0x6400fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 247 | `0x6400fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6400fc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6400fc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100007f1, 4), (unique, 0x100007f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6400fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6400fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6400fc` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6400fc` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6400fc` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6400fc` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6400fc` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6400fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000519, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x640100` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 267 | `0x640100` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 268 | `0x640100` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x640100` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x640100` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x640100` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x640100` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x640100` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000531, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x640104` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 275 | `0x640108` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 276 | `0x64010c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 277 | `0x640110` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 278 | `0x640114` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 279 | `0x640118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 280 | `0x640118` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x640120` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 282 | `0x640120` | **CBRANCH** | `` | `(ram, 0x6401ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 283 | `0x640124` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 284 | `0x640124` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 285 | `0x640124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x640124` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x640124` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x640124` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x640124` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x640124` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000549, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x640128` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 292 | `0x64012c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 293 | `0x640130` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 294 | `0x640134` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 295 | `0x640138` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 296 | `0x64013c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 297 | `0x64013c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x640144` | **CBRANCH** | `` | `(ram, 0x6401ac, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 299 | `0x640144` | **FLOAT_LESSEQUAL** | `(unique, 0x10000173, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 300 | `0x640148` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 301 | `0x64014c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 302 | `0x640150` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 303 | `0x640154` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 304 | `0x640158` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 305 | `0x64015c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 306 | `0x64015c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 307 | `0x640164` | **CBRANCH** | `` | `(ram, 0x6401ac, 1), (unique, 0x10000174, 1)` | Conditional branch based on boolean condition |
| 308 | `0x640164` | **FLOAT_LESSEQUAL** | `(unique, 0x10000174, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 309 | `0x64016c` | **PIECE** | `(unique, 0x10000176, 8)` | `(unique, 0x1000017a, 4), (unique, 0x10000176, 4)` | Concatenate two values into a larger one |
| 310 | `0x64016c` | **PIECE** | `(unique, 0x10000176, 12)` | `(unique, 0x1000017e, 4), (unique, 0x10000176, 8)` | Concatenate two values into a larger one |
| 311 | `0x64016c` | **COPY** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 312 | `0x64016c` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 313 | `0x64016c` | **COPY** | `(unique, 0x10000176, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 314 | `0x640170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x640170` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x640170` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x640170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x640178` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 319 | `0x64017c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 320 | `0x640180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 321 | `0x640180` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x640184` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 323 | `0x640184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 324 | `0x640188` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 325 | `0x640188` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 326 | `0x640188` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 327 | `0x64018c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 328 | `0x640190` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point division |
| 329 | `0x64019c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x63f8d4, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 330 | `0x64019c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 331 | `0x64019c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 332 | `0x64019c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x64019c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x64019c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x64019c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x64019c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 345 | `0x64019c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 346 | `0x6401a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x6401a0` | **CBRANCH** | `` | `(ram, 0x6401ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6401a0` | **COPY** | `(unique, 0x100007c1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 349 | `0x6401a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 350 | `0x6401a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 351 | `0x6401a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6401a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6401ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x6401ac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6401ac` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6401ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6401ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6401ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6401b0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 368 | `0x6401b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 369 | `0x6401b8` | **CBRANCH** | `` | `(ram, 0x6400fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 370 | `0x6401b8` | **COPY** | `(unique, 0x100007f1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 371 | `0x6401c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x6401c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6401c4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 374 | `0x6401c4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6401c4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6401c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6401c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6401c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6401c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 388 | `0x6401cc` | **CBRANCH** | `` | `(ram, 0x6400f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6401d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 390 | `0x6401d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 391 | `0x6401d4` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6401d4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6401d4` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6401d4` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6401d4` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6401d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000571, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6401d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 398 | `0x6401dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x6401dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6401e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 401 | `0x6401e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 402 | `0x6401e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 403 | `0x6401e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 404 | `0x6401ec` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 405 | `0x6401ec` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000581, 8)` | Load value from memory address |
| 406 | `0x6401ec` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6401ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6401ec` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6401ec` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6401ec` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6401ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000589, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6401f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 413 | `0x6401f4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 414 | `0x6401f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 415 | `0x6401f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 416 | `0x6401f8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6401f8` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6401f8` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6401f8` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6401f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000599, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6401f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6401fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 423 | `0x640200` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 424 | `0x640200` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 425 | `0x640200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x640200` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x640200` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x640200` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x640200` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x640200` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x640204` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 432 | `0x640208` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x640208` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x640208` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x640208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x64020c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x64020c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x640210` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 439 | `0x640214` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 440 | `0x640218` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 441 | `0x64021c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 442 | `0x640220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 443 | `0x640224` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 444 | `0x640228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 445 | `0x64022c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 446 | `0x640230` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 447 | `0x640234` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 448 | `0x640238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 449 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x640238` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x640238` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x640244` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x40a8, 4)` | Direct function call |
| 460 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x640244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x640244` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x640248` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 471 | `0x640250` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 472 | `0x640250` | **CBRANCH** | `` | `(ram, 0x640330, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 473 | `0x640254` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 474 | `0x64026c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000855, 4), (unique, 0x10000859, 4)` | Floating-point subtraction |
| 475 | `0x64026c` | **CAST** | `(unique, 0x10000855, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 476 | `0x64026c` | **CAST** | `(unique, 0x10000859, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 477 | `0x640274` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000085d, 4), (unique, 0x10000861, 4)` | Floating-point subtraction |
| 478 | `0x640274` | **CAST** | `(unique, 0x1000085d, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 479 | `0x640274` | **CAST** | `(unique, 0x10000861, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 480 | `0x640278` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 481 | `0x640284` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x640284` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x640284` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 484 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x640284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x640284` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x64028c` | **CBRANCH** | `` | `(ram, 0x64029c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 495 | `0x64028c` | **COPY** | `(unique, 0x100007f9, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 496 | `0x640290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 497 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x640290` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x640290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x640294` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 508 | `0x640298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 509 | `0x640298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 510 | `0x64029c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007f9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x64029c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 512 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x64029c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x64029c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6402a0` | **CBRANCH** | `` | `(ram, 0x640324, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 523 | `0x6402a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 524 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6402a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6402a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6402a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 535 | `0x6402ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 536 | `0x6402ac` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 537 | `0x6402b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 538 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6402b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6402b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6402b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8)` | Load value from memory address |
| 549 | `0x6402b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 550 | `0x6402b8` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6402b8` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6402b8` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6402b8` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6402b8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6402b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6402c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 557 | `0x6402c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 558 | `0x6402c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x6402c4` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6402c4` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6402c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6402c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 563 | `0x6402c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 564 | `0x6402cc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 565 | `0x6402d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 566 | `0x6402d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 567 | `0x6402d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 568 | `0x6402d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 569 | `0x6402dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 570 | `0x6402e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6402e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 572 | `0x6402e4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 573 | `0x6402ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 574 | `0x6402ec` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 575 | `0x6402f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 576 | `0x6402f4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 577 | `0x6402f8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 578 | `0x6402f8` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6402f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6402f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x640300` | **PIECE** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000018e, 4), (unique, 0x1000018a, 4)` | Concatenate two values into a larger one |
| 590 | `0x640300` | **PIECE** | `(unique, 0x1000018a, 12)` | `(unique, 0x10000192, 4), (unique, 0x1000018a, 8)` | Concatenate two values into a larger one |
| 591 | `0x640300` | **COPY** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 592 | `0x640300` | **COPY** | `(unique, 0x1000018e, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 593 | `0x640300` | **COPY** | `(unique, 0x1000018a, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 594 | `0x640314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x63f8d4, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 595 | `0x640314` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 596 | `0x640314` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 597 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x640314` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x640314` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x640314` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 608 | `0x640314` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 609 | `0x640314` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 610 | `0x640318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 611 | `0x640318` | **CBRANCH** | `` | `(ram, 0x640324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 612 | `0x64031c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 613 | `0x640320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 614 | `0x640320` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x640320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x640324` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 617 | `0x640324` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x640324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x640324` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x64032c` | **CBRANCH** | `` | `(ram, 0x640284, 1), (unique, 0x10000175, 1)` | Conditional branch based on boolean condition |
| 629 | `0x64032c` | **FLOAT_LESS** | `(unique, 0x10000175, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 630 | `0x640330` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x640330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x640330` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x640334` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 642 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x640334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x640334` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x640338` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x640338` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x64035c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 655 | `0x64035c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 656 | `0x64035c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 877 | 5202 | 4325 |
| local_a0 | (register, 0x5000, 4) | ? | — | 964 | 4614 | 3650 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4614 | 4620 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4617 | 4620 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 844 | 5327 | 4483 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4615 | 4616 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4616 | 4618 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4617 | 4620 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4606 | 4607 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4607 | 4623 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4608 | 4624 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4608 | 4624 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4609 | 4624 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4609 | 4610 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4610 | 4611 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4611 | 5332 | 721 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4612 | 4621 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4621 | 4623 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4613 | 4622 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4613 | 4613 | 0 |
| local_80 | (register, 0x5040, 4) | ? | — | 274 | 4725 | 4451 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4725 | 4734 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4734 | 4740 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4737 | 4740 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4735 | 4738 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4735 | 4736 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4736 | 4738 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4737 | 4740 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4726 | 4727 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4727 | 4743 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4728 | 4744 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4728 | 4744 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4729 | 4744 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4729 | 4730 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1245 | 4731 | 3486 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4731 | 4732 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4732 | 4741 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4741 | 4743 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4733 | 4742 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4733 | 4733 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 304 | 4685 | 4381 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4685 | 4694 | 9 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4694 | 4700 | 6 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4697 | 4700 | 3 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4695 | 4698 | 3 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4695 | 4696 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4696 | 4698 | 2 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4697 | 4700 | 3 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4686 | 4687 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4687 | 4703 | 16 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4688 | 4704 | 16 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4688 | 4704 | 16 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4689 | 4704 | 15 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4689 | 4690 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4690 | 4691 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4691 | 4692 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4692 | 4701 | 9 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4701 | 4703 | 2 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4693 | 4702 | 9 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4693 | 4693 | 0 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1581 | 5166 | 3585 |
| pCVar3 | (unique, 0x10000791, 8) | ? | — | 1581 | 5336 | 3755 |
| pCVar3 | (unique, 0x10000799, 8) | ? | — | 1581 | 5337 | 3756 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1583 | 5164 | 3581 |
| pCVar2 | (unique, 0x100007a1, 8) | ? | — | 1583 | 5338 | 3755 |
| pCVar2 | (unique, 0x100007a9, 8) | ? | — | 1583 | 5339 | 3756 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1584 | 5221 | 3637 |
| pCVar1 | (unique, 0x100007b1, 8) | ? | — | 1584 | 5340 | 3756 |
| pCVar1 | (unique, 0x100007b9, 8) | ? | — | 1584 | 5341 | 3757 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 1902 | 5342 | 3440 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 1901 | 5344 | 3443 |
| lighting | (register, 0x4008, 1) | ? | — | 1331 | 4456 | 3125 |
| pEVar5 | (register, 0x4000, 8) | ? | — | 1331 | 5209 | 3878 |
| pEVar5 | (register, 0x4000, 8) | ? | — | 877 | 5181 | 4304 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1182 | 1183 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1205 | 1206 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1214 | 1255 | 41 |
| __seed | (register, 0x4000, 4) | ? | — | 1089 | 1367 | 278 |
| CVar30 | (unique, 0x1000018a, 12) | ? | — | 1331 | 4604 | 3273 |
| CVar30 | (VARIABLE, 0x0, 12) | ? | — | 350 | 1397 | 1047 |
| normal | (unique, 0x10000176, 12) | ? | — | 877 | 4602 | 3725 |
| fVar11 | (register, 0x5040, 4) | ? | — | 659 | 790 | 131 |
| fVar11 | (register, 0x5060, 4) | ? | — | 1234 | 1254 | 20 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 948 | 990 | 42 |
| uVar10 | (register, 0x5020, 4) | ? | — | 438 | 451 | 13 |
| uVar9 | (register, 0x5004, 4) | ? | — | 5305 | 5371 | 66 |
| pos_00 | (VARIABLE, 0x0, 12) | ? | — | 1331 | 1398 | 67 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 877 | 1404 | 527 |
| uVar8 | (register, 0x5000, 4) | ? | — | 5304 | 5367 | 63 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 5132 | 5378 | 246 |
| uVar6 | (unique, 0x100007c1, 8) | ? | — | 1903 | 5342 | 3439 |
| uVar6 | (unique, 0x100007d1, 8) | ? | — | 1907 | 5344 | 3437 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1904 | 1907 | 3 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1904 | 1907 | 3 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1903 | 1905 | 2 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1891 | 1905 | 14 |
| dVar19 | (register, 0x50c0, 8) | ? | — | 168 | 5363 | 5195 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 721 | 780 | 59 |
| fVar18 | (register, 0x5160, 4) | ? | — | 1343 | 4424 | 3081 |
| fVar18 | (register, 0x5160, 4) | ? | — | 1024 | 4365 | 3341 |
| fVar18 | (register, 0x5160, 4) | ? | — | 1343 | 4494 | 3151 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 1337 | 4120 | 2783 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 883 | 4127 | 3244 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 883 | 4127 | 3244 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 1857 | 4118 | 2261 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4117 | 4118 | 1 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4118 | 4129 | 11 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4118 | 4119 | 1 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4118 | 4125 | 7 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4119 | 4123 | 4 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4119 | 4122 | 3 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 1337 | 4122 | 2785 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4124 | 4126 | 2 |
| iVar17 | (register, 0x40a8, 4) | ? | — | 4124 | 4127 | 3 |
| iVar17 | (register, 0x5080, 4) | ? | — | 1036 | 1076 | 40 |
| fVar16 | (register, 0x5080, 4) | ? | — | 715 | 790 | 75 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 974 | 1051 | 77 |
| fVar15 | (unique, 0x176400, 4) | ? | — | 1262 | 1263 | 1 |
| fVar15 | (unique, 0x100007f1, 4) | ? | — | 4247 | 5351 | 1104 |
| fVar15 | (unique, 0x100007f5, 4) | ? | — | 4247 | 5352 | 1105 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1013 | 1046 | 33 |
| fVar15 | (register, 0x5080, 4) | ? | — | 402 | 5348 | 4946 |
| fVar15 | (register, 0x50c4, 4) | ? | — | 173 | 3091 | 2918 |
| fVar15 | (register, 0x5120, 4) | ? | — | 670 | 5328 | 4658 |
| fVar15 | (register, 0x5120, 4) | ? | — | 895 | 5351 | 4456 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1270 | 1298 | 28 |
| fVar14 | (register, 0x5060, 4) | ? | — | 665 | 775 | 110 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 1002 | 1056 | 54 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1212 | 1270 | 58 |
| fVar13 | (unique, 0x176400, 4) | ? | — | 1253 | 1254 | 1 |
| fVar13 | (register, 0x5020, 4) | ? | — | 996 | 1041 | 45 |
| fVar13 | (register, 0x5020, 4) | ? | — | 476 | 5376 | 4900 |
| fVar13 | (register, 0x5020, 4) | ? | — | 574 | 5379 | 4805 |
| fVar13 | (register, 0x5060, 4) | ? | — | 390 | 5346 | 4956 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 172 | 3077 | 2905 |
| fVar13 | (register, 0x5160, 4) | ? | — | 617 | 5352 | 4735 |
| fVar12 | (unique, 0x176400, 4) | ? | — | 1245 | 1246 | 1 |
| fVar12 | (unique, 0x100007f9, 4) | ? | — | 4410 | 5353 | 943 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1030 | 1061 | 31 |
| fVar12 | (register, 0x5000, 4) | ? | — | 4410 | 4424 | 14 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1189 | 4410 | 3221 |
| fVar12 | (register, 0x5040, 4) | ? | — | 396 | 4161 | 3765 |
| fVar12 | (register, 0x5060, 4) | ? | — | 148 | 177 | 29 |
| fVar12 | (register, 0x5100, 4) | ? | — | 680 | 5329 | 4649 |
| fVar12 | (register, 0x5100, 4) | ? | — | 535 | 4216 | 3681 |
| fVar12 | (register, 0x5100, 4) | ? | — | 915 | 4340 | 3425 |
| uVar27 | (register, 0x5200, 4) | ? | — | 5322 | 5372 | 50 |
| RVar26 | (register, 0x5180, 4) | ? | — | 487 | 561 | 74 |
| fVar25 | (register, 0x5020, 4) | ? | — | 1248 | 1263 | 15 |
| fVar25 | (register, 0x5020, 4) | ? | — | 653 | 839 | 186 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 942 | 990 | 48 |
| fVar25 | (register, 0x5160, 4) | ? | — | 408 | 5350 | 4942 |
| pLocTri | (register, 0x4008, 8) | ? | — | 888 | 5338 | 4450 |
| fVar24 | (register, 0x5000, 4) | ? | — | 915 | 4328 | 3413 |
| fVar24 | (register, 0x5000, 4) | ? | — | 936 | 4328 | 3392 |
| fVar24 | (register, 0x5000, 4) | ? | — | 890 | 4328 | 3438 |
| fVar24 | (register, 0x5000, 4) | ? | — | 647 | 849 | 202 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1228 | 1246 | 18 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1019 | 1046 | 27 |
| fVar24 | (register, 0x5120, 4) | ? | — | 414 | 610 | 196 |
| fVar23 | (unique, 0x100007e9, 4) | ? | — | 4223 | 5349 | 1126 |
| fVar23 | (unique, 0x100007ed, 4) | ? | — | 4223 | 5350 | 1127 |
| fVar23 | (register, 0x5000, 4) | ? | — | 579 | 4223 | 3644 |
| fVar23 | (register, 0x5020, 4) | ? | — | 384 | 4161 | 3777 |
| fVar23 | (register, 0x5120, 4) | ? | — | 102 | 1112 | 1010 |
| fVar23 | (register, 0x5180, 4) | ? | — | 624 | 4333 | 3709 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 493 | 5349 | 4856 |
| fVar22 | (unique, 0x100000ef, 4) | ? | — | 481 | 4177 | 3696 |
| fVar22 | (unique, 0x100007d9, 4) | ? | — | 4173 | 5345 | 1172 |
| fVar22 | (unique, 0x100007dd, 4) | ? | — | 4173 | 5346 | 1173 |
| fVar22 | (unique, 0x100007e1, 4) | ? | — | 4177 | 5347 | 1170 |
| fVar22 | (unique, 0x100007e5, 4) | ? | — | 4177 | 5348 | 1171 |
| fVar22 | (register, 0x5000, 4) | ? | — | 457 | 5347 | 4890 |
| fVar22 | (register, 0x5000, 4) | ? | — | 378 | 5345 | 4967 |
| fVar22 | (register, 0x5100, 4) | ? | — | 52 | 1112 | 1060 |
| fVar22 | (register, 0x5140, 4) | ? | — | 540 | 4340 | 3800 |
| uVar21 | (register, 0x50e4, 4) | ? | — | 5314 | 5375 | 61 |
| uVar20 | (register, 0x50e0, 4) | ? | — | 5313 | 5373 | 60 |
| uVar29 | (register, 0x5204, 4) | ? | — | 5323 | 5374 | 51 |
| fVar28 | (register, 0x5200, 4) | ? | — | 980 | 1041 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcSurfaceInfo_c * | 1 |
| pLocTri | CPlantLocTri * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| __seed | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6400f0 | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6400fc | COPY@0x64016c, FLOAT_MULT@0x64017c, FLOAT_MULT@0x640180, INDIRECT@0x64019c, MULTIEQUAL@... |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6401ac | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6401c4 | MULTIEQUAL@0x6400f0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x640284 | INDIRECT@0x640290, MULTIEQUAL@0x64029c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x64029c | INDIRECT@0x6402a4, MULTIEQUAL@0x640324 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x640324 | MULTIEQUAL@0x640284, MULTIEQUAL@0x640330 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x640330 | INDIRECT@0x640334 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6400f0 | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6400fc | INDIRECT@0x64019c, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6401ac | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6401c4 | MULTIEQUAL@0x6400f0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x640284 | INDIRECT@0x640290, MULTIEQUAL@0x64029c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x64029c | INDIRECT@0x6402a4, MULTIEQUAL@0x640324 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x640324 | MULTIEQUAL@0x640284, MULTIEQUAL@0x640330 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x640330 | INDIRECT@0x640334 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x6400f0 | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x6400fc | INDIRECT@0x64019c, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x6401ac | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x6401c4 | MULTIEQUAL@0x6400f0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x640284 | INDIRECT@0x640290, MULTIEQUAL@0x64029c |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x64029c | INDIRECT@0x6402a4, MULTIEQUAL@0x640324 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x640324 | MULTIEQUAL@0x640284, MULTIEQUAL@0x640330 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x640330 | INDIRECT@0x640334 |
| pCVar3 | (unique, 0x3b500, 8) | 0x640064 | PTRSUB@0x640074 |
| pCVar2 | (unique, 0x3b500, 8) | 0x640060 | PTRSUB@0x640070 |
| pCVar1 | (unique, 0x3b500, 8) | 0x63ff88 | PTRSUB@0x63ff94, PTRSUB@0x63ffa0 |
| uVar6 | (register, 0x4008, 8) | 0x6401c4 | MULTIEQUAL@0x6400f0 |
| uVar6 | (register, 0x4008, 8) | 0x6400f0 | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| uVar6 | (register, 0x4008, 8) | 0x6401ac | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| uVar6 | (register, 0x4008, 8) | 0x6400fc | SUBPIECE@0x64019c, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac |
| fVar18 | (register, 0x5160, 4) | 0x640284 | FLOAT_LESS@0x640284, FLOAT_LESS@0x64029c, FLOAT_ADD@0x640324 |
| iVar17 | (register, 0x40a8, 4) | 0x6400fc | INT_ADD@0x6401a4, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac, MULTIEQUAL@0x6401ac, MULTIE... |
| iVar17 | (register, 0x40a8, 4) | 0x640338 | COPY@0x64035c |
| iVar17 | (register, 0x40a8, 4) | 0x640330 | MULTIEQUAL@0x640338 |
| iVar17 | (register, 0x40a8, 4) | 0x6401c4 | MULTIEQUAL@0x6400f0, MULTIEQUAL@0x640338 |
| iVar17 | (register, 0x40a8, 4) | 0x640324 | MULTIEQUAL@0x640284, MULTIEQUAL@0x640330 |
| iVar17 | (register, 0x40a8, 4) | 0x640284 | INT_ADD@0x64031c, MULTIEQUAL@0x640324, MULTIEQUAL@0x640324 |
| iVar17 | (register, 0x40a8, 4) | 0x6400f0 | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| iVar17 | (register, 0x40a8, 4) | 0x6401ac | MULTIEQUAL@0x6400fc, MULTIEQUAL@0x6401c4 |
| fVar15 | (register, 0x5120, 4) | 0x6400fc | FLOAT_SUB@0x640104, FLOAT_SUB@0x64012c, FLOAT_SUB@0x640150, FLOAT_MULT@0x640188, COPY@0... |
| fVar12 | (register, 0x5000, 4) | 0x64029c | FLOAT_LESS@0x64029c |
| fVar12 | (register, 0x5100, 4) | 0x6400f0 | FLOAT_SUB@0x64010c, FLOAT_SUB@0x640128, FLOAT_SUB@0x640148, FLOAT_MULT@0x64017c, COPY@0... |
| fVar24 | (register, 0x5000, 4) | 0x6401c4 | FLOAT_ADD@0x6401c4 |
| fVar23 | (register, 0x5000, 4) | 0x6400bc | FLOAT_DIV@0x6400c0 |
| fVar22 | (unique, 0x100000ef, 4) | 0x640060 | FLOAT_DIV@0x64006c |
| fVar22 | (register, 0x5000, 4) | 0x640058 | FLOAT_LESSEQUAL@0x64005c, COPY@0x64005c |

### SSA Def-Use Graph

Nodes: 180 | Edges: 547

## Decompiler AST

Nodes: 1351 | Edges: 1350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63ff24 | — |
| block_1 | BlockNode | B1 | 0x63ff88 | — |
| block_2 | BlockNode | B2 | 0x63ff88 | — |
| block_3 | BlockNode | B3 | 0x63ffe0 | — |
| block_4 | BlockNode | B4 | 0x6401d4 | — |
| block_5 | BlockNode | B5 | 0x640254 | — |
| block_6 | BlockNode | B6 | 0x640284 | — |
| block_7 | BlockNode | B7 | 0x640290 | — |
| block_8 | BlockNode | B8 | 0x64029c | — |
| block_9 | BlockNode | B9 | 0x6402a4 | — |
| block_10 | BlockNode | B10 | 0x64031c | — |
| block_11 | BlockNode | B11 | 0x640324 | — |
| block_12 | BlockNode | B12 | 0x640330 | — |
| block_13 | BlockNode | B13 | 0x640038 | — |
| block_14 | BlockNode | B14 | 0x640054 | — |
| block_15 | BlockNode | B15 | 0x640058 | — |
| block_16 | BlockNode | B16 | 0x64005c | — |
| block_17 | BlockNode | B17 | 0x640060 | — |
| block_18 | BlockNode | B18 | 0x640060 | — |
| block_19 | BlockNode | B19 | 0x640060 | — |
| block_20 | BlockNode | B20 | 0x640064 | — |
| block_21 | BlockNode | B21 | 0x640064 | — |
| block_22 | BlockNode | B22 | 0x6400b4 | — |
| block_23 | BlockNode | B23 | 0x6400b8 | — |
| block_24 | BlockNode | B24 | 0x6400bc | — |
| block_25 | BlockNode | B25 | 0x6400f0 | — |
| block_26 | BlockNode | B26 | 0x6401c0 | — |
| block_27 | BlockNode | B27 | 0x6400fc | — |
| block_28 | BlockNode | B28 | 0x640124 | — |
| block_29 | BlockNode | B29 | 0x640148 | — |
| block_30 | BlockNode | B30 | 0x640168 | — |
| block_31 | BlockNode | B31 | 0x6401a4 | — |
| block_32 | BlockNode | B32 | 0x6401ac | — |
| block_33 | BlockNode | B33 | 0x6401c4 | — |
| block_34 | BlockNode | B34 | 0x63ffd8 | — |
| block_35 | BlockNode | B35 | 0x640338 | — |
| stmt_0 | StmtNode | load | 0x63ff60 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000441, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63ff60 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63ff60 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63ff60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000441, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x63ff70 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000609, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63ff70 | 5 |
| expr_11 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63ff70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63ff70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000609, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63ff74 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63ff74 | 9 |
| expr_19 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ff74 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63ff7c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63ff80 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x63ff84 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63ff84 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63ff84 | 15 |
| expr_31 | ExprNode | (unique, 0x10000209, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63ff84 | 16 |
| expr_33 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x63ff88 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x63ff88 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007b1, 8), (unique, 0x100007b9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63ff88 | 19 |
| expr_39 | ExprNode | (unique, 0x100007b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63ff88 | 20 |
| expr_41 | ExprNode | (unique, 0x100007b9, 8) (unique, 0x100007fd, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63ff88 | 21 |
| expr_43 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63ff8c | 22 |
| expr_45 | ExprNode | (unique, 0x100006f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63ff8c | 23 |
| expr_47 | ExprNode | (unique, 0x10000701, 8) (unique, 0x100006f9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63ff8c | 24 |
| expr_49 | ExprNode | (unique, 0x10000709, 8) (unique, 0x10000701, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63ff8c | 25 |
| expr_51 | ExprNode | (unique, 0x10000711, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63ff8c | 26 |
| expr_53 | ExprNode | (unique, 0x10000719, 8) (unique, 0x10000711, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63ff8c | 27 |
| expr_55 | ExprNode | (unique, 0x10000721, 8) (unique, 0x10000719, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x63ff8c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000709, 8) | — | — |
| stmt_58 | StmtNode | load | 0x63ff8c | 29 |
| expr_59 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000721, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63ff90 | 30 |
| expr_61 | ExprNode | (unique, 0x10000729, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63ff90 | 31 |
| expr_63 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000729, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63ff90 | 32 |
| expr_65 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000731, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63ff90 | 33 |
| expr_67 | ExprNode | (unique, 0x10000741, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63ff90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000741, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63ff90 | 35 |
| expr_71 | ExprNode | (unique, 0x10000751, 8) (unique, 0x10000749, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x63ff90 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000739, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63ff90 | 37 |
| expr_75 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x10000751, 8) | — | — |
| stmt_76 | StmtNode | load | 0x63ff94 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100006e9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63ff94 | 39 |
| expr_79 | ExprNode | (unique, 0x10000481, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63ff94 | 40 |
| expr_81 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63ff94 | 41 |
| expr_83 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x10000621, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63ff98 | 42 |
| expr_85 | ExprNode | (unique, 0x10000759, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63ff98 | 43 |
| expr_87 | ExprNode | (unique, 0x10000761, 8) (unique, 0x10000759, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63ff98 | 44 |
| expr_89 | ExprNode | (unique, 0x10000769, 8) (unique, 0x10000761, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63ff98 | 45 |
| expr_91 | ExprNode | (unique, 0x10000771, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63ff98 | 46 |
| expr_93 | ExprNode | (unique, 0x10000779, 8) (unique, 0x10000771, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63ff98 | 47 |
| expr_95 | ExprNode | (unique, 0x10000781, 8) (unique, 0x10000779, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x63ff98 | 48 |
| expr_97 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000769, 8) | — | — |
| stmt_98 | StmtNode | load | 0x63ff98 | 49 |
| expr_99 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (unique, 0x10000781, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63ff9c | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | load | 0x63ffa0 | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 8) (const, 0x1b1, 4), (unique, 0x10000805, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63ffa0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000499, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63ffa0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63ffa0 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000631, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63ffa0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000805, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63ffa4 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5120, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63ffa8 | 57 |
| expr_115 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (const, 0x3eaaa64c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63ffa8 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63ffac | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000080d, 4), (unique, 0x10000811, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63ffac | 60 |
| expr_121 | ExprNode | (register, 0x50a4, 4) (unique, 0x10000815, 4), (unique, 0x10000819, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63ffac | 61 |
| expr_123 | ExprNode | (unique, 0x1000080d, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63ffac | 62 |
| expr_125 | ExprNode | (unique, 0x10000811, 4) (register, 0x50e0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63ffac | 63 |
| expr_127 | ExprNode | (unique, 0x10000815, 4) (register, 0x5004, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63ffac | 64 |
| expr_129 | ExprNode | (unique, 0x10000819, 4) (register, 0x50e4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63ffb4 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x1000081d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63ffb4 | 66 |
| expr_133 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (unique, 0x10000821, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63ffb4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000081d, 4) (register, 0x5200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63ffb4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000821, 4) (register, 0x5204, 4) | — | — |
| stmt_138 | StmtNode | load | 0x63ffb8 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63ffb8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63ffbc | 71 |
| expr_143 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (const, 0x3eaaa64c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63ffbc | 72 |
| expr_145 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (const, 0x3eaaa64c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63ffbc | 73 |
| expr_147 | ExprNode | (register, 0x50c0, 8) (register, 0x50c0, 8), (unique, 0x10000825, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63ffbc | 74 |
| expr_149 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63ffbc | 75 |
| expr_151 | ExprNode | (unique, 0x10000825, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63ffc0 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63ffc0 | 77 |
| expr_155 | ExprNode | (register, 0x5044, 4) (register, 0x50c4, 4), (register, 0x50c4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x63ffc0 | 78 |
| expr_157 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63ffc0 | 79 |
| expr_159 | ExprNode | (register, 0x50c4, 4) (unique, 0x10000789, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63ffc0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000789, 8) (unique, 0x1000082d, 8), (const, 0x20, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63ffc0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000082d, 8) (register, 0x50c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63ffc4 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63ffc4 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63ffcc | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63ffd0 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x63ffd4 | 86 |
| expr_173 | ExprNode | None (ram, 0x63ffe0, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x63ffd8 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x63ffdc | 88 |
| expr_177 | ExprNode | None (ram, 0x640338, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x63ffe0 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63ffe4 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (unique, 0x10000835, 4), (unique, 0x10000839, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63ffe4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000835, 4) (register, 0x50e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63ffe4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000839, 4) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63fff4 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63fff8 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (unique, 0x1000083d, 4), (unique, 0x10000841, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63fff8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000083d, 4) (register, 0x5200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63fff8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000841, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63fffc | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000845, 4), (unique, 0x10000849, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63fffc | 98 |
| expr_197 | ExprNode | (unique, 0x10000845, 4) (register, 0x50e4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63fffc | 99 |
| expr_199 | ExprNode | (unique, 0x10000849, 4) (register, 0x5004, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x640004 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (unique, 0x1000084d, 4), (unique, 0x10000851, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x640004 | 101 |
| expr_203 | ExprNode | (unique, 0x1000084d, 4) (register, 0x5204, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x640004 | 102 |
| expr_205 | ExprNode | (unique, 0x10000851, 4) (register, 0x5004, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x640008 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x64000c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_210 | StmtNode | call | 0x640020 | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_212 | StmtNode | assignment | 0x640020 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x640020 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x640020 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x640020 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5020, 4), (const, 0x15e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x640020 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x15e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x640020 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x15e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x640020 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5040, 4), (const, 0x15e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x640020 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5060, 4), (const, 0x15e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x640020 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x50a0, 4), (const, 0x15e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x640020 | 115 |
| expr_231 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15e, 4) | — | — |
| stmt_232 | StmtNode | load | 0x64002c | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x64002c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x640030 | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x640034 | 119 |
| expr_239 | ExprNode | None (ram, 0x6401d4, 1), (register, 0x101, 1) | — | — |
| stmt_240 | StmtNode | load | 0x640038 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000641, 8) | — | — |
| stmt_242 | StmtNode | load | 0x640038 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x640038 | 122 |
| expr_245 | ExprNode | (unique, 0x10000269, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x640038 | 123 |
| expr_247 | ExprNode | (unique, 0x10000271, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x640038 | 124 |
| expr_249 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x640038 | 125 |
| expr_251 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x640038 | 126 |
| expr_253 | ExprNode | (unique, 0x10000641, 8) (unique, 0x100004a9, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x640038 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b1, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x64003c | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004c1, 8) | — | — |
| stmt_258 | StmtNode | load | 0x64003c | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x64003c | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x64003c | 131 |
| expr_263 | ExprNode | (unique, 0x10000289, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x64003c | 132 |
| expr_265 | ExprNode | (unique, 0x10000291, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x64003c | 133 |
| expr_267 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x64003c | 134 |
| expr_269 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x64003c | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004c9, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x640040 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004d9, 8) | — | — |
| stmt_274 | StmtNode | load | 0x640040 | 137 |
| expr_275 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x640040 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x640040 | 139 |
| expr_279 | ExprNode | (unique, 0x100002a9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x640040 | 140 |
| expr_281 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x640040 | 141 |
| expr_283 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x640040 | 142 |
| expr_285 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x640040 | 143 |
| expr_287 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004e1, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x640044 | 144 |
| expr_289 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x640044 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x640048 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x64004c | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | call | 0x640050 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5... | — | — |
| stmt_298 | StmtNode | assignment | 0x640054 | 149 |
| expr_299 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x640054 | 150 |
| expr_301 | ExprNode | None (ram, 0x640058, 1), (unique, 0x177b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x640054 | 151 |
| expr_303 | ExprNode | (unique, 0x100007d9, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x640054 | 152 |
| expr_305 | ExprNode | (unique, 0x100007dd, 4) (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | call | 0x640058 | 153 |
| expr_307 | ExprNode | (unique, 0x10000865, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x640058 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (unique, 0x100007d9, 4), (unique, 0x100007dd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x640058 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (unique, 0x10000865, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x64005c | 156 |
| expr_313 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x64005c | 157 |
| expr_315 | ExprNode | None (ram, 0x640060, 1), (unique, 0x177b00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x64005c | 158 |
| expr_317 | ExprNode | (unique, 0x100007e1, 4) (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x64005c | 159 |
| expr_319 | ExprNode | (unique, 0x100007e5, 4) (register, 0x5080, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x640060 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x640060 | 161 |
| expr_323 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007a1, 8), (unique, 0x100007a9, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x640060 | 162 |
| expr_325 | ExprNode | (unique, 0x100000ef, 4) (unique, 0x100007e1, 4), (unique, 0x100007e5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x640060 | 163 |
| expr_327 | ExprNode | (unique, 0x100007a1, 8) (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x640060 | 164 |
| expr_329 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x10000869, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x640060 | 165 |
| expr_331 | ExprNode | (unique, 0x10000869, 8) (register, 0x40a8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x640064 | 166 |
| expr_333 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x640064 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x640064 | 168 |
| expr_337 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000791, 8), (unique, 0x10000799, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x640064 | 169 |
| expr_339 | ExprNode | (unique, 0x10000791, 8) (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x640064 | 170 |
| expr_341 | ExprNode | (unique, 0x10000799, 8) (unique, 0x10000871, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x640064 | 171 |
| expr_343 | ExprNode | (unique, 0x10000871, 8) (register, 0x40a8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x640068 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x64006c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ef, 4), (register, 0x5120, 4) | — | — |
| stmt_348 | StmtNode | load | 0x640070 | 174 |
| expr_349 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x640070 | 175 |
| expr_351 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x640070 | 176 |
| expr_353 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x640070 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f1, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x640074 | 178 |
| expr_357 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x640074 | 179 |
| expr_359 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x640074 | 180 |
| expr_361 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x640074 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000501, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x640078 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x64007c | 183 |
| expr_367 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x640080 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x640084 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x640088 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x64008c | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x640090 | 188 |
| expr_377 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x640094 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x640098 | 190 |
| expr_381 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | call | 0x64009c | 191 |
| expr_383 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x64009c | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x216, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x64009c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x216, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x64009c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x216, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x64009c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x216, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x64009c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x216, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x64009c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x216, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x64009c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x216, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x64009c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x216, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x64009c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x216, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x64009c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x216, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x64009c | 202 |
| expr_405 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x216, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6400a0 | 203 |
| expr_407 | ExprNode | (register, 0x5100, 4) (register, 0x40a8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6400a4 | 204 |
| expr_409 | ExprNode | (register, 0x5140, 4) (register, 0x40b0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6400a8 | 205 |
| expr_411 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6400ac | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x6400b0 | 207 |
| expr_415 | ExprNode | None (ram, 0x640338, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | call | 0x6400b4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000879, 4) (const, 0xa9, 4), (register, 0x5180, 4), (register, 0... | — | — |
| stmt_418 | StmtNode | assignment | 0x6400b4 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (unique, 0x10000879, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6400b8 | 210 |
| expr_421 | ExprNode | (unique, 0x177b00, 1) (register, 0x51a0, 4), (register, 0x5160, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6400b8 | 211 |
| expr_423 | ExprNode | None (ram, 0x6400bc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6400b8 | 212 |
| expr_425 | ExprNode | (unique, 0x100007e9, 4) (register, 0x51a0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6400b8 | 213 |
| expr_427 | ExprNode | (unique, 0x100007ed, 4) (register, 0x5160, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6400bc | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6400bc | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (unique, 0x100007e9, 4), (unique, 0x100007ed, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6400c0 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6400c4 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6400c8 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6400cc | 219 |
| expr_439 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6400d0 | 220 |
| expr_441 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6400d4 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6400d8 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6400dc | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6400e0 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6400e4 | 225 |
| expr_451 | ExprNode | (register, 0x5160, 4) (register, 0x4040, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6400e8 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6400ec | 227 |
| expr_455 | ExprNode | (register, 0x5180, 4) (register, 0x4040, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6400ec | 228 |
| expr_457 | ExprNode | (unique, 0x100007d1, 8) (register, 0x4008, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6400f0 | 229 |
| expr_459 | ExprNode | (register, 0x4008, 8) (unique, 0x100007d1, 8), (register, 0x4008, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6400f0 | 230 |
| expr_461 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6400f0 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63ff60 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 1 | 0x63ff60 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 2 | 0x63ff60 | (unique, 0x100001d9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63ff60 | (unique, 0x10000441, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63ff70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000609, 8) | exact |
| 5 | 0x63ff70 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63ff70 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63ff70 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63ff74 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 9 | 0x63ff74 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63ff74 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 11 | 0x63ff7c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 12 | 0x63ff80 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x63ff84 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 14 | 0x63ff84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 15 | 0x63ff84 | (unique, 0x10000209, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63ff84 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63ff88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x63ff88 | (unique, 0x3b500, 8) = phi((unique, 0x100007b1, 8), (unique, 0x100007b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007b1, 8), (unique, 0x100007b9, 8) | inferred |
| 19 | 0x63ff88 | (unique, 0x100007b1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007b1, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x63ff88 | (unique, 0x100007b9, 8) = copy((unique, 0x100007fd, 8)) | (unique, 0x100007b9, 8) | (unique, 0x100007fd, 8) | inferred |
| 21 | 0x63ff88 | (unique, 0x100007fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007fd, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x63ff8c | (unique, 0x100006f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x63ff8c | (unique, 0x10000701, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100006f9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63ff8c | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x4, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000701, 8), (const, 0x4, 8) | inferred |
| 25 | 0x63ff8c | (unique, 0x10000711, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63ff8c | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63ff8c | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x8, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000719, 8), (const, 0x8, 8) | inferred |
| 28 | 0x63ff8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000709, 8) | exact |
| 29 | 0x63ff8c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000721, 8) | exact |
| 30 | 0x63ff90 | (unique, 0x10000729, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000729, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 31 | 0x63ff90 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63ff90 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x4, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (const, 0x4, 8) | inferred |
| 33 | 0x63ff90 | (unique, 0x10000741, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000741, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 34 | 0x63ff90 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63ff90 | (unique, 0x10000751, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x8, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000749, 8), (const, 0x8, 8) | inferred |
| 36 | 0x63ff90 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000739, 8) | exact |
| 37 | 0x63ff90 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x10000751, 8) | exact |
| 38 | 0x63ff94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006e9, 8) | exact |
| 39 | 0x63ff94 | (unique, 0x10000481, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63ff94 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63ff94 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x10000621, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63ff98 | (unique, 0x10000759, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000759, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 43 | 0x63ff98 | (unique, 0x10000761, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 44 | 0x63ff98 | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x4, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000761, 8), (const, 0x4, 8) | inferred |
| 45 | 0x63ff98 | (unique, 0x10000771, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000771, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 46 | 0x63ff98 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (const, 0x0, 8) | inferred |
| 47 | 0x63ff98 | (unique, 0x10000781, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x8, 8)) | (unique, 0x10000781, 8) | (unique, 0x10000779, 8), (const, 0x8, 8) | inferred |
| 48 | 0x63ff98 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000769, 8) | exact |
| 49 | 0x63ff98 | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (unique, 0x10000781, 8) | exact |
| 50 | 0x63ff9c | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 51 | 0x63ffa0 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x10000805, 8) | exact |
| 52 | 0x63ffa0 | (unique, 0x10000499, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x63ffa0 | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63ffa0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000631, 8), (const, 0x4, 8) | inferred |
| 55 | 0x63ffa0 | (unique, 0x10000805, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000805, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x63ffa4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5120, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5120, 4) | inferred |
| 57 | 0x63ffa8 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (const, 0x3eaaa64c, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (const, 0x3eaaa64c, 4) | inferred |
| 58 | 0x63ffa8 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 59 | 0x63ffac | (register, 0x50a0, 4) = float_add((unique, 0x1000080d, 4), (unique, 0x10000811, 4)) | (register, 0x50a0, 4) | (unique, 0x1000080d, 4), (unique, 0x10000811, 4) | inferred |
| 60 | 0x63ffac | (register, 0x50a4, 4) = float_add((unique, 0x10000815, 4), (unique, 0x10000819, 4)) | (register, 0x50a4, 4) | (unique, 0x10000815, 4), (unique, 0x10000819, 4) | inferred |
| 61 | 0x63ffac | (unique, 0x1000080d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000080d, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x63ffac | (unique, 0x10000811, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000811, 4) | (register, 0x50e0, 4) | inferred |
| 63 | 0x63ffac | (unique, 0x10000815, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000815, 4) | (register, 0x5004, 4) | inferred |
| 64 | 0x63ffac | (unique, 0x10000819, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000819, 4) | (register, 0x50e4, 4) | inferred |
| 65 | 0x63ffb4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x1000081d, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x1000081d, 4) | inferred |
| 66 | 0x63ffb4 | (register, 0x50a4, 4) = float_add((register, 0x50a4, 4), (unique, 0x10000821, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (unique, 0x10000821, 4) | inferred |
| 67 | 0x63ffb4 | (unique, 0x1000081d, 4) = cast((register, 0x5200, 4)) | (unique, 0x1000081d, 4) | (register, 0x5200, 4) | inferred |
| 68 | 0x63ffb4 | (unique, 0x10000821, 4) = cast((register, 0x5204, 4)) | (unique, 0x10000821, 4) | (register, 0x5204, 4) | inferred |
| 69 | 0x63ffb8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x63ffb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 71 | 0x63ffbc | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (const, 0x3eaaa64c, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (const, 0x3eaaa64c, 4) | inferred |
| 72 | 0x63ffbc | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (const, 0x3eaaa64c, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (const, 0x3eaaa64c, 4) | inferred |
| 73 | 0x63ffbc | (register, 0x50c0, 8) = float_sub((register, 0x50c0, 8), (unique, 0x10000825, 8)) | (register, 0x50c0, 8) | (register, 0x50c0, 8), (unique, 0x10000825, 8) | inferred |
| 74 | 0x63ffbc | (unique, 0x100000cb, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (unique, 0x100000cb, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 75 | 0x63ffbc | (unique, 0x10000825, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x10000825, 8) | (unique, 0x100000cb, 8) | inferred |
| 76 | 0x63ffc0 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 77 | 0x63ffc0 | (register, 0x5044, 4) = float_mult((register, 0x50c4, 4), (register, 0x50c4, 4)) | (register, 0x5044, 4) | (register, 0x50c4, 4), (register, 0x50c4, 4) | inferred |
| 78 | 0x63ffc0 | (register, 0x50c0, 4) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 79 | 0x63ffc0 | (register, 0x50c4, 4) = subpiece((unique, 0x10000789, 8), (const, 0x0, 4)) | (register, 0x50c4, 4) | (unique, 0x10000789, 8), (const, 0x0, 4) | inferred |
| 80 | 0x63ffc0 | (unique, 0x10000789, 8) = int_right((unique, 0x1000082d, 8), (const, 0x20, 4)) | (unique, 0x10000789, 8) | (unique, 0x1000082d, 8), (const, 0x20, 4) | inferred |
| 81 | 0x63ffc0 | (unique, 0x1000082d, 8) = cast((register, 0x50c0, 8)) | (unique, 0x1000082d, 8) | (register, 0x50c0, 8) | inferred |
| 82 | 0x63ffc4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x63ffc4 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x63ffcc | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 85 | 0x63ffd0 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x63ffd4 | if ((register, 0x100, 1)) goto (ram, 0x63ffe0, 1) |  | (ram, 0x63ffe0, 1), (register, 0x100, 1) | inferred |
| 87 | 0x63ffd8 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x63ffdc | branch((ram, 0x640338, 1)) |  | (ram, 0x640338, 1) | inferred |
| 89 | 0x63ffe0 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x63ffe4 | (register, 0x5060, 4) = float_sub((unique, 0x10000835, 4), (unique, 0x10000839, 4)) | (register, 0x5060, 4) | (unique, 0x10000835, 4), (unique, 0x10000839, 4) | inferred |
| 91 | 0x63ffe4 | (unique, 0x10000835, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000835, 4) | (register, 0x50e0, 4) | inferred |
| 92 | 0x63ffe4 | (unique, 0x10000839, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000839, 4) | (register, 0x5000, 4) | inferred |
| 93 | 0x63fff4 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x63fff8 | (register, 0x5000, 4) = float_sub((unique, 0x1000083d, 4), (unique, 0x10000841, 4)) | (register, 0x5000, 4) | (unique, 0x1000083d, 4), (unique, 0x10000841, 4) | inferred |
| 95 | 0x63fff8 | (unique, 0x1000083d, 4) = cast((register, 0x5200, 4)) | (unique, 0x1000083d, 4) | (register, 0x5200, 4) | inferred |
| 96 | 0x63fff8 | (unique, 0x10000841, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000841, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x63fffc | (register, 0x50a0, 4) = float_sub((unique, 0x10000845, 4), (unique, 0x10000849, 4)) | (register, 0x50a0, 4) | (unique, 0x10000845, 4), (unique, 0x10000849, 4) | inferred |
| 98 | 0x63fffc | (unique, 0x10000845, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000845, 4) | (register, 0x50e4, 4) | inferred |
| 99 | 0x63fffc | (unique, 0x10000849, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000849, 4) | (register, 0x5004, 4) | inferred |
| 100 | 0x640004 | (register, 0x5040, 4) = float_sub((unique, 0x1000084d, 4), (unique, 0x10000851, 4)) | (register, 0x5040, 4) | (unique, 0x1000084d, 4), (unique, 0x10000851, 4) | inferred |
| 101 | 0x640004 | (unique, 0x1000084d, 4) = cast((register, 0x5204, 4)) | (unique, 0x1000084d, 4) | (register, 0x5204, 4) | inferred |
| 102 | 0x640004 | (unique, 0x10000851, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000851, 4) | (register, 0x5004, 4) | inferred |
| 103 | 0x640008 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 104 | 0x64000c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 105 | 0x640020 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x640020 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 107 | 0x640020 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 108 | 0x640020 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 109 | 0x640020 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0x15e, 4) | inferred |
| 110 | 0x640020 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x15e, 4) | inferred |
| 111 | 0x640020 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x15e, 4) | inferred |
| 112 | 0x640020 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0x15e, 4) | inferred |
| 113 | 0x640020 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5060, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5060, 4), (const, 0x15e, 4) | inferred |
| 114 | 0x640020 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x50a0, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x50a0, 4), (const, 0x15e, 4) | inferred |
| 115 | 0x640020 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15e, 4) | inferred |
| 116 | 0x64002c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x64002c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 118 | 0x640030 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 119 | 0x640034 | if ((register, 0x101, 1)) goto (ram, 0x6401d4, 1) |  | (ram, 0x6401d4, 1), (register, 0x101, 1) | inferred |
| 120 | 0x640038 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000641, 8) | exact |
| 121 | 0x640038 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x640038 | (unique, 0x10000269, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x640038 | (unique, 0x10000271, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x640038 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 125 | 0x640038 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 126 | 0x640038 | (unique, 0x10000641, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 127 | 0x640038 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b1, 8), (const, 0x4, 8) | inferred |
| 128 | 0x64003c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 129 | 0x64003c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x64003c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 131 | 0x64003c | (unique, 0x10000289, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x64003c | (unique, 0x10000291, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000291, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 133 | 0x64003c | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 134 | 0x64003c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 135 | 0x64003c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004c9, 8), (const, 0x4, 8) | inferred |
| 136 | 0x640040 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 137 | 0x640040 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 138 | 0x640040 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 139 | 0x640040 | (unique, 0x100002a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x640040 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 141 | 0x640040 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 142 | 0x640040 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 143 | 0x640040 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004e1, 8), (const, 0x4, 8) | inferred |
| 144 | 0x640044 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x640044 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 146 | 0x640048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 147 | 0x64004c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x640050 | (register, 0x5020, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x640054 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 150 | 0x640054 | if ((unique, 0x177b00, 1)) goto (ram, 0x640058, 1) |  | (ram, 0x640058, 1), (unique, 0x177b00, 1) | inferred |
| 151 | 0x640054 | (unique, 0x100007d9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007d9, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x640054 | (unique, 0x100007dd, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007dd, 4) | (register, 0x5060, 4) | inferred |
| 153 | 0x640058 | (unique, 0x10000865, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x10000865, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 154 | 0x640058 | (register, 0x5000, 4) = phi((unique, 0x100007d9, 4), (unique, 0x100007dd, 4)) | (register, 0x5000, 4) | (unique, 0x100007d9, 4), (unique, 0x100007dd, 4) | inferred |
| 155 | 0x640058 | (register, 0x5020, 4) = cast((unique, 0x10000865, 4)) | (register, 0x5020, 4) | (unique, 0x10000865, 4) | inferred |
| 156 | 0x64005c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 157 | 0x64005c | if ((unique, 0x177b00, 1)) goto (ram, 0x640060, 1) |  | (ram, 0x640060, 1), (unique, 0x177b00, 1) | inferred |
| 158 | 0x64005c | (unique, 0x100007e1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007e1, 4) | (register, 0x5000, 4) | inferred |
| 159 | 0x64005c | (unique, 0x100007e5, 4) = copy((register, 0x5080, 4)) | (unique, 0x100007e5, 4) | (register, 0x5080, 4) | inferred |
| 160 | 0x640060 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 161 | 0x640060 | (unique, 0x3b500, 8) = phi((unique, 0x100007a1, 8), (unique, 0x100007a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007a1, 8), (unique, 0x100007a9, 8) | inferred |
| 162 | 0x640060 | (unique, 0x100000ef, 4) = phi((unique, 0x100007e1, 4), (unique, 0x100007e5, 4)) | (unique, 0x100000ef, 4) | (unique, 0x100007e1, 4), (unique, 0x100007e5, 4) | inferred |
| 163 | 0x640060 | (unique, 0x100007a1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100007a1, 8) | (register, 0x4008, 8) | inferred |
| 164 | 0x640060 | (unique, 0x100007a9, 8) = copy((unique, 0x10000869, 8)) | (unique, 0x100007a9, 8) | (unique, 0x10000869, 8) | inferred |
| 165 | 0x640060 | (unique, 0x10000869, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000869, 8) | (register, 0x40a8, 8) | inferred |
| 166 | 0x640064 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 167 | 0x640064 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 168 | 0x640064 | (unique, 0x3b500, 8) = phi((unique, 0x10000791, 8), (unique, 0x10000799, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000791, 8), (unique, 0x10000799, 8) | inferred |
| 169 | 0x640064 | (unique, 0x10000791, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000791, 8) | (register, 0x4008, 8) | inferred |
| 170 | 0x640064 | (unique, 0x10000799, 8) = copy((unique, 0x10000871, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000871, 8) | inferred |
| 171 | 0x640064 | (unique, 0x10000871, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000871, 8) | (register, 0x40a8, 8) | inferred |
| 172 | 0x640068 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 173 | 0x64006c | (register, 0x5000, 4) = float_div((unique, 0x100000ef, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x100000ef, 4), (register, 0x5120, 4) | inferred |
| 174 | 0x640070 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x640070 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x640070 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 177 | 0x640070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f1, 8), (const, 0x4, 8) | inferred |
| 178 | 0x640074 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x640074 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 180 | 0x640074 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 181 | 0x640074 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8), (const, 0x4, 8) | inferred |
| 182 | 0x640078 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 183 | 0x64007c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x640080 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 185 | 0x640084 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 186 | 0x640088 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x64008c | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 188 | 0x640090 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x640094 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 190 | 0x640098 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 191 | 0x64009c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 192 | 0x64009c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x216, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x216, 4) | inferred |
| 193 | 0x64009c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x216, 4) | inferred |
| 194 | 0x64009c | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x216, 4) | inferred |
| 195 | 0x64009c | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x216, 4) | inferred |
| 196 | 0x64009c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x216, 4) | inferred |
| 197 | 0x64009c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x216, 4) | inferred |
| 198 | 0x64009c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x216, 4) | inferred |
| 199 | 0x64009c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x216, 4) | inferred |
| 200 | 0x64009c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x216, 4) | inferred |
| 201 | 0x64009c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x216, 4) | inferred |
| 202 | 0x64009c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x216, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x216, 4) | inferred |
| 203 | 0x6400a0 | (register, 0x5100, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5100, 4) | (register, 0x40a8, 4) | inferred |
| 204 | 0x6400a4 | (register, 0x5140, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5140, 4) | (register, 0x40b0, 4) | inferred |
| 205 | 0x6400a8 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x6400ac | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 207 | 0x6400b0 | if ((register, 0x100, 1)) goto (ram, 0x640338, 1) |  | (ram, 0x640338, 1), (register, 0x100, 1) | inferred |
| 208 | 0x6400b4 | (unique, 0x10000879, 4) = (const, 0xa9, 4)((register, 0x5180, 4), (register, 0x5160, 4)) | (unique, 0x10000879, 4) | (const, 0xa9, 4), (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 209 | 0x6400b4 | (register, 0x5020, 4) = cast((unique, 0x10000879, 4)) | (register, 0x5020, 4) | (unique, 0x10000879, 4) | inferred |
| 210 | 0x6400b8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5160, 4)) | (unique, 0x177b00, 1) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 211 | 0x6400b8 | if ((unique, 0x177b00, 1)) goto (ram, 0x6400bc, 1) |  | (ram, 0x6400bc, 1), (unique, 0x177b00, 1) | inferred |
| 212 | 0x6400b8 | (unique, 0x100007e9, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100007e9, 4) | (register, 0x51a0, 4) | inferred |
| 213 | 0x6400b8 | (unique, 0x100007ed, 4) = copy((register, 0x5160, 4)) | (unique, 0x100007ed, 4) | (register, 0x5160, 4) | inferred |
| 214 | 0x6400bc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 215 | 0x6400bc | (register, 0x5000, 4) = phi((unique, 0x100007e9, 4), (unique, 0x100007ed, 4)) | (register, 0x5000, 4) | (unique, 0x100007e9, 4), (unique, 0x100007ed, 4) | inferred |
| 216 | 0x6400c0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 217 | 0x6400c4 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 218 | 0x6400c8 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 219 | 0x6400cc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 220 | 0x6400d0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 221 | 0x6400d4 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 222 | 0x6400d8 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x6400dc | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x6400e0 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 225 | 0x6400e4 | (register, 0x5160, 4) = int2float((register, 0x4040, 4)) | (register, 0x5160, 4) | (register, 0x4040, 4) | inferred |
| 226 | 0x6400e8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 227 | 0x6400ec | (register, 0x5180, 4) = int2float((register, 0x4040, 4)) | (register, 0x5180, 4) | (register, 0x4040, 4) | inferred |
| 228 | 0x6400ec | (unique, 0x100007d1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100007d1, 8) | (register, 0x4008, 8) | inferred |
| 229 | 0x6400f0 | (register, 0x4008, 8) = phi((unique, 0x100007d1, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x100007d1, 8), (register, 0x4008, 8) | inferred |
| 230 | 0x6400f0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 231 | 0x6400f0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 232 | 0x6400f0 | (register, 0x100, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 233 | 0x6400f0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 234 | 0x6400f0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 235 | 0x6400f0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 236 | 0x6400f0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 237 | 0x6400f0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 238 | 0x6400f0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 239 | 0x6400f0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 240 | 0x6400f0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 241 | 0x6400f0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 242 | 0x6400f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 243 | 0x6400f4 | if ((register, 0x100, 1)) goto (ram, 0x6401c0, 1) |  | (ram, 0x6401c0, 1), (register, 0x100, 1) | inferred |
| 244 | 0x6400f4 | (unique, 0x100007f5, 4) = copy((register, 0x5160, 4)) | (unique, 0x100007f5, 4) | (register, 0x5160, 4) | inferred |
| 245 | 0x6400fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000671, 8) | exact |
| 246 | 0x6400fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 247 | 0x6400fc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 248 | 0x6400fc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 249 | 0x6400fc | (register, 0x5120, 4) = phi((unique, 0x100007f1, 4), (unique, 0x100007f5, 4)) | (register, 0x5120, 4) | (unique, 0x100007f1, 4), (unique, 0x100007f5, 4) | inferred |
| 250 | 0x6400fc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 251 | 0x6400fc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 252 | 0x6400fc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 253 | 0x6400fc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 254 | 0x6400fc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 255 | 0x6400fc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 256 | 0x6400fc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 257 | 0x6400fc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 258 | 0x6400fc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 259 | 0x6400fc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 260 | 0x6400fc | (unique, 0x100002f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6400fc | (unique, 0x100002f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6400fc | (unique, 0x10000511, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6400fc | (unique, 0x10000519, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6400fc | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000511, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6400fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000519, 8), (const, 0x4, 8) | inferred |
| 266 | 0x640100 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000529, 8) | exact |
| 267 | 0x640100 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 268 | 0x640100 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 269 | 0x640100 | (unique, 0x10000311, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x640100 | (unique, 0x10000319, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000319, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 271 | 0x640100 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 272 | 0x640100 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 273 | 0x640100 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000531, 8), (const, 0x4, 8) | inferred |
| 274 | 0x640104 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 275 | 0x640108 | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x64010c | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 277 | 0x640110 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 278 | 0x640114 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 279 | 0x640118 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 280 | 0x640118 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x640120 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 282 | 0x640120 | if ((unique, 0x2800, 1)) goto (ram, 0x6401ac, 1) |  | (ram, 0x6401ac, 1), (unique, 0x2800, 1) | inferred |
| 283 | 0x640124 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 284 | 0x640124 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 285 | 0x640124 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 286 | 0x640124 | (unique, 0x10000331, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 287 | 0x640124 | (unique, 0x10000339, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000339, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 288 | 0x640124 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 289 | 0x640124 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 290 | 0x640124 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000549, 8), (const, 0x4, 8) | inferred |
| 291 | 0x640128 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 292 | 0x64012c | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 293 | 0x640130 | (register, 0x5200, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x640134 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 295 | 0x640138 | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 296 | 0x64013c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 297 | 0x64013c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x640144 | if ((unique, 0x10000173, 1)) goto (ram, 0x6401ac, 1) |  | (ram, 0x6401ac, 1), (unique, 0x10000173, 1) | inferred |
| 299 | 0x640144 | (unique, 0x10000173, 1) = float_lessequal((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x10000173, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 300 | 0x640148 | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 301 | 0x64014c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 302 | 0x640150 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5120, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5120, 4) | inferred |
| 303 | 0x640154 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 304 | 0x640158 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x64015c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 306 | 0x64015c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 307 | 0x640164 | if ((unique, 0x10000174, 1)) goto (ram, 0x6401ac, 1) |  | (ram, 0x6401ac, 1), (unique, 0x10000174, 1) | inferred |
| 308 | 0x640164 | (unique, 0x10000174, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x10000174, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 309 | 0x64016c | (unique, 0x10000176, 8) = piece((unique, 0x1000017a, 4), (unique, 0x10000176, 4)) | (unique, 0x10000176, 8) | (unique, 0x1000017a, 4), (unique, 0x10000176, 4) | inferred |
| 310 | 0x64016c | (unique, 0x10000176, 12) = piece((unique, 0x1000017e, 4), (unique, 0x10000176, 8)) | (unique, 0x10000176, 12) | (unique, 0x1000017e, 4), (unique, 0x10000176, 8) | inferred |
| 311 | 0x64016c | (unique, 0x1000017e, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x1000017e, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 312 | 0x64016c | (unique, 0x1000017a, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x1000017a, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 313 | 0x64016c | (unique, 0x10000176, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x10000176, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 314 | 0x640170 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x640170 | (unique, 0x10000349, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 316 | 0x640170 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 317 | 0x640170 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 318 | 0x640178 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 319 | 0x64017c | (register, 0x50c0, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 320 | 0x640180 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff60, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x640180 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x640184 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 323 | 0x640184 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 324 | 0x640188 | (unique, 0x199400, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x199400, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 325 | 0x640188 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 326 | 0x640188 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x50c0, 4) | inferred |
| 327 | 0x64018c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x640190 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 329 | 0x64019c | (register, 0x4000, 8) = (ram, 0x63f8d4, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x10000176, 12), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x63f8d4, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 330 | 0x64019c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 331 | 0x64019c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x64019c | (register, 0x4008, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 333 | 0x64019c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x36d, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x36d, 4) | inferred |
| 334 | 0x64019c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x36d, 4) | inferred |
| 335 | 0x64019c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x36d, 4) | inferred |
| 336 | 0x64019c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x36d, 4) | inferred |
| 337 | 0x64019c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x36d, 4) | inferred |
| 338 | 0x64019c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x36d, 4) | inferred |
| 339 | 0x64019c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x36d, 4) | inferred |
| 340 | 0x64019c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x36d, 4) | inferred |
| 341 | 0x64019c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x36d, 4) | inferred |
| 342 | 0x64019c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x36d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x36d, 4) | inferred |
| 343 | 0x64019c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36d, 4) | inferred |
| 344 | 0x64019c | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 345 | 0x64019c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 346 | 0x6401a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6401a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6401ac, 1) |  | (ram, 0x6401ac, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x6401a0 | (unique, 0x100007c1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100007c1, 8) | (register, 0x4008, 8) | inferred |
| 349 | 0x6401a4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 350 | 0x6401a8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 351 | 0x6401a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x378, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x378, 4) | inferred |
| 352 | 0x6401a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 353 | 0x6401ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x6401ac | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x100007c1, 8), (unique, 0x100007c1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 355 | 0x6401ac | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 356 | 0x6401ac | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 357 | 0x6401ac | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 358 | 0x6401ac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 359 | 0x6401ac | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 360 | 0x6401ac | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 361 | 0x6401ac | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 362 | 0x6401ac | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 363 | 0x6401ac | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 364 | 0x6401ac | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 365 | 0x6401ac | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 366 | 0x6401ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 367 | 0x6401b0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x6401b4 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5180, 4) | inferred |
| 369 | 0x6401b8 | if ((register, 0x100, 1)) goto (ram, 0x6400fc, 1) |  | (ram, 0x6400fc, 1), (register, 0x100, 1) | inferred |
| 370 | 0x6401b8 | (unique, 0x100007f1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100007f1, 4) | (register, 0x5120, 4) | inferred |
| 371 | 0x6401c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x6401c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 373 | 0x6401c4 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x6401c4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 375 | 0x6401c4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 376 | 0x6401c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 377 | 0x6401c4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 378 | 0x6401c4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 379 | 0x6401c4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 380 | 0x6401c4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 381 | 0x6401c4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 382 | 0x6401c4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 383 | 0x6401c4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 384 | 0x6401c4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 385 | 0x6401c4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 386 | 0x6401c4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 387 | 0x6401c8 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 388 | 0x6401cc | if ((register, 0x100, 1)) goto (ram, 0x6400f0, 1) |  | (ram, 0x6400f0, 1), (register, 0x100, 1) | inferred |
| 389 | 0x6401d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 390 | 0x6401d4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 391 | 0x6401d4 | (unique, 0x10000371, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6401d4 | (unique, 0x10000379, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 393 | 0x6401d4 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6401d4 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6401d4 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6401d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000571, 8), (const, 0x4, 8) | inferred |
| 397 | 0x6401d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x6401dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x6401dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 400 | 0x6401e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x6401e0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 402 | 0x6401e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 403 | 0x6401e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 404 | 0x6401ec | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 405 | 0x6401ec | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000581, 8) | exact |
| 406 | 0x6401ec | (unique, 0x10000391, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6401ec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 408 | 0x6401ec | (unique, 0x100003a9, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 409 | 0x6401ec | (unique, 0x10000581, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6401ec | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6401ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000589, 8), (const, 0x8, 8) | inferred |
| 412 | 0x6401f0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 413 | 0x6401f4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 414 | 0x6401f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 415 | 0x6401f8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 416 | 0x6401f8 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100003b1, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 417 | 0x6401f8 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100003c1, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 418 | 0x6401f8 | (unique, 0x10000599, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 419 | 0x6401f8 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6401f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000599, 8), (const, 0x4, 8) | inferred |
| 421 | 0x6401f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005a9, 8), (const, 0x8, 8) | inferred |
| 422 | 0x6401fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 423 | 0x640200 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 424 | 0x640200 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 425 | 0x640200 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 426 | 0x640200 | (unique, 0x100003d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 427 | 0x640200 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100003e1, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 428 | 0x640200 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 429 | 0x640200 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 430 | 0x640200 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c1, 8), (const, 0x4, 8) | inferred |
| 431 | 0x640204 | (register, 0x5160, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x640208 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x640208 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100003f1, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 434 | 0x640208 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 435 | 0x640208 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 436 | 0x64020c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x64020c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 438 | 0x640210 | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 439 | 0x640214 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 440 | 0x640218 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 441 | 0x64021c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 442 | 0x640220 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 443 | 0x640224 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 444 | 0x640228 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x64022c | (register, 0x5020, 4) = int2float((register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4) | inferred |
| 446 | 0x640230 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 447 | 0x640234 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 448 | 0x640238 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 449 | 0x640238 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x441, 4) | inferred |
| 450 | 0x640238 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x441, 4) | inferred |
| 451 | 0x640238 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x441, 4) | inferred |
| 452 | 0x640238 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x441, 4) | inferred |
| 453 | 0x640238 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x441, 4) | inferred |
| 454 | 0x640238 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x441, 4) | inferred |
| 455 | 0x640238 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x441, 4) | inferred |
| 456 | 0x640238 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x441, 4) | inferred |
| 457 | 0x640238 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x441, 4) | inferred |
| 458 | 0x640238 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x441, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x441, 4) | inferred |
| 459 | 0x640244 | (ram, 0x31cb20, 8)((register, 0x40a8, 4)) |  | (ram, 0x31cb20, 8), (register, 0x40a8, 4) | inferred |
| 460 | 0x640244 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x445, 4) | inferred |
| 461 | 0x640244 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x445, 4) | inferred |
| 462 | 0x640244 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x445, 4) | inferred |
| 463 | 0x640244 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x445, 4) | inferred |
| 464 | 0x640244 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x445, 4) | inferred |
| 465 | 0x640244 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x445, 4) | inferred |
| 466 | 0x640244 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x445, 4) | inferred |
| 467 | 0x640244 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x445, 4) | inferred |
| 468 | 0x640244 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x445, 4) | inferred |
| 469 | 0x640244 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x445, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x445, 4) | inferred |
| 470 | 0x640248 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 471 | 0x640250 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 472 | 0x640250 | if ((unique, 0x2b00, 1)) goto (ram, 0x640330, 1) |  | (ram, 0x640330, 1), (unique, 0x2b00, 1) | inferred |
| 473 | 0x640254 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 474 | 0x64026c | (register, 0x5000, 4) = float_sub((unique, 0x10000855, 4), (unique, 0x10000859, 4)) | (register, 0x5000, 4) | (unique, 0x10000855, 4), (unique, 0x10000859, 4) | inferred |
| 475 | 0x64026c | (unique, 0x10000855, 4) = cast((register, 0x5200, 4)) | (unique, 0x10000855, 4) | (register, 0x5200, 4) | inferred |
| 476 | 0x64026c | (unique, 0x10000859, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000859, 4) | (register, 0x50e0, 4) | inferred |
| 477 | 0x640274 | (register, 0x5000, 4) = float_sub((unique, 0x1000085d, 4), (unique, 0x10000861, 4)) | (register, 0x5000, 4) | (unique, 0x1000085d, 4), (unique, 0x10000861, 4) | inferred |
| 478 | 0x640274 | (unique, 0x1000085d, 4) = cast((register, 0x5204, 4)) | (unique, 0x1000085d, 4) | (register, 0x5204, 4) | inferred |
| 479 | 0x640274 | (unique, 0x10000861, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000861, 4) | (register, 0x50e4, 4) | inferred |
| 480 | 0x640278 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 481 | 0x640284 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 482 | 0x640284 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 483 | 0x640284 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x3f800000, 4) | inferred |
| 484 | 0x640284 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 485 | 0x640284 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 486 | 0x640284 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 487 | 0x640284 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 488 | 0x640284 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 489 | 0x640284 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 490 | 0x640284 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 491 | 0x640284 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 492 | 0x640284 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 493 | 0x640284 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 494 | 0x64028c | if ((register, 0x100, 1)) goto (ram, 0x64029c, 1) |  | (ram, 0x64029c, 1), (register, 0x100, 1) | inferred |
| 495 | 0x64028c | (unique, 0x100007f9, 4) = copy((register, 0x5180, 4)) | (unique, 0x100007f9, 4) | (register, 0x5180, 4) | inferred |
| 496 | 0x640290 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 497 | 0x640290 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x49e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x49e, 4) | inferred |
| 498 | 0x640290 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x49e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x49e, 4) | inferred |
| 499 | 0x640290 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x49e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x49e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x63ff24\n0x63ff88"]
    BB1["Block 1\n0x63ff88\n0x63ff88"]
    BB2["Block 2\n0x63ff88\n0x63ffd4"]
    BB3["Block 3\n0x63ffe0\n0x640034"]
    BB4["Block 4\n0x6401d4\n0x640250"]
    BB5["Block 5\n0x640254\n0x640280"]
    BB6["Block 6\n0x640284\n0x64028c"]
    BB7["Block 7\n0x640290\n0x640298"]
    BB8["Block 8\n0x64029c\n0x6402a0"]
    BB9["Block 9\n0x6402a4\n0x640318"]
    BB10["Block 10\n0x64031c\n0x640320"]
    BB11["Block 11\n0x640324\n0x64032c"]
    BB12["Block 12\n0x640330\n0x640334"]
    BB13["Block 13\n0x640038\n0x640054"]
    BB14["Block 14\n0x640054\n0x640054"]
    BB15["Block 15\n0x640058\n0x64005c"]
    BB16["Block 16\n0x64005c\n0x64005c"]
    BB17["Block 17\n0x640060\n0x640060"]
    BB18["Block 18\n0x640060\n0x640060"]
    BB19["Block 19\n0x640060\n0x640064"]
    BB20["Block 20\n0x640064\n0x640064"]
    BB21["Block 21\n0x640064\n0x6400b0"]
    BB22["Block 22\n0x6400b4\n0x6400b8"]
    BB23["Block 23\n0x6400b8\n0x6400b8"]
    BB24["Block 24\n0x6400bc\n0x6400ec"]
    BB25["Block 25\n0x6400f0\n0x6400f4"]
    BB26["Block 26\n0x6401c0\n0x6401c0"]
    BB27["Block 27\n0x6400fc\n0x640120"]
    BB28["Block 28\n0x640124\n0x640144"]
    BB29["Block 29\n0x640148\n0x640164"]
    BB30["Block 30\n0x640168\n0x6401a0"]
    BB31["Block 31\n0x6401a4\n0x6401a8"]
    BB32["Block 32\n0x6401ac\n0x6401b8"]
    BB33["Block 33\n0x6401c4\n0x6401cc"]
    BB34["Block 34\n0x63ffd8\n0x63ffdc"]
    BB35["Block 35\n0x640338\n0x64035c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"fallthrough"| BB35
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB27
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB25
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ff24 | 0x63ff88 | 0 | 2 |
| 1 | 0x63ff88 | 0x63ff88 | 1 | 1 |
| 2 | 0x63ff88 | 0x63ffd4 | 2 | 2 |
| 3 | 0x63ffe0 | 0x640034 | 1 | 2 |
| 4 | 0x6401d4 | 0x640250 | 1 | 2 |
| 5 | 0x640254 | 0x640280 | 1 | 1 |
| 6 | 0x640284 | 0x64028c | 2 | 2 |
| 7 | 0x640290 | 0x640298 | 1 | 1 |
| 8 | 0x64029c | 0x6402a0 | 2 | 2 |
| 9 | 0x6402a4 | 0x640318 | 1 | 2 |
| 10 | 0x64031c | 0x640320 | 1 | 1 |
| 11 | 0x640324 | 0x64032c | 3 | 2 |
| 12 | 0x640330 | 0x640334 | 2 | 1 |
| 13 | 0x640038 | 0x640054 | 1 | 2 |
| 14 | 0x640054 | 0x640054 | 1 | 1 |
| 15 | 0x640058 | 0x64005c | 2 | 2 |
| 16 | 0x64005c | 0x64005c | 1 | 1 |
| 17 | 0x640060 | 0x640060 | 2 | 2 |
| 18 | 0x640060 | 0x640060 | 1 | 1 |
| 19 | 0x640060 | 0x640064 | 2 | 2 |
| 20 | 0x640064 | 0x640064 | 1 | 1 |
| 21 | 0x640064 | 0x6400b0 | 2 | 2 |
| 22 | 0x6400b4 | 0x6400b8 | 1 | 2 |
| 23 | 0x6400b8 | 0x6400b8 | 1 | 1 |
| 24 | 0x6400bc | 0x6400ec | 2 | 1 |
| 25 | 0x6400f0 | 0x6400f4 | 2 | 2 |
| 26 | 0x6401c0 | 0x6401c0 | 1 | 1 |
| 27 | 0x6400fc | 0x640120 | 2 | 2 |
| 28 | 0x640124 | 0x640144 | 1 | 2 |
| 29 | 0x640148 | 0x640164 | 1 | 2 |
| 30 | 0x640168 | 0x6401a0 | 1 | 2 |
| 31 | 0x6401a4 | 0x6401a8 | 1 | 1 |
| 32 | 0x6401ac | 0x6401b8 | 5 | 2 |
| 33 | 0x6401c4 | 0x6401cc | 2 | 2 |
| 34 | 0x63ffd8 | 0x63ffdc | 1 | 1 |
| 35 | 0x640338 | 0x64035c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x63ff24\n0x63ffd7"]
    BB1["Block 1\n0x63ffd8\n0x63ffdf"]
    BB2["Block 2\n0x63ffe0\n0x640037"]
    BB3["Block 3\n0x640038\n0x6400b3"]
    BB4["Block 4\n0x6400b4\n0x6400ef"]
    BB5["Block 5\n0x6400f0\n0x6400f7"]
    BB6["Block 6\n0x6400f8\n0x6400fb"]
    BB7["Block 7\n0x6400fc\n0x640123"]
    BB8["Block 8\n0x640124\n0x640147"]
    BB9["Block 9\n0x640148\n0x640167"]
    BB10["Block 10\n0x640168\n0x6401a3"]
    BB11["Block 11\n0x6401a4\n0x6401ab"]
    BB12["Block 12\n0x6401ac\n0x6401bb"]
    BB13["Block 13\n0x6401bc\n0x6401bf"]
    BB14["Block 14\n0x6401c0\n0x6401c3"]
    BB15["Block 15\n0x6401c4\n0x6401cf"]
    BB16["Block 16\n0x6401d0\n0x6401d3"]
    BB17["Block 17\n0x6401d4\n0x640253"]
    BB18["Block 18\n0x640254\n0x640283"]
    BB19["Block 19\n0x640284\n0x64028f"]
    BB20["Block 20\n0x640290\n0x64029b"]
    BB21["Block 21\n0x64029c\n0x6402a3"]
    BB22["Block 22\n0x6402a4\n0x64031b"]
    BB23["Block 23\n0x64031c\n0x640323"]
    BB24["Block 24\n0x640324\n0x64032f"]
    BB25["Block 25\n0x640330\n0x640337"]
    BB26["Block 26\n0x640338\n0x64035f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB26
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63ff24 | 0x63ffd7 | 45 |
| 1 | 0x63ffd8 | 0x63ffdf | 2 |
| 2 | 0x63ffe0 | 0x640037 | 22 |
| 3 | 0x640038 | 0x6400b3 | 31 |
| 4 | 0x6400b4 | 0x6400ef | 15 |
| 5 | 0x6400f0 | 0x6400f7 | 2 |
| 6 | 0x6400f8 | 0x6400fb | 1 |
| 7 | 0x6400fc | 0x640123 | 10 |
| 8 | 0x640124 | 0x640147 | 9 |
| 9 | 0x640148 | 0x640167 | 8 |
| 10 | 0x640168 | 0x6401a3 | 15 |
| 11 | 0x6401a4 | 0x6401ab | 2 |
| 12 | 0x6401ac | 0x6401bb | 4 |
| 13 | 0x6401bc | 0x6401bf | 1 |
| 14 | 0x6401c0 | 0x6401c3 | 1 |
| 15 | 0x6401c4 | 0x6401cf | 3 |
| 16 | 0x6401d0 | 0x6401d3 | 1 |
| 17 | 0x6401d4 | 0x640253 | 32 |
| 18 | 0x640254 | 0x640283 | 12 |
| 19 | 0x640284 | 0x64028f | 3 |
| 20 | 0x640290 | 0x64029b | 3 |
| 21 | 0x64029c | 0x6402a3 | 2 |
| 22 | 0x6402a4 | 0x64031b | 30 |
| 23 | 0x64031c | 0x640323 | 2 |
| 24 | 0x640324 | 0x64032f | 3 |
| 25 | 0x640330 | 0x640337 | 2 |
| 26 | 0x640338 | 0x64035f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 4 | 12 |
| 3 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 27 | 32 |
| 25 | 33 |
| 2 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcSurfaceInfo_c * |
| parameter | pLocTri | CPlantLocTri * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x63f8d4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x63f8d4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddObjects["AddObjects"]
    ProcessTriangleAdded_caller["ProcessTriangleAdded"]
    ProcessTriangleAdded_caller --> AddObjects
    CrossProduct_callee["CrossProduct"]
    AddObjects -->|"call"| CrossProduct_callee
    None_callee[""]
    AddObjects -->|"call"| None_callee
    None_callee[""]
    AddObjects -->|"call"| None_callee
    Normalise_callee["Normalise"]
    AddObjects -->|"call"| Normalise_callee
    None_callee[""]
    AddObjects -->|"call"| None_callee
    AddObject_callee["AddObject"]
    AddObjects -->|"call"| AddObject_callee
    rand_callee["rand"]
    AddObjects -->|"call"| rand_callee
    srand_callee["srand"]
    AddObjects -->|"call"| srand_callee
    rand_callee["rand"]
    AddObjects -->|"call"| rand_callee
    rand_callee["rand"]
    AddObjects -->|"call"| rand_callee
    rand_callee["rand"]
    AddObjects -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    AddObjects -->|"call"| Normalise_callee
    AddObject_callee["AddObject"]
    AddObjects -->|"call"| AddObject_callee
    srand_callee["srand"]
    AddObjects -->|"call"| srand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTriangleAdded` | `ProcObjectMan_c` | `0x640780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x640020` | No | Yes | CrossProduct |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x640050` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x640058` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x64009c` | No | Yes | Normalise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6400b4` | No | No |  |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` | `0x64019c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x640238` | No | Yes | rand |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x640244` | No | Yes | srand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x640290` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6402a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6402b0` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6402f8` | No | Yes | Normalise |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` | `0x640314` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x640334` | No | Yes | srand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aee8` | — | — | INDIRECTION | No | Yes |
| `0x8da6d0` | — | — | DATA | No | Yes |
| `0x6407cc` | ProcObjectMan_c::ProcessTriangleAdded | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ProcSurfaceInfo_c`

```mermaid
classDiagram
    class ProcSurfaceInfo_c {
        uint8 m_surfaceId
        int32 m_modelIndex
        float m_spacing
        float m_density
        float m_minDistSq
        ProcSurfaceInfo_c()
        ~ProcSurfaceInfo_c()
        Init()
        Exit()
        AddObject()
    }
    note "No inheritance relations found"
```

