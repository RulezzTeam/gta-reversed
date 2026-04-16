# Function: `SetUpPelletCol`

> **Qualified Name:** `CWeapon::SetUpPelletCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8058d4` |
| **Signature** | `void SetUpPelletCol(CWeapon * this, int nNumPellets, CEntity * pEntity, CEntity * pHitEntity, CVector * vecStart, CColPoint * colPoint, CMatrix * testMat)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 234 |
| **Body Range** | `0x8058d4` .. `0x805c7b` |

## Function Metadata

**Comment:**

Weapon.cpp:2720
DWARF DIE: 132aac7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetUpPelletCol(CWeapon * this, int nNumPellets, CEntity * pEntity, CEntity * pHitEntity, CVector * vecStart, CColPoint * colPoint, CMatrix * testMat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x8058d4
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void SetUpPelletCol(CWeapon * this, int nNumPellets, CEntity * pEntity, CEntity * pHitEntity, CVector * vecStart, CColPoint * colPoint, CMatrix * testMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateData @ 0x323c00 | CColModel
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: float | float
 * TYPE: long | long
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
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CWeapon * | CWeapon
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: CColLine * | CColLine
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CColPoint * | CColPoint
 */

/* Weapon.cpp:2720
   DWARF DIE: 132aac7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetUpPelletCol(CWeapon * this, int nNumPellets, CEntity * pEntity,
   CEntity * pHitEntity, CVector * vecStart, CColPoint * colPoint, CMatrix * testMat) */

void __thiscall
CWeapon::SetUpPelletCol
          (CWeapon *this,int nNumPellets,CEntity *pEntity,CEntity *pHitEntity,CVector *vecStart,
          CColPoint *colPoint,CMatrix *testMat)

{
  RwReal RVar1;
  CCollisionData *pCVar2;
  int iVar3;
  RwV3d *v1;
  RwV3d *v2;
  CColLine *pCVar4;
  CMatrix *pCVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float fRad@[???]
                       Unresolved local var: CVector vecShot@[???]
                       Unresolved local var: CVector vecPos@[???] */
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  if (ms_PelletTestCol.m_pColData == (CCollisionData *)0x0) {
    CColModel::AllocateData(&ms_PelletTestCol,0,0,0xf,0,0,false);
                    /* Begin: inline void SetBoundOffset(CBoundingBox * this, CVector * v) */
    ms_PelletTestCol.m_level = '\0';
    ms_PelletTestCol.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.z = 0.0;
    ms_PelletTestCol.super_CBoundingBox.m_sphereBound.m_fRadius = 1.0;
    ms_PelletTestCol.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.x = 0.0;
    ms_PelletTestCol.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.y = 0.0;
  }
  pCVar2 = ms_PelletTestCol.m_pColData;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int i@[???] */
  local_b0.x = (colPoint->m_vecPosition).super_RwV3d.x - (vecStart->super_RwV3d).x;
  local_b0.y = (colPoint->m_vecPosition).super_RwV3d.y - (vecStart->super_RwV3d).y;
  local_b0.z = (colPoint->m_vecPosition).super_RwV3d.z - (vecStart->super_RwV3d).z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  pCVar4 = ((ms_PelletTestCol.m_pColData)->field_9).m_pLineArray;
  fVar9 = PELLET_COL_SCALE_RATIO_MULT * CWorld::fWeaponSpreadRate;
  fVar8 = SQRT(local_b0.y * local_b0.y + local_b0.x * local_b0.x + local_b0.z * local_b0.z);
  fVar10 = -(fVar9 * fVar8);
  (pCVar4->m_vecStart).super_RwV3d.x = 0.0;
  (pCVar4->m_vecStart).super_RwV3d.y = fVar10;
  (pCVar4->m_vecStart).super_RwV3d.z = 0.0;
  pCVar4 = (pCVar2->field_9).m_pLineArray;
  fVar9 = fVar9 * fVar8;
  (pCVar4->m_vecEnd).super_RwV3d.x = 0.0;
  (pCVar4->m_vecEnd).super_RwV3d.y = fVar9;
  (pCVar4->m_vecEnd).super_RwV3d.z = 0.0;
  if (1 < nNumPellets) {
    lVar7 = (ulong)(uint)nNumPellets - 1;
    lVar6 = 0;
    do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: float fMag@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      fVar11 = (float)iVar3 * 4.656613e-10 * 6.2831855 + -3.1415927;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      fVar12 = fVar9 * 0.2 + (float)iVar3 * 4.656613e-10 * (fVar9 - fVar9 * 0.2);
                    /* Begin: inline float Cos(float f) */
      fVar8 = cosf(fVar11);
      fVar8 = fVar8 * fVar12;
                    /* Begin: inline float Sin(float f) */
      fVar11 = sinf(fVar11);
      pCVar4 = (pCVar2->field_9).m_pLineArray;
      fVar11 = fVar11 * fVar12;
      lVar7 = lVar7 + -1;
      *(float *)((long)&pCVar4[1].m_vecStart.super_RwV3d.x + lVar6) = fVar8;
      *(float *)((long)&pCVar4[1].m_vecStart.super_RwV3d.y + lVar6) = fVar9 * -2.0;
      *(float *)((long)&pCVar4[1].m_vecStart.super_RwV3d.z + lVar6) = fVar11;
      pCVar4 = (pCVar2->field_9).m_pLineArray;
      *(float *)((long)&pCVar4[1].m_vecEnd.super_RwV3d.x + lVar6) = fVar8;
      *(float *)((long)&pCVar4[1].m_vecEnd.super_RwV3d.y + lVar6) = fVar9 + fVar9;
      *(float *)((long)&pCVar4[1].m_vecEnd.super_RwV3d.z + lVar6) = fVar11;
      lVar6 = lVar6 + 0x20;
    } while (lVar7 != 0);
  }
  ms_PelletTestCol.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.y = fVar9 * -2.0;
  ms_PelletTestCol.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.y = fVar9 + fVar9;
  (pCVar2->field_3).m_nNoOfLines = (int8)nNumPellets;
  ms_PelletTestCol.super_CBoundingBox.m_sphereBound.m_fRadius = fVar9 * 2.5;
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  ms_PelletTestCol.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x = fVar10;
  ms_PelletTestCol.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.z = fVar10;
  ms_PelletTestCol.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.x = fVar9;
  ms_PelletTestCol.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.z = fVar9;
  if (((byte)pHitEntity->m_info & 7) == 1) {
    v1 = &(colPoint->m_vecNormal).super_RwV3d;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar8 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar9 = (colPoint->m_vecNormal).super_RwV3d.z;
    testMat->xy = -(((CVector *)v1)->super_RwV3d).x;
    testMat->yy = -fVar8;
    testMat->zy = -fVar9;
    if (0.9 <= ABS((((CVector *)v1)->super_RwV3d).x)) {
      local_c0.x = 0.0;
      local_c0.y = 1.0;
    }
    else {
      local_c0.x = 1.0;
      local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    }
    local_c0.z = 0.0;
  }
  else {
    CVector::Normalise((CVector *)&local_b0);
    testMat->xy = local_b0.x;
    testMat->yy = local_b0.y;
    testMat->zy = local_b0.z;
    if (ABS(local_b0.z) <= 0.9) {
      local_c0.x = 0.0;
      local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_c0.z = 1.0;
    }
    else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)pEntity->m_info & 7) == 3) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar5 = (pEntity->super_CPlaceable).m_pMat;
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
          pCVar5 = (pEntity->super_CPlaceable).m_pMat;
        }
        v1 = (RwV3d *)&pCVar5->xy;
        v2 = &local_b0;
        goto LAB_00805bc0;
      }
      local_c0.x = 1.0;
      local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_c0.z = 0.0;
    }
    v1 = &local_b0;
  }
  v2 = &local_c0;
LAB_00805bc0:
  CVar13 = CrossProduct((CVector *)v1,(CVector *)v2);
  testMat->xx = CVar13.super_RwV3d.x;
  testMat->yx = CVar13.super_RwV3d.y;
  testMat->zx = CVar13.super_RwV3d.z;
  CVector::Normalise((CVector *)testMat);
  CVar13 = CrossProduct((CVector *)testMat,(CVector *)&testMat->xy);
  testMat->xz = CVar13.super_RwV3d.x;
  testMat->yz = CVar13.super_RwV3d.y;
  testMat->zz = CVar13.super_RwV3d.z;
  testMat->tz = (colPoint->m_vecPosition).super_RwV3d.z;
  RVar1 = (colPoint->m_vecPosition).super_RwV3d.y;
  testMat->tx = (colPoint->m_vecPosition).super_RwV3d.x;
  testMat->ty = RVar1;
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  if (((byte)pHitEntity->m_info & 7) != 1) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar9 = testMat->xy;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar8 = testMat->yy * (colPoint->m_vecNormal).super_RwV3d.y +
            (colPoint->m_vecNormal).super_RwV3d.x * fVar9 +
            (colPoint->m_vecNormal).super_RwV3d.z * testMat->zy;
    testMat->tx = testMat->tx + fVar8 * fVar9 * fVar10;
    testMat->ty = testMat->ty + fVar8 * testMat->yy * fVar10;
    testMat->tz = testMat->tz + fVar8 * testMat->zy * fVar10;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x805928` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xe2b060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x805928` | **CBRANCH** | `` | `(ram, 0x805960, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x805948` | **CALL** | `` | `(ram, 0x323c00, 8), (unique, 0x100000c6, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 3 | `0x805948` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x805948` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x805948` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x805948` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x805948` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x805948` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x805948` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x805948` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x805948` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x805948` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x805948` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x805948` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x805948` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x805948` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x805948` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xe2b030, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x805958` | **COPY** | `(ram, 0xe2b058, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x80595c` | **PIECE** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b054, 4), (ram, 0xe2b050, 4)` | Concatenate two values into a larger one |
| 20 | `0x80595c` | **COPY** | `(ram, 0xe2b050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x80595c` | **COPY** | `(ram, 0xe2b054, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 22 | `0x80595c` | **PIECE** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b04c, 4), (ram, 0xe2b048, 4)` | Concatenate two values into a larger one |
| 23 | `0x80595c` | **COPY** | `(ram, 0xe2b048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x80595c` | **COPY** | `(ram, 0xe2b04c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x805960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000437, 8)` | Load value from memory address |
| 26 | `0x805960` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x805960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x805960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x805960` | **MULTIEQUAL** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x805960` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (ram, 0xe2b030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (ram, 0xe2b034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (ram, 0xe2b038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (ram, 0xe2b040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (ram, 0xe2b044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (ram, 0xe2b048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (ram, 0xe2b050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (ram, 0xe2b058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x805960` | **MULTIEQUAL** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (ram, 0xe2b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x805960` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x805960` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x805960` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x805960` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x805960` | **COPY** | `(unique, 0x100006f7, 8)` | `(ram, 0xe2b060, 8)` | Direct copy/assignment of a value |
| 46 | `0x805964` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8)` | Load value from memory address |
| 47 | `0x805964` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x805964` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x805964` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x805964` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x805964` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x805964` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x805964` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x80596c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x80596c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x80596c` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x80596c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x805974` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x805978` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x805978` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x805978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x805980` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 63 | `0x805984` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 64 | `0x80599c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 65 | `0x8059a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x8059a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x8059a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 68 | `0x8059a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe2b060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x8059a8` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x8059ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x8059ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x8059b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x98f6ac, 4), (ram, 0xcdcb00, 4)` | Floating-point multiplication |
| 73 | `0x8059b4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 74 | `0x8059b8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 75 | `0x8059b8` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 76 | `0x8059bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x8059bc` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x8059bc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x8059bc` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x8059bc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x8059bc` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x8059bc` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x8059c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 93 | `0x8059c0` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x8059c0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x8059c0` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x8059c0` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x8059c0` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x8059c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x8059c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x8059c4` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x8059c4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x8059c4` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x8059c4` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x8059c4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x8059c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x8059c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 125 | `0x8059c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x8059c8` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x8059cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 128 | `0x8059d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x8059d0` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x8059d0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x8059d0` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x8059d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x8059d0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x8059d0` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x8059d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 145 | `0x8059d4` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x8059d4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x8059d4` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x8059d4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x8059d4` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x8059d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x8059d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x8059d8` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x8059d8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x8059d8` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x8059d8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x8059d8` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x8059d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x8059dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 177 | `0x8059dc` | **CBRANCH** | `` | `(ram, 0x805aa0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x805a00` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 179 | `0x805a0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000074f, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x805a0c` | **CAST** | `(unique, 0x1000074f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 181 | `0x805a10` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x805a14` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 183 | `0x805a18` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 184 | `0x805a1c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 185 | `0x805a20` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 186 | `0x805a2c` | **COPY** | `(unique, 0x100006ff, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 187 | `0x805a30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 188 | `0x805a30` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100006ff, 8), (unique, 0x10000707, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x805a30` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x805a30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x805a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x805a30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x805a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x805a30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x805a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x805a30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x805a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x805a30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x805a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x805a30` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x805a30` | **MULTIEQUAL** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x805a30` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (ram, 0xe2b030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (ram, 0xe2b034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (ram, 0xe2b038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (ram, 0xe2b040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (ram, 0xe2b044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (ram, 0xe2b048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (ram, 0xe2b050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (ram, 0xe2b058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x805a30` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x805a30` | **MULTIEQUAL** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (ram, 0xe2b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x805a38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 225 | `0x805a3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 226 | `0x805a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 227 | `0x805a40` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 228 | `0x805a44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 229 | `0x805a44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x805a44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x805a44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x805a44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x805a44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x805a44` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x805a44` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x805a44` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x805a48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 247 | `0x805a4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 248 | `0x805a50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 249 | `0x805a50` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x805a58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 251 | `0x805a58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x805a58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x805a58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x805a58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x805a58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x805a58` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x805a58` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x805a58` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x805a5c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 269 | `0x805a64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 270 | `0x805a64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x805a64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x805a64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x805a64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x805a64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x805a64` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x805a64` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x805a64` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x805a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000753, 8)` | Load value from memory address |
| 288 | `0x805a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x805a68` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x805a6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 291 | `0x805a70` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 292 | `0x805a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5180, 4)` | Store value to memory address |
| 293 | `0x805a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 294 | `0x805a78` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x805a78` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x805a78` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x805a78` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x805a78` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x805a78` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x805a78` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x805a78` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x805a78` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x805a78` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x805a78` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x805a78` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x805a78` | **INT_ADD** | `(unique, 0x10000763, 8)` | `(unique, 0x1000075b, 8), (register, 0x40c8, 8)` | Integer addition |
| 326 | `0x805a78` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x100004d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x805a78` | **INT_ADD** | `(unique, 0x10000773, 8)` | `(unique, 0x1000076b, 8), (register, 0x40c8, 8)` | Integer addition |
| 328 | `0x805a78` | **CAST** | `(unique, 0x1000075b, 8)` | `(unique, 0x100005f7, 8)` | Type cast without changing bit representation |
| 329 | `0x805a78` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 330 | `0x805a78` | **CAST** | `(unique, 0x1000076b, 8)` | `(unique, 0x1000060f, 8)` | Type cast without changing bit representation |
| 331 | `0x805a78` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 332 | `0x805a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 333 | `0x805a7c` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x805a7c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x805a7c` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x805a7c` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x805a7c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x805a7c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x805a7c` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100004e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x805a7c` | **INT_ADD** | `(unique, 0x10000783, 8)` | `(unique, 0x1000077b, 8), (register, 0x40c8, 8)` | Integer addition |
| 350 | `0x805a7c` | **CAST** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000627, 8)` | Type cast without changing bit representation |
| 351 | `0x805a7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000783, 8)` | Type cast without changing bit representation |
| 352 | `0x805a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8)` | Load value from memory address |
| 353 | `0x805a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x805a80` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x805a88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Integer addition |
| 356 | `0x805a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5180, 4)` | Store value to memory address |
| 357 | `0x805a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 358 | `0x805a8c` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x805a8c` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x805a8c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x805a8c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x805a8c` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x805a8c` | **PTRADD** | `(unique, 0x10000226, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x805a8c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x805a8c` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x805a8c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x805a8c` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x805a8c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x805a8c` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x805a8c` | **INT_ADD** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000793, 8), (register, 0x40c8, 8)` | Integer addition |
| 390 | `0x805a8c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x10000507, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x805a8c` | **INT_ADD** | `(unique, 0x100007ab, 8)` | `(unique, 0x100007a3, 8), (register, 0x40c8, 8)` | Integer addition |
| 392 | `0x805a8c` | **CAST** | `(unique, 0x10000793, 8)` | `(unique, 0x10000637, 8)` | Type cast without changing bit representation |
| 393 | `0x805a8c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000079b, 8)` | Type cast without changing bit representation |
| 394 | `0x805a8c` | **CAST** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000064f, 8)` | Type cast without changing bit representation |
| 395 | `0x805a8c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100007ab, 8)` | Type cast without changing bit representation |
| 396 | `0x805a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 397 | `0x805a90` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x805a90` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x805a90` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x805a90` | **PTRADD** | `(unique, 0x10000266, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x805a90` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x805a90` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x805a90` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x10000517, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x805a90` | **INT_ADD** | `(unique, 0x100007bb, 8)` | `(unique, 0x100007b3, 8), (register, 0x40c8, 8)` | Integer addition |
| 414 | `0x805a90` | **CAST** | `(unique, 0x100007b3, 8)` | `(unique, 0x10000667, 8)` | Type cast without changing bit representation |
| 415 | `0x805a90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007bb, 8)` | Type cast without changing bit representation |
| 416 | `0x805a94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 417 | `0x805a94` | **CBRANCH** | `` | `(ram, 0x805a30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 418 | `0x805a94` | **COPY** | `(unique, 0x10000707, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 419 | `0x805aac` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 420 | `0x805aac` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 421 | `0x805aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x805aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x805aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x805aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x805aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x805aac` | **MULTIEQUAL** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x805aac` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x805aac` | **MULTIEQUAL** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (ram, 0xe2b048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x805aac` | **MULTIEQUAL** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (ram, 0xe2b050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x805aac` | **MULTIEQUAL** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (ram, 0xe2b058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x805aac` | **MULTIEQUAL** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (ram, 0xe2b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x805aac` | **SUBPIECE** | `(ram, 0xe2b050, 4)` | `(ram, 0xe2b050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x805ab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 434 | `0x805ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 435 | `0x805ab4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x805ab4` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x805ab4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x805ab4` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x805ab4` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x805ab4` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x805ab4` | **INDIRECT** | `(ram, 0xe2b050, 4)` | `(ram, 0xe2b050, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x805ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f7, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x805ab4` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 444 | `0x805ac0` | **PIECE** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b054, 4), (ram, 0xe2b050, 4)` | Concatenate two values into a larger one |
| 445 | `0x805ac0` | **COPY** | `(ram, 0xe2b054, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 446 | `0x805ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 447 | `0x805ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x805acc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007cb, 1), (const, 0x7, 1)` | Bitwise AND |
| 449 | `0x805acc` | **CAST** | `(unique, 0x100007cb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 450 | `0x805ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 451 | `0x805ad4` | **CBRANCH** | `` | `(ram, 0x805b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 452 | `0x805ad4` | **COPY** | `(unique, 0x1000072f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 453 | `0x805ad4` | **COPY** | `(unique, 0x10000733, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 454 | `0x805ad4` | **COPY** | `(unique, 0x10000737, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 455 | `0x805ad4` | **COPY** | `(unique, 0x1000073b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 456 | `0x805adc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000527, 8)` | Load value from memory address |
| 457 | `0x805adc` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x805adc` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x805adc` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x805adc` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x805adc` | **CAST** | `(unique, 0x100007ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 462 | `0x805ae8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 463 | `0x805ae8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 464 | `0x805ae8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x805ae8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x805ae8` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x805ae8` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x805ae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x805ae8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000053f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x805aec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 471 | `0x805af0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 472 | `0x805af0` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x805af0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(unique, 0x1000072f, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(register, 0x51e0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(unique, 0x10000733, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(unique, 0x10000737, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(register, 0x51c0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(unique, 0x1000073b, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x805af0` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x805af0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x805af4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 486 | `0x805af8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 487 | `0x805afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 488 | `0x805afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 489 | `0x805afc` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x805afc` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x805afc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x805afc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x805afc` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x805afc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x805afc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x805b00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 516 | `0x805b00` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100007f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x805b00` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x805b00` | **CAST** | `(unique, 0x100007f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 519 | `0x805b08` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 520 | `0x805b0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 521 | `0x805b10` | **CBRANCH** | `` | `(ram, 0x805b8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 522 | `0x805b14` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 523 | `0x805b14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 524 | `0x805b14` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x805b18` | **BRANCH** | `` | `(ram, 0x805b90, 1)` | Unconditional jump to target address |
| 526 | `0x805b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x805b20` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100007cc, 8)` | Direct function call |
| 528 | `0x805b20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x805b20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x805b20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x805b20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x805b20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x805b20` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x805b20` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(unique, 0x1000072f, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(register, 0x51e0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(unique, 0x10000733, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(unique, 0x10000737, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(register, 0x51c0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(unique, 0x1000073b, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x805b20` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x805b20` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 546 | `0x805b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069f, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 547 | `0x805b2c` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x805b2c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x805b2c` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x805b2c` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x805b2c` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4030, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x805b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 562 | `0x805b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 563 | `0x805b34` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x805b34` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x805b34` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x805b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x805b44` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4)` | Floating-point absolute value |
| 577 | `0x805b4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 578 | `0x805b4c` | **CBRANCH** | `` | `(ram, 0x805b9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 579 | `0x805b50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 580 | `0x805b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x805b54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007d4, 1), (const, 0x7, 1)` | Bitwise AND |
| 582 | `0x805b54` | **CAST** | `(unique, 0x100007d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 583 | `0x805b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 584 | `0x805b5c` | **CBRANCH** | `` | `(ram, 0x805bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 585 | `0x805b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x805b60` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x805b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x805b64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 589 | `0x805b64` | **CBRANCH** | `` | `(ram, 0x805b80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 590 | `0x805b6c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100007d5, 8)` | Direct function call |
| 591 | `0x805b6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x805b6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x805b6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x805b6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x805b6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x805b6c` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x805b6c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x805b6c` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x805b6c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x805b70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x805b70` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x805b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x805b74` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x805b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x805b78` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 615 | `0x805b78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x805b78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x805b78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x805b78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x805b78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x805b78` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x805b78` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x805b78` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x805b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x805b7c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x805b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x805b80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x805b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x805b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x805b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x805b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x805b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x805b80` | **MULTIEQUAL** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (ram, 0xe2b030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (ram, 0xe2b034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (ram, 0xe2b038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (ram, 0xe2b040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (ram, 0xe2b044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (ram, 0xe2b048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (ram, 0xe2b050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (ram, 0xe2b058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x805b80` | **MULTIEQUAL** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (ram, 0xe2b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x805b80` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x805b80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007dd, 8)` | Type cast without changing bit representation |
| 655 | `0x805b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x805b88` | **BRANCH** | `` | `(ram, 0x805bc0, 1)` | Unconditional jump to target address |
| 657 | `0x805b8c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 658 | `0x805b8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 659 | `0x805b8c` | **COPY** | `(register, 0x4044, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 660 | `0x805b90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x805b94` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 662 | `0x805b98` | **BRANCH** | `` | `(ram, 0x805bbc, 1)` | Unconditional jump to target address |
| 663 | `0x805ba0` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 664 | `0x805ba0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 665 | `0x805ba0` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 666 | `0x805ba4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 667 | `0x805ba8` | **BRANCH** | `` | `(ram, 0x805bb8, 1)` | Unconditional jump to target address |
| 668 | `0x805bb0` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 669 | `0x805bb0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 670 | `0x805bb0` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 671 | `0x805bb4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 672 | `0x805bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x805bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x805bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x805bbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x805bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x805bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x805bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x805bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x805bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (ram, 0xe2b030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (ram, 0xe2b034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (ram, 0xe2b038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (ram, 0xe2b040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (ram, 0xe2b044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (ram, 0xe2b048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (ram, 0xe2b050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (ram, 0xe2b058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x805bbc` | **MULTIEQUAL** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (ram, 0xe2b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x805bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x805bc0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100007fd, 8), (unique, 0x10000805, 8)` | Direct function call |
| 695 | `0x805bc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 696 | `0x805bc0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 697 | `0x805bc0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 698 | `0x805bc0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x805bc0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x805bc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x805bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x805bc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x805bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x805bc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x805bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x805bc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x805bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x805bc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x805bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x805bc0` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x805bc0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (ram, 0xe2b030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (ram, 0xe2b034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (ram, 0xe2b038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (ram, 0xe2b040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (ram, 0xe2b044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (ram, 0xe2b048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (ram, 0xe2b050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (ram, 0xe2b058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x805bc0` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x805bc0` | **MULTIEQUAL** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (ram, 0xe2b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x805bc0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x805bc0` | **CAST** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 736 | `0x805bc0` | **CAST** | `(unique, 0x10000805, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 737 | `0x805bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (register, 0x5000, 4)` | Store value to memory address |
| 738 | `0x805bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 739 | `0x805bc8` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x805bc8` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x805bc8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x805bc8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x805bc8` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x805bc8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x805bc8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x805bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 766 | `0x805bcc` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x805bcc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x805bcc` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x805bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x805bd0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000080d, 8)` | Direct function call |
| 780 | `0x805bd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x805bd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x805bd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x805bd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x805bd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x805bd0` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x805bd0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x805bd0` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x805bd0` | **CAST** | `(unique, 0x1000080d, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 798 | `0x805bdc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000815, 8), (unique, 0x1000081d, 8)` | Direct function call |
| 799 | `0x805bdc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x805bdc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x805bdc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 802 | `0x805bdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x805bdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x805bdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x805bdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x805bdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x805bdc` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x805bdc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x805bdc` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x805bdc` | **CAST** | `(unique, 0x10000815, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 820 | `0x805bdc` | **CAST** | `(unique, 0x1000081d, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 821 | `0x805be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 822 | `0x805be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 823 | `0x805be0` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x805be0` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x805be0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x805be0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x805be0` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x805be0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x805be0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4030, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x805be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 850 | `0x805be4` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x805be4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x805be4` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x805be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x805be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x805be8` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x805be8` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x805be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000577, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x805bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 868 | `0x805bec` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x805bec` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x805bec` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x805bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x805bf0` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x805bf0` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x805bf0` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x805bf0` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x805bf0` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x805bf0` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x100006cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x805bf0` | **LOAD** | `(unique, 0x100006df, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8)` | Load value from memory address |
| 888 | `0x805bf0` | **LOAD** | `(unique, 0x100006e3, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8)` | Load value from memory address |
| 889 | `0x805bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e7, 8), (unique, 0x100006df, 4)` | Store value to memory address |
| 890 | `0x805bf4` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x805bf4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x805bf4` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x805bf4` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x805bf4` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(register, 0x4030, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x805bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8), (unique, 0x100006e3, 4)` | Store value to memory address |
| 905 | `0x805bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 906 | `0x805bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x805bfc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000825, 1), (const, 0x7, 1)` | Bitwise AND |
| 908 | `0x805bfc` | **CAST** | `(unique, 0x10000825, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 909 | `0x805c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 910 | `0x805c04` | **CBRANCH** | `` | `(ram, 0x805c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 911 | `0x805c08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 912 | `0x805c08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 913 | `0x805c08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x805c08` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x805c08` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x805c08` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x805c08` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x805c08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000597, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x805c0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 920 | `0x805c0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 921 | `0x805c0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x805c0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x805c10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 924 | `0x805c14` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 925 | `0x805c14` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x805c14` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x805c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x805c18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 929 | `0x805c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 930 | `0x805c1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 931 | `0x805c20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 932 | `0x805c20` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 933 | `0x805c20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x805c20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4030, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x805c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 936 | `0x805c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 937 | `0x805c28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 938 | `0x805c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x805c2c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 940 | `0x805c30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 941 | `0x805c34` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 942 | `0x805c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 943 | `0x805c38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 944 | `0x805c3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 945 | `0x805c3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 946 | `0x805c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 947 | `0x805c40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 948 | `0x805c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 949 | `0x805c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 950 | `0x805c44` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x805c44` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x805c44` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x805c44` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x805c44` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x805c44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x805c44` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4030, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x805c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 977 | `0x805c48` | **INDIRECT** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x805c48` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x805c48` | **INDIRECT** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x805c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4), (ram, 0xe2b030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4), (ram, 0xe2b034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4), (ram, 0xe2b038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4), (ram, 0xe2b040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4), (ram, 0xe2b044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8), (ram, 0xe2b048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8), (ram, 0xe2b050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1), (ram, 0xe2b058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x805c4c` | **MULTIEQUAL** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8), (ram, 0xe2b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x805c78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1003 | `0x805c78` | **COPY** | `(ram, 0x98f6ac, 4)` | `(ram, 0x98f6ac, 4)` | Direct copy/assignment of a value |
| 1004 | `0x805c78` | **COPY** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4)` | Direct copy/assignment of a value |
| 1005 | `0x805c78` | **COPY** | `(ram, 0xe2b030, 4)` | `(ram, 0xe2b030, 4)` | Direct copy/assignment of a value |
| 1006 | `0x805c78` | **COPY** | `(ram, 0xe2b034, 4)` | `(ram, 0xe2b034, 4)` | Direct copy/assignment of a value |
| 1007 | `0x805c78` | **COPY** | `(ram, 0xe2b038, 4)` | `(ram, 0xe2b038, 4)` | Direct copy/assignment of a value |
| 1008 | `0x805c78` | **COPY** | `(ram, 0xe2b03c, 4)` | `(ram, 0xe2b03c, 4)` | Direct copy/assignment of a value |
| 1009 | `0x805c78` | **COPY** | `(ram, 0xe2b040, 4)` | `(ram, 0xe2b040, 4)` | Direct copy/assignment of a value |
| 1010 | `0x805c78` | **COPY** | `(ram, 0xe2b044, 4)` | `(ram, 0xe2b044, 4)` | Direct copy/assignment of a value |
| 1011 | `0x805c78` | **COPY** | `(ram, 0xe2b048, 8)` | `(ram, 0xe2b048, 8)` | Direct copy/assignment of a value |
| 1012 | `0x805c78` | **COPY** | `(ram, 0xe2b050, 8)` | `(ram, 0xe2b050, 8)` | Direct copy/assignment of a value |
| 1013 | `0x805c78` | **COPY** | `(ram, 0xe2b058, 1)` | `(ram, 0xe2b058, 1)` | Direct copy/assignment of a value |
| 1014 | `0x805c78` | **COPY** | `(ram, 0xe2b060, 8)` | `(ram, 0xe2b060, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 199 | 220 | 21 |
| fVar8 | (register, 0x5000, 4) | ? | — | 344 | 345 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 649 | 675 | 26 |
| fVar8 | (register, 0x5020, 4) | ? | — | 467 | 485 | 18 |
| fVar8 | (register, 0x5180, 4) | ? | — | 345 | 393 | 48 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 362 | 1414 | 1052 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 293 | 1414 | 1121 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 362 | 1414 | 1052 |
| fVar10 | (register, 0x5100, 4) | ? | — | 205 | 4078 | 3873 |
| fVar9 | (register, 0x5040, 4) | ? | — | 220 | 4080 | 3860 |
| fVar9 | (register, 0x5040, 4) | ? | — | 473 | 490 | 17 |
| fVar9 | (register, 0x5060, 4) | ? | — | 194 | 220 | 26 |
| fVar9 | (register, 0x5060, 4) | ? | — | 618 | 656 | 38 |
| fVar12 | (register, 0x5160, 4) | ? | — | 339 | 357 | 18 |
| fVar11 | (register, 0x5000, 4) | ? | — | 357 | 397 | 40 |
| fVar11 | (register, 0x5000, 4) | ? | — | 354 | 357 | 3 |
| fVar11 | (register, 0x5100, 4) | ? | — | 325 | 354 | 29 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 548 | 938 | 390 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 561 | 942 | 381 |
| pCVar2 | (unique, 0x100006f7, 8) | ? | — | 3860 | 4066 | 206 |
| RVar1 | (unique, 0x100006e3, 4) | ? | — | 4062 | 4065 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| v1 | (unique, 0x23700, 8) | ? | — | 1254 | 4103 | 2849 |
| v1 | (unique, 0x23700, 8) | ? | — | 1256 | 3924 | 2668 |
| v1 | (register, 0x4000, 8) | ? | — | 1254 | 4107 | 2853 |
| v1 | (register, 0x4000, 8) | ? | — | 1254 | 1256 | 2 |
| v1 | (register, 0x4000, 8) | ? | — | 1256 | 4106 | 2850 |
| iVar3 | (register, 0x4000, 4) | ? | — | 301 | 314 | 13 |
| iVar3 | (register, 0x4000, 4) | ? | — | 327 | 328 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 191 | 3858 | 3667 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 219 | 3865 | 3646 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 356 | 3879 | 3523 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 377 | 3895 | 3518 |
| v2 | (unique, 0x23700, 8) | ? | — | 1274 | 3925 | 2651 |
| v2 | (unique, 0x23700, 8) | ? | — | 1274 | 3923 | 2649 |
| v2 | (register, 0x4008, 8) | ? | — | 1274 | 4108 | 2834 |
| lVar6 | (unique, 0x100006ff, 8) | ? | — | 1411 | 4067 | 2656 |
| lVar6 | (unique, 0x10000707, 8) | ? | — | 1411 | 4068 | 2657 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 388 | 4025 | 3637 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1396 | 3922 | 2526 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 837 | 1396 | 559 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 855 | 1396 | 541 |
| local_c0 | (register, 0x4040, 8) | ? | — | 1400 | 2816 | 1416 |
| local_c0 | (register, 0x4040, 8) | ? | — | 1400 | 4038 | 2638 |
| local_c0 | (register, 0x4040, 8) | ? | — | 1400 | 4046 | 2646 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2802 | 2819 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2802 | 2819 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2817 | 2819 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2803 | 2804 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2803 | 2817 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2804 | 2805 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2805 | 2806 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2806 | 2818 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2807 | 2818 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2807 | 2813 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2808 | 2809 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2809 | 2813 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2813 | 2814 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2815 | 4049 | 1234 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2815 | 4052 | 1237 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2815 | 2816 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2814 | 2816 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2810 | 2811 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2810 | 2814 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2811 | 2812 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2812 | 2812 | 0 |
| local_b0 | (register, 0x5000, 4) | ? | — | 139 | 2854 | 2715 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2840 | 2841 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2840 | 2853 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2841 | 2842 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2842 | 2843 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2843 | 2854 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2844 | 2854 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 780 | 2852 | 2072 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2845 | 2846 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2846 | 2850 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2850 | 2851 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2851 | 2852 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2847 | 2848 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2847 | 2851 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2848 | 2849 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2849 | 2849 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 3913 | 4102 | 189 |
| nNumPellets | (register, 0x4008, 4) | ? | — | 234 | 4083 | 3849 |
| vecStart | (register, 0x4020, 8) | ? | — | 3844 | 3852 | 8 |
| pHitEntity | (register, 0x4018, 8) | ? | — | 3899 | 3938 | 39 |
| testMat | (register, 0x4030, 8) | ? | — | 3906 | 4110 | 204 |
| colPoint | (register, 0x4028, 8) | ? | — | 3847 | 4058 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| pEntity | CEntity * | 1 |
| nNumPellets | int | 1 |
| vecStart | CVector * | 1 |
| pHitEntity | CEntity * | 1 |
| testMat | CMatrix * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40d8, 8) | 0x805a30 | INT_ADD@0x805a70 |
| v1 | (register, 0x4000, 8) | 0x805bc0 | CAST@0x805bc0 |
| v1 | (register, 0x4000, 8) | 0x805bbc | MULTIEQUAL@0x805bc0 |
| v2 | (register, 0x4008, 8) | 0x805bc0 | CAST@0x805bc0 |
| lVar6 | (register, 0x40c8, 8) | 0x805a30 | INT_ADD@0x805a78, INT_ADD@0x805a78, INT_ADD@0x805a7c, INT_ADD@0x805a88, INT_ADD@0x805a8... |
| pCVar5 | (register, 0x4040, 8) | 0x805b80 | PTRSUB@0x805b80 |
| local_c0 | (register, 0x4040, 8) | 0x805b90 | MULTIEQUAL@0x805bbc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x805960 | MULTIEQUAL@0x805a30, MULTIEQUAL@0x805aac |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x805a30 | INDIRECT@0x805a30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x805aac | INDIRECT@0x805b20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x805b80 | MULTIEQUAL@0x805bc0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x805bb8 | MULTIEQUAL@0x805bbc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x805bbc | MULTIEQUAL@0x805bc0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x805bc0 | INDIRECT@0x805bc0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x805a30 | INDIRECT@0x805a30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x805aac | INDIRECT@0x805b20, MULTIEQUAL@0x805bbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x805b80 | MULTIEQUAL@0x805bc0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x805bbc | MULTIEQUAL@0x805bc0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x805bc0 | INDIRECT@0x805bc0 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 273

## Decompiler AST

Nodes: 2053 | Edges: 2052

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x8058d4 | — |
| block_1 | BlockNode | B1 | 0x80592c | — |
| block_2 | BlockNode | B2 | 0x805960 | — |
| block_3 | BlockNode | B3 | 0x8059e0 | — |
| block_4 | BlockNode | B4 | 0x805a30 | — |
| block_5 | BlockNode | B5 | 0x805aac | — |
| block_6 | BlockNode | B6 | 0x805b1c | — |
| block_7 | BlockNode | B7 | 0x805b9c | — |
| block_8 | BlockNode | B8 | 0x805b50 | — |
| block_9 | BlockNode | B9 | 0x805b60 | — |
| block_10 | BlockNode | B10 | 0x805b68 | — |
| block_11 | BlockNode | B11 | 0x805b80 | — |
| block_12 | BlockNode | B12 | 0x805bac | — |
| block_13 | BlockNode | B13 | 0x805bb8 | — |
| block_14 | BlockNode | B14 | 0x805ad8 | — |
| block_15 | BlockNode | B15 | 0x805b8c | — |
| block_16 | BlockNode | B16 | 0x805b14 | — |
| block_17 | BlockNode | B17 | 0x805b90 | — |
| block_18 | BlockNode | B18 | 0x805bbc | — |
| block_19 | BlockNode | B19 | 0x805bc0 | — |
| block_20 | BlockNode | B20 | 0x805c08 | — |
| block_21 | BlockNode | B21 | 0x805c4c | — |
| stmt_0 | StmtNode | assignment | 0x805928 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xe2b060, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x805928 | 1 |
| expr_3 | ExprNode | None (ram, 0x805960, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x805948 | 2 |
| expr_5 | ExprNode | None (ram, 0x323c00, 8), (unique, 0x100000c6, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x805948 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x54, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x805948 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x54, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x805948 | 5 |
| expr_11 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0x54, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x805948 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x54, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x805948 | 7 |
| expr_15 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0x54, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x805948 | 8 |
| expr_17 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0x54, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x805948 | 9 |
| expr_19 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0x54, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x805948 | 10 |
| expr_21 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0x54, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x805948 | 11 |
| expr_23 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0x54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x805948 | 12 |
| expr_25 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0x54, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x805948 | 13 |
| expr_27 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x805948 | 14 |
| expr_29 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0x54, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x805948 | 15 |
| expr_31 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x805948 | 16 |
| expr_33 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x805948 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xe2b030, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x805958 | 18 |
| expr_37 | ExprNode | (ram, 0xe2b058, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x80595c | 19 |
| expr_39 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b054, 4), (ram, 0xe2b050, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80595c | 20 |
| expr_41 | ExprNode | (ram, 0xe2b050, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80595c | 21 |
| expr_43 | ExprNode | (ram, 0xe2b054, 4) (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x80595c | 22 |
| expr_45 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b04c, 4), (ram, 0xe2b048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80595c | 23 |
| expr_47 | ExprNode | (ram, 0xe2b048, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80595c | 24 |
| expr_49 | ExprNode | (ram, 0xe2b04c, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x805960 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000437, 8) | — | — |
| stmt_52 | StmtNode | load | 0x805960 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x805960 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x805960 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x805960 | 29 |
| expr_59 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x805960 | 30 |
| expr_61 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x805960 | 31 |
| expr_63 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (ram, 0xe2b030, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x805960 | 32 |
| expr_65 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (ram, 0xe2b034, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x805960 | 33 |
| expr_67 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (ram, 0xe2b038, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x805960 | 34 |
| expr_69 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x805960 | 35 |
| expr_71 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (ram, 0xe2b040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x805960 | 36 |
| expr_73 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (ram, 0xe2b044, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x805960 | 37 |
| expr_75 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (ram, 0xe2b048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x805960 | 38 |
| expr_77 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (ram, 0xe2b050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x805960 | 39 |
| expr_79 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (ram, 0xe2b058, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x805960 | 40 |
| expr_81 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (ram, 0xe2b060, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x805960 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x805960 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x805960 | 43 |
| expr_87 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x805960 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x805960 | 45 |
| expr_91 | ExprNode | (unique, 0x100006f7, 8) (ram, 0xe2b060, 8) | — | — |
| stmt_92 | StmtNode | load | 0x805964 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005b7, 8) | — | — |
| stmt_94 | StmtNode | load | 0x805964 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x805964 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x805964 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x805964 | 50 |
| expr_101 | ExprNode | (unique, 0x10000447, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x805964 | 51 |
| expr_103 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x805964 | 52 |
| expr_105 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x10000447, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x805964 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000044f, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x80596c | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x80596c | 55 |
| expr_111 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x80596c | 56 |
| expr_113 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x80596c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045f, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x805974 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x805978 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x805978 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x805978 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x805980 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x805984 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80599c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x8059a4 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x8059a4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | load | 0x8059a8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000073f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x8059a8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (ram, 0xe2b060, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x8059a8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000073f, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x8059ac | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x8059ac | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x8059b0 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (ram, 0x98f6ac, 4), (ram, 0xcdcb00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x8059b4 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x8059b8 | 74 |
| expr_149 | ExprNode | (unique, 0x19a400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x8059b8 | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (unique, 0x19a400, 4) | — | — |
| stmt_152 | StmtNode | store | 0x8059bc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cf, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x8059bc | 77 |
| expr_155 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0xd4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x8059bc | 78 |
| expr_157 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0xd4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x8059bc | 79 |
| expr_159 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0xd4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x8059bc | 80 |
| expr_161 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0xd4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x8059bc | 81 |
| expr_163 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0xd4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x8059bc | 82 |
| expr_165 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0xd4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x8059bc | 83 |
| expr_167 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0xd4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x8059bc | 84 |
| expr_169 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0xd4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x8059bc | 85 |
| expr_171 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0xd4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x8059bc | 86 |
| expr_173 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0xd4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x8059bc | 87 |
| expr_175 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0xd4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x8059bc | 88 |
| expr_177 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0xd4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x8059bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000126, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x8059bc | 90 |
| expr_181 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x8059bc | 91 |
| expr_183 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x10000477, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x8059c0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x8059c0 | 93 |
| expr_187 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0xd6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x8059c0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0xd6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x8059c0 | 95 |
| expr_191 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0xd6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x8059c0 | 96 |
| expr_193 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0xd6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x8059c0 | 97 |
| expr_195 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0xd6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x8059c0 | 98 |
| expr_197 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0xd6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x8059c0 | 99 |
| expr_199 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0xd6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x8059c0 | 100 |
| expr_201 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0xd6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x8059c0 | 101 |
| expr_203 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0xd6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x8059c0 | 102 |
| expr_205 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0xd6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x8059c0 | 103 |
| expr_207 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0xd6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x8059c0 | 104 |
| expr_209 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0xd6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x8059c0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x8059c0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x8059c0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047f, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x8059c4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x8059c4 | 109 |
| expr_219 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0xd9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x8059c4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0xd9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x8059c4 | 111 |
| expr_223 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0xd9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x8059c4 | 112 |
| expr_225 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0xd9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x8059c4 | 113 |
| expr_227 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0xd9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x8059c4 | 114 |
| expr_229 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0xd9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x8059c4 | 115 |
| expr_231 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0xd9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x8059c4 | 116 |
| expr_233 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0xd9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x8059c4 | 117 |
| expr_235 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0xd9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x8059c4 | 118 |
| expr_237 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0xd9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x8059c4 | 119 |
| expr_239 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0xd9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x8059c4 | 120 |
| expr_241 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0xd9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x8059c4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x8059c4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x8059c4 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048f, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x8059c8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000747, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x8059c8 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006f7, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x8059c8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000747, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x8059cc | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | store | 0x8059d0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x8059d0 | 129 |
| expr_259 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x8059d0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0xe3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x8059d0 | 131 |
| expr_263 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0xe3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x8059d0 | 132 |
| expr_265 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0xe3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x8059d0 | 133 |
| expr_267 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0xe3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x8059d0 | 134 |
| expr_269 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0xe3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x8059d0 | 135 |
| expr_271 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0xe3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x8059d0 | 136 |
| expr_273 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0xe3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x8059d0 | 137 |
| expr_275 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0xe3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x8059d0 | 138 |
| expr_277 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0xe3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x8059d0 | 139 |
| expr_279 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0xe3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x8059d0 | 140 |
| expr_281 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0xe3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x8059d0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x8059d0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x8059d0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x8059d4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x8059d4 | 145 |
| expr_291 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0xe5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x8059d4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0xe5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x8059d4 | 147 |
| expr_295 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0xe5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x8059d4 | 148 |
| expr_297 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0xe5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x8059d4 | 149 |
| expr_299 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0xe5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x8059d4 | 150 |
| expr_301 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0xe5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x8059d4 | 151 |
| expr_303 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0xe5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x8059d4 | 152 |
| expr_305 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0xe5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x8059d4 | 153 |
| expr_307 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0xe5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x8059d4 | 154 |
| expr_309 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0xe5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x8059d4 | 155 |
| expr_311 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0xe5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x8059d4 | 156 |
| expr_313 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0xe5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x8059d4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x8059d4 | 158 |
| expr_317 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x8059d4 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a7, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | store | 0x8059d8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x8059d8 | 161 |
| expr_323 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0xe8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x8059d8 | 162 |
| expr_325 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0xe8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x8059d8 | 163 |
| expr_327 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0xe8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x8059d8 | 164 |
| expr_329 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0xe8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x8059d8 | 165 |
| expr_331 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0xe8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x8059d8 | 166 |
| expr_333 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0xe8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x8059d8 | 167 |
| expr_335 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0xe8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x8059d8 | 168 |
| expr_337 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0xe8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x8059d8 | 169 |
| expr_339 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0xe8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x8059d8 | 170 |
| expr_341 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0xe8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x8059d8 | 171 |
| expr_343 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0xe8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x8059d8 | 172 |
| expr_345 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0xe8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x8059d8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000176, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x8059d8 | 174 |
| expr_349 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x8059d8 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b7, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x8059dc | 176 |
| expr_353 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x8059dc | 177 |
| expr_355 | ExprNode | None (ram, 0x805aa0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x805a00 | 178 |
| expr_357 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x805a0c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (unique, 0x1000074f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x805a0c | 180 |
| expr_361 | ExprNode | (unique, 0x1000074f, 4) (register, 0x4008, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x805a10 | 181 |
| expr_363 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x805a14 | 182 |
| expr_365 | ExprNode | (register, 0x51c0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x805a18 | 183 |
| expr_367 | ExprNode | (register, 0x51e0, 4) (register, 0x5040, 4), (const, 0xc0000000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x805a1c | 184 |
| expr_369 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x805a20 | 185 |
| expr_371 | ExprNode | (register, 0x40d8, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x805a2c | 186 |
| expr_373 | ExprNode | (unique, 0x100006ff, 8) (register, 0x40c8, 8) | — | — |
| stmt_374 | StmtNode | call | 0x805a30 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x805a30 | 188 |
| expr_377 | ExprNode | (register, 0x40c8, 8) (unique, 0x100006ff, 8), (unique, 0x10000707, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x805a30 | 189 |
| expr_379 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x805a30 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x12d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x805a30 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x805a30 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x12d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x805a30 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x805a30 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x12d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x805a30 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x805a30 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x12d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x805a30 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x805a30 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x805a30 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x805a30 | 200 |
| expr_401 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0x12d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x805a30 | 201 |
| expr_403 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x805a30 | 202 |
| expr_405 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x12d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x805a30 | 203 |
| expr_407 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x805a30 | 204 |
| expr_409 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0x12d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x805a30 | 205 |
| expr_411 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (ram, 0xe2b030, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x805a30 | 206 |
| expr_413 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0x12d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x805a30 | 207 |
| expr_415 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (ram, 0xe2b034, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x805a30 | 208 |
| expr_417 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (const, 0x12d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x805a30 | 209 |
| expr_419 | ExprNode | (ram, 0xe2b038, 4) (ram, 0xe2b038, 4), (ram, 0xe2b038, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x805a30 | 210 |
| expr_421 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (const, 0x12d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x805a30 | 211 |
| expr_423 | ExprNode | (ram, 0xe2b03c, 4) (ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x805a30 | 212 |
| expr_425 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (const, 0x12d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x805a30 | 213 |
| expr_427 | ExprNode | (ram, 0xe2b040, 4) (ram, 0xe2b040, 4), (ram, 0xe2b040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x805a30 | 214 |
| expr_429 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (const, 0x12d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x805a30 | 215 |
| expr_431 | ExprNode | (ram, 0xe2b044, 4) (ram, 0xe2b044, 4), (ram, 0xe2b044, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x805a30 | 216 |
| expr_433 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (const, 0x12d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x805a30 | 217 |
| expr_435 | ExprNode | (ram, 0xe2b048, 8) (ram, 0xe2b048, 8), (ram, 0xe2b048, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x805a30 | 218 |
| expr_437 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (const, 0x12d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x805a30 | 219 |
| expr_439 | ExprNode | (ram, 0xe2b050, 8) (ram, 0xe2b050, 8), (ram, 0xe2b050, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x805a30 | 220 |
| expr_441 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (const, 0x12d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x805a30 | 221 |
| expr_443 | ExprNode | (ram, 0xe2b058, 1) (ram, 0xe2b058, 1), (ram, 0xe2b058, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x805a30 | 222 |
| expr_445 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (const, 0x12d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x805a30 | 223 |
| expr_447 | ExprNode | (ram, 0xe2b060, 8) (ram, 0xe2b060, 8), (ram, 0xe2b060, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x805a38 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x805a3c | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x805a40 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x805a40 | 227 |
| expr_455 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_456 | StmtNode | call | 0x805a44 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x805a44 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x147, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x805a44 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x147, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x805a44 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x805a44 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x147, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x805a44 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x147, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x805a44 | 234 |
| expr_469 | ExprNode | (ram, 0x98f6ac, 4) (ram, 0x98f6ac, 4), (const, 0x147, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x805a44 | 235 |
| expr_471 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x147, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x805a44 | 236 |
| expr_473 | ExprNode | (ram, 0xe2b030, 4) (ram, 0xe2b030, 4), (const, 0x147, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x805a44 | 237 |
| expr_475 | ExprNode | (ram, 0xe2b034, 4) (ram, 0xe2b034, 4), (const, 0x147, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x805a44 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x805928 | (unique, 0x31400, 1) = int_equal((ram, 0xe2b060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xe2b060, 8), (const, 0x0, 8) | inferred |
| 1 | 0x805928 | if ((unique, 0x31400, 1)) goto (ram, 0x805960, 1) |  | (ram, 0x805960, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x805948 | (ram, 0x323c00, 8)((unique, 0x100000c6, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0xf, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x323c00, 8), (unique, 0x100000c6, 8), (const, 0x0, 4), (cons... | inferred |
| 3 | 0x805948 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x54, 4) | inferred |
| 4 | 0x805948 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x54, 4) | inferred |
| 5 | 0x805948 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x54, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x54, 4) | inferred |
| 6 | 0x805948 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x54, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x54, 4) | inferred |
| 7 | 0x805948 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x54, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x54, 4) | inferred |
| 8 | 0x805948 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x54, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x54, 4) | inferred |
| 9 | 0x805948 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x54, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x54, 4) | inferred |
| 10 | 0x805948 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x54, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x54, 4) | inferred |
| 11 | 0x805948 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x54, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x54, 4) | inferred |
| 12 | 0x805948 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x54, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x54, 4) | inferred |
| 13 | 0x805948 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x54, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x54, 4) | inferred |
| 14 | 0x805948 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x54, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x54, 4) | inferred |
| 15 | 0x805948 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x54, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x54, 4) | inferred |
| 16 | 0x805948 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x54, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x54, 4) | inferred |
| 17 | 0x805948 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b030, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xe2b030, 8) | inferred |
| 18 | 0x805958 | (ram, 0xe2b058, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b058, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x80595c | (ram, 0xe2b050, 8) = piece((ram, 0xe2b054, 4), (ram, 0xe2b050, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b054, 4), (ram, 0xe2b050, 4) | inferred |
| 20 | 0x80595c | (ram, 0xe2b050, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b050, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x80595c | (ram, 0xe2b054, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2b054, 4) | (const, 0x3f800000, 4) | inferred |
| 22 | 0x80595c | (ram, 0xe2b048, 8) = piece((ram, 0xe2b04c, 4), (ram, 0xe2b048, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b04c, 4), (ram, 0xe2b048, 4) | inferred |
| 23 | 0x80595c | (ram, 0xe2b048, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b048, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x80595c | (ram, 0xe2b04c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b04c, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x805960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000437, 8) | exact |
| 26 | 0x805960 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x805960 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 28 | 0x805960 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 29 | 0x805960 | (ram, 0x98f6ac, 4) = phi((ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4) | inferred |
| 30 | 0x805960 | (ram, 0xcdcb00, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | inferred |
| 31 | 0x805960 | (ram, 0xe2b030, 4) = phi((ram, 0xe2b030, 4), (ram, 0xe2b030, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (ram, 0xe2b030, 4) | inferred |
| 32 | 0x805960 | (ram, 0xe2b034, 4) = phi((ram, 0xe2b034, 4), (ram, 0xe2b034, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (ram, 0xe2b034, 4) | inferred |
| 33 | 0x805960 | (ram, 0xe2b038, 4) = phi((ram, 0xe2b038, 4), (ram, 0xe2b038, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (ram, 0xe2b038, 4) | inferred |
| 34 | 0x805960 | (ram, 0xe2b03c, 4) = phi((ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4) | inferred |
| 35 | 0x805960 | (ram, 0xe2b040, 4) = phi((ram, 0xe2b040, 4), (ram, 0xe2b040, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (ram, 0xe2b040, 4) | inferred |
| 36 | 0x805960 | (ram, 0xe2b044, 4) = phi((ram, 0xe2b044, 4), (ram, 0xe2b044, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (ram, 0xe2b044, 4) | inferred |
| 37 | 0x805960 | (ram, 0xe2b048, 8) = phi((ram, 0xe2b048, 8), (ram, 0xe2b048, 8)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (ram, 0xe2b048, 8) | inferred |
| 38 | 0x805960 | (ram, 0xe2b050, 8) = phi((ram, 0xe2b050, 8), (ram, 0xe2b050, 8)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (ram, 0xe2b050, 8) | inferred |
| 39 | 0x805960 | (ram, 0xe2b058, 1) = phi((ram, 0xe2b058, 1), (ram, 0xe2b058, 1)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (ram, 0xe2b058, 1) | inferred |
| 40 | 0x805960 | (ram, 0xe2b060, 8) = phi((ram, 0xe2b060, 8), (ram, 0xe2b060, 8)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (ram, 0xe2b060, 8) | inferred |
| 41 | 0x805960 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 42 | 0x805960 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 43 | 0x805960 | (unique, 0x10000437, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 44 | 0x805960 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | inferred |
| 45 | 0x805960 | (unique, 0x100006f7, 8) = copy((ram, 0xe2b060, 8)) | (unique, 0x100006f7, 8) | (ram, 0xe2b060, 8) | inferred |
| 46 | 0x805964 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005b7, 8) | exact |
| 47 | 0x805964 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x805964 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 49 | 0x805964 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 50 | 0x805964 | (unique, 0x10000447, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x805964 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 52 | 0x805964 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 53 | 0x805964 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044f, 8), (const, 0x4, 8) | inferred |
| 54 | 0x80596c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x80596c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 56 | 0x80596c | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 57 | 0x80596c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045f, 8), (const, 0x8, 8) | inferred |
| 58 | 0x805974 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x805978 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x805978 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 61 | 0x805978 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x805980 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x805984 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x80599c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x8059a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x8059a4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x8059a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000073f, 8) | exact |
| 68 | 0x8059a8 | (unique, 0xc200, 8) = ptrsub((ram, 0xe2b060, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xe2b060, 8), (const, 0x18, 8) | inferred |
| 69 | 0x8059a8 | (unique, 0x1000073f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000073f, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 70 | 0x8059ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x8059ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x8059b0 | (register, 0x5060, 4) = float_mult((ram, 0x98f6ac, 4), (ram, 0xcdcb00, 4)) | (register, 0x5060, 4) | (ram, 0x98f6ac, 4), (ram, 0xcdcb00, 4) | inferred |
| 73 | 0x8059b4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x8059b8 | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x8059b8 | (register, 0x5100, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5100, 4) | (unique, 0x19a400, 4) | inferred |
| 76 | 0x8059bc | *((unique, 0x100005cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cf, 8), (const, 0x0, 4) | exact |
| 77 | 0x8059bc | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0xd4, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0xd4, 4) | inferred |
| 78 | 0x8059bc | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0xd4, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0xd4, 4) | inferred |
| 79 | 0x8059bc | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0xd4, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0xd4, 4) | inferred |
| 80 | 0x8059bc | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0xd4, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0xd4, 4) | inferred |
| 81 | 0x8059bc | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0xd4, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0xd4, 4) | inferred |
| 82 | 0x8059bc | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0xd4, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0xd4, 4) | inferred |
| 83 | 0x8059bc | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0xd4, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0xd4, 4) | inferred |
| 84 | 0x8059bc | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0xd4, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0xd4, 4) | inferred |
| 85 | 0x8059bc | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0xd4, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0xd4, 4) | inferred |
| 86 | 0x8059bc | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0xd4, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0xd4, 4) | inferred |
| 87 | 0x8059bc | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0xd4, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0xd4, 4) | inferred |
| 88 | 0x8059bc | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0xd4, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0xd4, 4) | inferred |
| 89 | 0x8059bc | (unique, 0x10000126, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x8059bc | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 91 | 0x8059bc | (unique, 0x100005cf, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 92 | 0x8059c0 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 93 | 0x8059c0 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0xd6, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0xd6, 4) | inferred |
| 94 | 0x8059c0 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0xd6, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0xd6, 4) | inferred |
| 95 | 0x8059c0 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0xd6, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0xd6, 4) | inferred |
| 96 | 0x8059c0 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0xd6, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0xd6, 4) | inferred |
| 97 | 0x8059c0 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0xd6, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0xd6, 4) | inferred |
| 98 | 0x8059c0 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0xd6, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0xd6, 4) | inferred |
| 99 | 0x8059c0 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0xd6, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0xd6, 4) | inferred |
| 100 | 0x8059c0 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0xd6, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0xd6, 4) | inferred |
| 101 | 0x8059c0 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0xd6, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0xd6, 4) | inferred |
| 102 | 0x8059c0 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0xd6, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0xd6, 4) | inferred |
| 103 | 0x8059c0 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0xd6, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0xd6, 4) | inferred |
| 104 | 0x8059c0 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0xd6, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0xd6, 4) | inferred |
| 105 | 0x8059c0 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x8059c0 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 107 | 0x8059c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047f, 8), (const, 0x4, 8) | inferred |
| 108 | 0x8059c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x8059c4 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0xd9, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0xd9, 4) | inferred |
| 110 | 0x8059c4 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0xd9, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0xd9, 4) | inferred |
| 111 | 0x8059c4 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0xd9, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0xd9, 4) | inferred |
| 112 | 0x8059c4 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0xd9, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0xd9, 4) | inferred |
| 113 | 0x8059c4 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0xd9, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0xd9, 4) | inferred |
| 114 | 0x8059c4 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0xd9, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0xd9, 4) | inferred |
| 115 | 0x8059c4 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0xd9, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0xd9, 4) | inferred |
| 116 | 0x8059c4 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0xd9, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0xd9, 4) | inferred |
| 117 | 0x8059c4 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0xd9, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0xd9, 4) | inferred |
| 118 | 0x8059c4 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0xd9, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0xd9, 4) | inferred |
| 119 | 0x8059c4 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0xd9, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0xd9, 4) | inferred |
| 120 | 0x8059c4 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0xd9, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0xd9, 4) | inferred |
| 121 | 0x8059c4 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x8059c4 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 123 | 0x8059c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048f, 8), (const, 0x8, 8) | inferred |
| 124 | 0x8059c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000747, 8) | exact |
| 125 | 0x8059c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f7, 8), (const, 0x18, 8) | inferred |
| 126 | 0x8059c8 | (unique, 0x10000747, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000747, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 127 | 0x8059cc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x8059d0 | *((unique, 0x1000049f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4) | exact |
| 129 | 0x8059d0 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0xe3, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0xe3, 4) | inferred |
| 130 | 0x8059d0 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0xe3, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0xe3, 4) | inferred |
| 131 | 0x8059d0 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0xe3, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0xe3, 4) | inferred |
| 132 | 0x8059d0 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0xe3, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0xe3, 4) | inferred |
| 133 | 0x8059d0 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0xe3, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0xe3, 4) | inferred |
| 134 | 0x8059d0 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0xe3, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0xe3, 4) | inferred |
| 135 | 0x8059d0 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0xe3, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0xe3, 4) | inferred |
| 136 | 0x8059d0 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0xe3, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0xe3, 4) | inferred |
| 137 | 0x8059d0 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0xe3, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0xe3, 4) | inferred |
| 138 | 0x8059d0 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0xe3, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0xe3, 4) | inferred |
| 139 | 0x8059d0 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0xe3, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0xe3, 4) | inferred |
| 140 | 0x8059d0 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0xe3, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0xe3, 4) | inferred |
| 141 | 0x8059d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 142 | 0x8059d0 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x8059d0 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 144 | 0x8059d4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 145 | 0x8059d4 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0xe5, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0xe5, 4) | inferred |
| 146 | 0x8059d4 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0xe5, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0xe5, 4) | inferred |
| 147 | 0x8059d4 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0xe5, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0xe5, 4) | inferred |
| 148 | 0x8059d4 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0xe5, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0xe5, 4) | inferred |
| 149 | 0x8059d4 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0xe5, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0xe5, 4) | inferred |
| 150 | 0x8059d4 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0xe5, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0xe5, 4) | inferred |
| 151 | 0x8059d4 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0xe5, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0xe5, 4) | inferred |
| 152 | 0x8059d4 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0xe5, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0xe5, 4) | inferred |
| 153 | 0x8059d4 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0xe5, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0xe5, 4) | inferred |
| 154 | 0x8059d4 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0xe5, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0xe5, 4) | inferred |
| 155 | 0x8059d4 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0xe5, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0xe5, 4) | inferred |
| 156 | 0x8059d4 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0xe5, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0xe5, 4) | inferred |
| 157 | 0x8059d4 | (unique, 0x10000166, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 158 | 0x8059d4 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 159 | 0x8059d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8), (const, 0x4, 8) | inferred |
| 160 | 0x8059d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 161 | 0x8059d8 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0xe8, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0xe8, 4) | inferred |
| 162 | 0x8059d8 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0xe8, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0xe8, 4) | inferred |
| 163 | 0x8059d8 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0xe8, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0xe8, 4) | inferred |
| 164 | 0x8059d8 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0xe8, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0xe8, 4) | inferred |
| 165 | 0x8059d8 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0xe8, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0xe8, 4) | inferred |
| 166 | 0x8059d8 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0xe8, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0xe8, 4) | inferred |
| 167 | 0x8059d8 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0xe8, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0xe8, 4) | inferred |
| 168 | 0x8059d8 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0xe8, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0xe8, 4) | inferred |
| 169 | 0x8059d8 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0xe8, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0xe8, 4) | inferred |
| 170 | 0x8059d8 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0xe8, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0xe8, 4) | inferred |
| 171 | 0x8059d8 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0xe8, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0xe8, 4) | inferred |
| 172 | 0x8059d8 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0xe8, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0xe8, 4) | inferred |
| 173 | 0x8059d8 | (unique, 0x10000176, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000176, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 174 | 0x8059d8 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 175 | 0x8059d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 176 | 0x8059dc | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (register, 0x4008, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (register, 0x4008, 4) | inferred |
| 177 | 0x8059dc | if ((unique, 0x2b00, 1)) goto (ram, 0x805aa0, 1) |  | (ram, 0x805aa0, 1), (unique, 0x2b00, 1) | inferred |
| 178 | 0x805a00 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 179 | 0x805a0c | (register, 0x4040, 8) = int_zext((unique, 0x1000074f, 4)) | (register, 0x4040, 8) | (unique, 0x1000074f, 4) | inferred |
| 180 | 0x805a0c | (unique, 0x1000074f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000074f, 4) | (register, 0x4008, 4) | inferred |
| 181 | 0x805a10 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x805a14 | (register, 0x51c0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 183 | 0x805a18 | (register, 0x51e0, 4) = float_mult((register, 0x5040, 4), (const, 0xc0000000, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (const, 0xc0000000, 4) | inferred |
| 184 | 0x805a1c | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 185 | 0x805a20 | (register, 0x40d8, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40d8, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 186 | 0x805a2c | (unique, 0x100006ff, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100006ff, 8) | (register, 0x40c8, 8) | inferred |
| 187 | 0x805a30 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 188 | 0x805a30 | (register, 0x40c8, 8) = phi((unique, 0x100006ff, 8), (unique, 0x10000707, 8)) | (register, 0x40c8, 8) | (unique, 0x100006ff, 8), (unique, 0x10000707, 8) | inferred |
| 189 | 0x805a30 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 190 | 0x805a30 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x12d, 4) | inferred |
| 191 | 0x805a30 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 192 | 0x805a30 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x12d, 4) | inferred |
| 193 | 0x805a30 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 194 | 0x805a30 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x12d, 4) | inferred |
| 195 | 0x805a30 | (stack, 0xffffffffffffff50, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 196 | 0x805a30 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x12d, 4) | inferred |
| 197 | 0x805a30 | (stack, 0xffffffffffffff54, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 198 | 0x805a30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12d, 4) | inferred |
| 199 | 0x805a30 | (stack, 0xffffffffffffff58, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 200 | 0x805a30 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x12d, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x12d, 4) | inferred |
| 201 | 0x805a30 | (ram, 0x98f6ac, 4) = phi((ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4) | inferred |
| 202 | 0x805a30 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x12d, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x12d, 4) | inferred |
| 203 | 0x805a30 | (ram, 0xcdcb00, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | inferred |
| 204 | 0x805a30 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x12d, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x12d, 4) | inferred |
| 205 | 0x805a30 | (ram, 0xe2b030, 4) = phi((ram, 0xe2b030, 4), (ram, 0xe2b030, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (ram, 0xe2b030, 4) | inferred |
| 206 | 0x805a30 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x12d, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x12d, 4) | inferred |
| 207 | 0x805a30 | (ram, 0xe2b034, 4) = phi((ram, 0xe2b034, 4), (ram, 0xe2b034, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (ram, 0xe2b034, 4) | inferred |
| 208 | 0x805a30 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x12d, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x12d, 4) | inferred |
| 209 | 0x805a30 | (ram, 0xe2b038, 4) = phi((ram, 0xe2b038, 4), (ram, 0xe2b038, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (ram, 0xe2b038, 4) | inferred |
| 210 | 0x805a30 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x12d, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x12d, 4) | inferred |
| 211 | 0x805a30 | (ram, 0xe2b03c, 4) = phi((ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (ram, 0xe2b03c, 4) | inferred |
| 212 | 0x805a30 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x12d, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x12d, 4) | inferred |
| 213 | 0x805a30 | (ram, 0xe2b040, 4) = phi((ram, 0xe2b040, 4), (ram, 0xe2b040, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (ram, 0xe2b040, 4) | inferred |
| 214 | 0x805a30 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x12d, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x12d, 4) | inferred |
| 215 | 0x805a30 | (ram, 0xe2b044, 4) = phi((ram, 0xe2b044, 4), (ram, 0xe2b044, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (ram, 0xe2b044, 4) | inferred |
| 216 | 0x805a30 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x12d, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x12d, 4) | inferred |
| 217 | 0x805a30 | (ram, 0xe2b048, 8) = phi((ram, 0xe2b048, 8), (ram, 0xe2b048, 8)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (ram, 0xe2b048, 8) | inferred |
| 218 | 0x805a30 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x12d, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x12d, 4) | inferred |
| 219 | 0x805a30 | (ram, 0xe2b050, 8) = phi((ram, 0xe2b050, 8), (ram, 0xe2b050, 8)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (ram, 0xe2b050, 8) | inferred |
| 220 | 0x805a30 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x12d, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x12d, 4) | inferred |
| 221 | 0x805a30 | (ram, 0xe2b058, 1) = phi((ram, 0xe2b058, 1), (ram, 0xe2b058, 1)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (ram, 0xe2b058, 1) | inferred |
| 222 | 0x805a30 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x12d, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x12d, 4) | inferred |
| 223 | 0x805a30 | (ram, 0xe2b060, 8) = phi((ram, 0xe2b060, 8), (ram, 0xe2b060, 8)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (ram, 0xe2b060, 8) | inferred |
| 224 | 0x805a38 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 225 | 0x805a3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 226 | 0x805a40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 227 | 0x805a40 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xc0490fdb, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xc0490fdb, 4) | inferred |
| 228 | 0x805a44 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 229 | 0x805a44 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x147, 4) | inferred |
| 230 | 0x805a44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x147, 4) | inferred |
| 231 | 0x805a44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | inferred |
| 232 | 0x805a44 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x147, 4) | inferred |
| 233 | 0x805a44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x147, 4) | inferred |
| 234 | 0x805a44 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x147, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x147, 4) | inferred |
| 235 | 0x805a44 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x147, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x147, 4) | inferred |
| 236 | 0x805a44 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x147, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x147, 4) | inferred |
| 237 | 0x805a44 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x147, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x147, 4) | inferred |
| 238 | 0x805a44 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x147, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x147, 4) | inferred |
| 239 | 0x805a44 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x147, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x147, 4) | inferred |
| 240 | 0x805a44 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x147, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x147, 4) | inferred |
| 241 | 0x805a44 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x147, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x147, 4) | inferred |
| 242 | 0x805a44 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x147, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x147, 4) | inferred |
| 243 | 0x805a44 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x147, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x147, 4) | inferred |
| 244 | 0x805a44 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x147, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x147, 4) | inferred |
| 245 | 0x805a44 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x147, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x147, 4) | inferred |
| 246 | 0x805a48 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 247 | 0x805a4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 248 | 0x805a50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 249 | 0x805a50 | (register, 0x5160, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x805a58 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 251 | 0x805a58 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x158, 4) | inferred |
| 252 | 0x805a58 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x158, 4) | inferred |
| 253 | 0x805a58 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x158, 4) | inferred |
| 254 | 0x805a58 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x158, 4) | inferred |
| 255 | 0x805a58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x158, 4) | inferred |
| 256 | 0x805a58 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x158, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x158, 4) | inferred |
| 257 | 0x805a58 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x158, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x158, 4) | inferred |
| 258 | 0x805a58 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x158, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x158, 4) | inferred |
| 259 | 0x805a58 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x158, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x158, 4) | inferred |
| 260 | 0x805a58 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x158, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x158, 4) | inferred |
| 261 | 0x805a58 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x158, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x158, 4) | inferred |
| 262 | 0x805a58 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x158, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x158, 4) | inferred |
| 263 | 0x805a58 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x158, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x158, 4) | inferred |
| 264 | 0x805a58 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x158, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x158, 4) | inferred |
| 265 | 0x805a58 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x158, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x158, 4) | inferred |
| 266 | 0x805a58 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x158, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x158, 4) | inferred |
| 267 | 0x805a58 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x158, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x158, 4) | inferred |
| 268 | 0x805a5c | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 269 | 0x805a64 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 270 | 0x805a64 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x162, 4) | inferred |
| 271 | 0x805a64 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x162, 4) | inferred |
| 272 | 0x805a64 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x162, 4) | inferred |
| 273 | 0x805a64 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x162, 4) | inferred |
| 274 | 0x805a64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x162, 4) | inferred |
| 275 | 0x805a64 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x162, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x162, 4) | inferred |
| 276 | 0x805a64 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x162, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x162, 4) | inferred |
| 277 | 0x805a64 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x162, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x162, 4) | inferred |
| 278 | 0x805a64 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x162, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x162, 4) | inferred |
| 279 | 0x805a64 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x162, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x162, 4) | inferred |
| 280 | 0x805a64 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x162, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x162, 4) | inferred |
| 281 | 0x805a64 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x162, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x162, 4) | inferred |
| 282 | 0x805a64 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x162, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x162, 4) | inferred |
| 283 | 0x805a64 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x162, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x162, 4) | inferred |
| 284 | 0x805a64 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x162, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x162, 4) | inferred |
| 285 | 0x805a64 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x162, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x162, 4) | inferred |
| 286 | 0x805a64 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x162, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x162, 4) | inferred |
| 287 | 0x805a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000753, 8) | exact |
| 288 | 0x805a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f7, 8), (const, 0x18, 8) | inferred |
| 289 | 0x805a68 | (unique, 0x10000753, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000753, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 290 | 0x805a6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 291 | 0x805a70 | (register, 0x40d8, 8) = (register, 0x40d8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 292 | 0x805a78 | *((unique, 0xef00, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5180, 4) | exact |
| 293 | 0x805a78 | *((unique, 0x282500, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4) | exact |
| 294 | 0x805a78 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x173, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x173, 4) | inferred |
| 295 | 0x805a78 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x175, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x175, 4) | inferred |
| 296 | 0x805a78 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x173, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x173, 4) | inferred |
| 297 | 0x805a78 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x175, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x175, 4) | inferred |
| 298 | 0x805a78 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x173, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x173, 4) | inferred |
| 299 | 0x805a78 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x175, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x175, 4) | inferred |
| 300 | 0x805a78 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x173, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x173, 4) | inferred |
| 301 | 0x805a78 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x175, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x175, 4) | inferred |
| 302 | 0x805a78 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x173, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x173, 4) | inferred |
| 303 | 0x805a78 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x175, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x175, 4) | inferred |
| 304 | 0x805a78 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x173, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x173, 4) | inferred |
| 305 | 0x805a78 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x175, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x175, 4) | inferred |
| 306 | 0x805a78 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x173, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x173, 4) | inferred |
| 307 | 0x805a78 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x175, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x175, 4) | inferred |
| 308 | 0x805a78 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x173, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x173, 4) | inferred |
| 309 | 0x805a78 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x175, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x175, 4) | inferred |
| 310 | 0x805a78 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x173, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x173, 4) | inferred |
| 311 | 0x805a78 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x175, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x175, 4) | inferred |
| 312 | 0x805a78 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x173, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x173, 4) | inferred |
| 313 | 0x805a78 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x175, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x175, 4) | inferred |
| 314 | 0x805a78 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x173, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x173, 4) | inferred |
| 315 | 0x805a78 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x175, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x175, 4) | inferred |
| 316 | 0x805a78 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x173, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x173, 4) | inferred |
| 317 | 0x805a78 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x175, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x175, 4) | inferred |
| 318 | 0x805a78 | (unique, 0x100001a6, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001a6, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 319 | 0x805a78 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 320 | 0x805a78 | (unique, 0x100001c6, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001c6, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 321 | 0x805a78 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 322 | 0x805a78 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 323 | 0x805a78 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 324 | 0x805a78 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 325 | 0x805a78 | (unique, 0x10000763, 8) = (unique, 0x1000075b, 8) + (register, 0x40c8, 8) | (unique, 0x10000763, 8) | (unique, 0x1000075b, 8), (register, 0x40c8, 8) | exact |
| 326 | 0x805a78 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x4, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100004d7, 8), (const, 0x4, 8) | inferred |
| 327 | 0x805a78 | (unique, 0x10000773, 8) = (unique, 0x1000076b, 8) + (register, 0x40c8, 8) | (unique, 0x10000773, 8) | (unique, 0x1000076b, 8), (register, 0x40c8, 8) | exact |
| 328 | 0x805a78 | (unique, 0x1000075b, 8) = cast((unique, 0x100005f7, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100005f7, 8) | inferred |
| 329 | 0x805a78 | (unique, 0xef00, 8) = cast((unique, 0x10000763, 8)) | (unique, 0xef00, 8) | (unique, 0x10000763, 8) | inferred |
| 330 | 0x805a78 | (unique, 0x1000076b, 8) = cast((unique, 0x1000060f, 8)) | (unique, 0x1000076b, 8) | (unique, 0x1000060f, 8) | inferred |
| 331 | 0x805a78 | (unique, 0x282500, 8) = cast((unique, 0x10000773, 8)) | (unique, 0x282500, 8) | (unique, 0x10000773, 8) | inferred |
| 332 | 0x805a7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 333 | 0x805a7c | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x177, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x177, 4) | inferred |
| 334 | 0x805a7c | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x177, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x177, 4) | inferred |
| 335 | 0x805a7c | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x177, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x177, 4) | inferred |
| 336 | 0x805a7c | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x177, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x177, 4) | inferred |
| 337 | 0x805a7c | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x177, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x177, 4) | inferred |
| 338 | 0x805a7c | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x177, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x177, 4) | inferred |
| 339 | 0x805a7c | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x177, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x177, 4) | inferred |
| 340 | 0x805a7c | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x177, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x177, 4) | inferred |
| 341 | 0x805a7c | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x177, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x177, 4) | inferred |
| 342 | 0x805a7c | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x177, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x177, 4) | inferred |
| 343 | 0x805a7c | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x177, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x177, 4) | inferred |
| 344 | 0x805a7c | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x177, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x177, 4) | inferred |
| 345 | 0x805a7c | (unique, 0x100001e6, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001e6, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 346 | 0x805a7c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 347 | 0x805a7c | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 348 | 0x805a7c | (unique, 0x10000627, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x8, 8)) | (unique, 0x10000627, 8) | (unique, 0x100004e7, 8), (const, 0x8, 8) | inferred |
| 349 | 0x805a7c | (unique, 0x10000783, 8) = (unique, 0x1000077b, 8) + (register, 0x40c8, 8) | (unique, 0x10000783, 8) | (unique, 0x1000077b, 8), (register, 0x40c8, 8) | exact |
| 350 | 0x805a7c | (unique, 0x1000077b, 8) = cast((unique, 0x10000627, 8)) | (unique, 0x1000077b, 8) | (unique, 0x10000627, 8) | inferred |
| 351 | 0x805a7c | (unique, 0xc000, 8) = cast((unique, 0x10000783, 8)) | (unique, 0xc000, 8) | (unique, 0x10000783, 8) | inferred |
| 352 | 0x805a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000078b, 8) | exact |
| 353 | 0x805a80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f7, 8), (const, 0x18, 8) | inferred |
| 354 | 0x805a80 | (unique, 0x1000078b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000078b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 355 | 0x805a88 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | exact |
| 356 | 0x805a8c | *((unique, 0xef00, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5180, 4) | exact |
| 357 | 0x805a8c | *((unique, 0x282500, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4) | exact |
| 358 | 0x805a8c | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x189, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x189, 4) | inferred |
| 359 | 0x805a8c | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x18b, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x18b, 4) | inferred |
| 360 | 0x805a8c | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x189, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x189, 4) | inferred |
| 361 | 0x805a8c | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x18b, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x18b, 4) | inferred |
| 362 | 0x805a8c | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x189, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x189, 4) | inferred |
| 363 | 0x805a8c | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x18b, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x18b, 4) | inferred |
| 364 | 0x805a8c | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x189, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x189, 4) | inferred |
| 365 | 0x805a8c | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x18b, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x18b, 4) | inferred |
| 366 | 0x805a8c | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x189, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x189, 4) | inferred |
| 367 | 0x805a8c | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x18b, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x18b, 4) | inferred |
| 368 | 0x805a8c | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x189, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x189, 4) | inferred |
| 369 | 0x805a8c | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x18b, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x18b, 4) | inferred |
| 370 | 0x805a8c | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x189, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x189, 4) | inferred |
| 371 | 0x805a8c | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x18b, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x18b, 4) | inferred |
| 372 | 0x805a8c | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x189, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x189, 4) | inferred |
| 373 | 0x805a8c | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x18b, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x18b, 4) | inferred |
| 374 | 0x805a8c | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x189, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x189, 4) | inferred |
| 375 | 0x805a8c | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x18b, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x18b, 4) | inferred |
| 376 | 0x805a8c | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x189, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x189, 4) | inferred |
| 377 | 0x805a8c | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x18b, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x18b, 4) | inferred |
| 378 | 0x805a8c | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x189, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x189, 4) | inferred |
| 379 | 0x805a8c | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x18b, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x18b, 4) | inferred |
| 380 | 0x805a8c | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x189, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x189, 4) | inferred |
| 381 | 0x805a8c | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x18b, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x18b, 4) | inferred |
| 382 | 0x805a8c | (unique, 0x10000226, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000226, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 383 | 0x805a8c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x10, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x10, 8) | inferred |
| 384 | 0x805a8c | (unique, 0x10000246, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 385 | 0x805a8c | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x10, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x10, 8) | inferred |
| 386 | 0x805a8c | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 387 | 0x805a8c | (unique, 0x10000507, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 388 | 0x805a8c | (unique, 0x10000637, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 389 | 0x805a8c | (unique, 0x1000079b, 8) = (unique, 0x10000793, 8) + (register, 0x40c8, 8) | (unique, 0x1000079b, 8) | (unique, 0x10000793, 8), (register, 0x40c8, 8) | exact |
| 390 | 0x805a8c | (unique, 0x1000064f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x4, 8)) | (unique, 0x1000064f, 8) | (unique, 0x10000507, 8), (const, 0x4, 8) | inferred |
| 391 | 0x805a8c | (unique, 0x100007ab, 8) = (unique, 0x100007a3, 8) + (register, 0x40c8, 8) | (unique, 0x100007ab, 8) | (unique, 0x100007a3, 8), (register, 0x40c8, 8) | exact |
| 392 | 0x805a8c | (unique, 0x10000793, 8) = cast((unique, 0x10000637, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000637, 8) | inferred |
| 393 | 0x805a8c | (unique, 0xef00, 8) = cast((unique, 0x1000079b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000079b, 8) | inferred |
| 394 | 0x805a8c | (unique, 0x100007a3, 8) = cast((unique, 0x1000064f, 8)) | (unique, 0x100007a3, 8) | (unique, 0x1000064f, 8) | inferred |
| 395 | 0x805a8c | (unique, 0x282500, 8) = cast((unique, 0x100007ab, 8)) | (unique, 0x282500, 8) | (unique, 0x100007ab, 8) | inferred |
| 396 | 0x805a90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 397 | 0x805a90 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x18d, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x18d, 4) | inferred |
| 398 | 0x805a90 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x18d, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x18d, 4) | inferred |
| 399 | 0x805a90 | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x18d, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x18d, 4) | inferred |
| 400 | 0x805a90 | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x18d, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x18d, 4) | inferred |
| 401 | 0x805a90 | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x18d, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x18d, 4) | inferred |
| 402 | 0x805a90 | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x18d, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x18d, 4) | inferred |
| 403 | 0x805a90 | (ram, 0xe2b040, 4) = indirect((ram, 0xe2b040, 4), (const, 0x18d, 4)) | (ram, 0xe2b040, 4) | (ram, 0xe2b040, 4), (const, 0x18d, 4) | inferred |
| 404 | 0x805a90 | (ram, 0xe2b044, 4) = indirect((ram, 0xe2b044, 4), (const, 0x18d, 4)) | (ram, 0xe2b044, 4) | (ram, 0xe2b044, 4), (const, 0x18d, 4) | inferred |
| 405 | 0x805a90 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x18d, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x18d, 4) | inferred |
| 406 | 0x805a90 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x18d, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x18d, 4) | inferred |
| 407 | 0x805a90 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x18d, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x18d, 4) | inferred |
| 408 | 0x805a90 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x18d, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x18d, 4) | inferred |
| 409 | 0x805a90 | (unique, 0x10000266, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000266, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 410 | 0x805a90 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x10, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x10, 8) | inferred |
| 411 | 0x805a90 | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 412 | 0x805a90 | (unique, 0x10000667, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x8, 8)) | (unique, 0x10000667, 8) | (unique, 0x10000517, 8), (const, 0x8, 8) | inferred |
| 413 | 0x805a90 | (unique, 0x100007bb, 8) = (unique, 0x100007b3, 8) + (register, 0x40c8, 8) | (unique, 0x100007bb, 8) | (unique, 0x100007b3, 8), (register, 0x40c8, 8) | exact |
| 414 | 0x805a90 | (unique, 0x100007b3, 8) = cast((unique, 0x10000667, 8)) | (unique, 0x100007b3, 8) | (unique, 0x10000667, 8) | inferred |
| 415 | 0x805a90 | (unique, 0xc000, 8) = cast((unique, 0x100007bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bb, 8) | inferred |
| 416 | 0x805a94 | (unique, 0x31400, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 417 | 0x805a94 | if ((unique, 0x31400, 1)) goto (ram, 0x805a30, 1) |  | (ram, 0x805a30, 1), (unique, 0x31400, 1) | inferred |
| 418 | 0x805a94 | (unique, 0x10000707, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000707, 8) | (unique, 0x23700, 8) | inferred |
| 419 | 0x805aac | (register, 0x51c0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 420 | 0x805aac | (register, 0x51e0, 4) = float_mult((register, 0x5040, 4), (const, 0xc0000000, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (const, 0xc0000000, 4) | inferred |
| 421 | 0x805aac | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 422 | 0x805aac | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 423 | 0x805aac | (stack, 0xffffffffffffff50, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 424 | 0x805aac | (stack, 0xffffffffffffff54, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 425 | 0x805aac | (stack, 0xffffffffffffff58, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 426 | 0x805aac | (ram, 0x98f6ac, 4) = phi((ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (ram, 0x98f6ac, 4) | inferred |
| 427 | 0x805aac | (ram, 0xcdcb00, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | inferred |
| 428 | 0x805aac | (ram, 0xe2b048, 8) = phi((ram, 0xe2b048, 8), (ram, 0xe2b048, 8)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (ram, 0xe2b048, 8) | inferred |
| 429 | 0x805aac | (ram, 0xe2b050, 8) = phi((ram, 0xe2b050, 8), (ram, 0xe2b050, 8)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (ram, 0xe2b050, 8) | inferred |
| 430 | 0x805aac | (ram, 0xe2b058, 1) = phi((ram, 0xe2b058, 1), (ram, 0xe2b058, 1)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (ram, 0xe2b058, 1) | inferred |
| 431 | 0x805aac | (ram, 0xe2b060, 8) = phi((ram, 0xe2b060, 8), (ram, 0xe2b060, 8)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (ram, 0xe2b060, 8) | inferred |
| 432 | 0x805aac | (ram, 0xe2b050, 4) = subpiece((ram, 0xe2b050, 8), (const, 0x0, 4)) | (ram, 0xe2b050, 4) | (ram, 0xe2b050, 8), (const, 0x0, 4) | inferred |
| 433 | 0x805ab0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x40200000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x40200000, 4) | inferred |
| 434 | 0x805ab4 | *((unique, 0x100007c3, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x74700, 1) | exact |
| 435 | 0x805ab4 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 436 | 0x805ab4 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x1a9, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x1a9, 4) | inferred |
| 437 | 0x805ab4 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x1a9, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x1a9, 4) | inferred |
| 438 | 0x805ab4 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x1a9, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x1a9, 4) | inferred |
| 439 | 0x805ab4 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x1a9, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x1a9, 4) | inferred |
| 440 | 0x805ab4 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x1a9, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x1a9, 4) | inferred |
| 441 | 0x805ab4 | (ram, 0xe2b050, 4) = indirect((ram, 0xe2b050, 4), (const, 0x1a9, 4)) | (ram, 0xe2b050, 4) | (ram, 0xe2b050, 4), (const, 0x1a9, 4) | inferred |
| 442 | 0x805ab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006f7, 8), (const, 0x6, 8) | inferred |
| 443 | 0x805ab4 | (unique, 0x100007c3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x100007c3, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 444 | 0x805ac0 | (ram, 0xe2b050, 8) = piece((ram, 0xe2b054, 4), (ram, 0xe2b050, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b054, 4), (ram, 0xe2b050, 4) | inferred |
| 445 | 0x805ac0 | (ram, 0xe2b054, 4) = copy((register, 0x5000, 4)) | (ram, 0xe2b054, 4) | (register, 0x5000, 4) | inferred |
| 446 | 0x805ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 447 | 0x805ac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x5a, 8) | inferred |
| 448 | 0x805acc | (unique, 0x24300, 1) = int_and((unique, 0x100007cb, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007cb, 1), (const, 0x7, 1) | inferred |
| 449 | 0x805acc | (unique, 0x100007cb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007cb, 1) | (unique, 0x4a100, 1) | inferred |
| 450 | 0x805ad0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 451 | 0x805ad4 | if ((register, 0x108, 1)) goto (ram, 0x805b1c, 1) |  | (ram, 0x805b1c, 1), (register, 0x108, 1) | inferred |
| 452 | 0x805ad4 | (unique, 0x1000072f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000072f, 4) | (register, 0x5100, 4) | inferred |
| 453 | 0x805ad4 | (unique, 0x10000733, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000733, 4) | (register, 0x5100, 4) | inferred |
| 454 | 0x805ad4 | (unique, 0x10000737, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000737, 4) | (register, 0x5040, 4) | inferred |
| 455 | 0x805ad4 | (unique, 0x1000073b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000073b, 4) | (register, 0x5040, 4) | inferred |
| 456 | 0x805adc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000527, 8) | exact |
| 457 | 0x805adc | (unique, 0x100007e5, 8) = ptrsub((register, 0x4028, 8), (const, 0x10, 8)) | (unique, 0x100007e5, 8) | (register, 0x4028, 8), (const, 0x10, 8) | inferred |
| 458 | 0x805adc | (unique, 0x10000296, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x100007ed, 8), (const, 0x0, 8) | inferred |
| 459 | 0x805adc | (unique, 0x10000527, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 460 | 0x805adc | (register, 0x4000, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x100007e5, 8), (const, 0x0, 4) | inferred |
| 461 | 0x805adc | (unique, 0x100007ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ed, 8) | (register, 0x4000, 8) | inferred |
| 462 | 0x805ae8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 463 | 0x805ae8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 464 | 0x805ae8 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4028, 8), (const, 0x10, 8)) | (unique, 0x1000029e, 8) | (register, 0x4028, 8), (const, 0x10, 8) | inferred |
| 465 | 0x805ae8 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4028, 8), (const, 0x10, 8)) | (unique, 0x100002ae, 8) | (register, 0x4028, 8), (const, 0x10, 8) | inferred |
| 466 | 0x805ae8 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 467 | 0x805ae8 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 468 | 0x805ae8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | inferred |
| 469 | 0x805ae8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000053f, 8), (const, 0x8, 8) | inferred |
| 470 | 0x805aec | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 471 | 0x805af0 | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 472 | 0x805af0 | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x1e4, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x1e4, 4) | inferred |
| 473 | 0x805af0 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x1e4, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x1e4, 4) | inferred |
| 474 | 0x805af0 | (ram, 0xe2b030, 4) = indirect((unique, 0x1000072f, 4), (const, 0x1e4, 4)) | (ram, 0xe2b030, 4) | (unique, 0x1000072f, 4), (const, 0x1e4, 4) | inferred |
| 475 | 0x805af0 | (ram, 0xe2b034, 4) = indirect((register, 0x51e0, 4), (const, 0x1e4, 4)) | (ram, 0xe2b034, 4) | (register, 0x51e0, 4), (const, 0x1e4, 4) | inferred |
| 476 | 0x805af0 | (ram, 0xe2b038, 4) = indirect((unique, 0x10000733, 4), (const, 0x1e4, 4)) | (ram, 0xe2b038, 4) | (unique, 0x10000733, 4), (const, 0x1e4, 4) | inferred |
| 477 | 0x805af0 | (ram, 0xe2b03c, 4) = indirect((unique, 0x10000737, 4), (const, 0x1e4, 4)) | (ram, 0xe2b03c, 4) | (unique, 0x10000737, 4), (const, 0x1e4, 4) | inferred |
| 478 | 0x805af0 | (ram, 0xe2b040, 4) = indirect((register, 0x51c0, 4), (const, 0x1e4, 4)) | (ram, 0xe2b040, 4) | (register, 0x51c0, 4), (const, 0x1e4, 4) | inferred |
| 479 | 0x805af0 | (ram, 0xe2b044, 4) = indirect((unique, 0x1000073b, 4), (const, 0x1e4, 4)) | (ram, 0xe2b044, 4) | (unique, 0x1000073b, 4), (const, 0x1e4, 4) | inferred |
| 480 | 0x805af0 | (ram, 0xe2b048, 8) = indirect((ram, 0xe2b048, 8), (const, 0x1e4, 4)) | (ram, 0xe2b048, 8) | (ram, 0xe2b048, 8), (const, 0x1e4, 4) | inferred |
| 481 | 0x805af0 | (ram, 0xe2b050, 8) = indirect((ram, 0xe2b050, 8), (const, 0x1e4, 4)) | (ram, 0xe2b050, 8) | (ram, 0xe2b050, 8), (const, 0x1e4, 4) | inferred |
| 482 | 0x805af0 | (ram, 0xe2b058, 1) = indirect((ram, 0xe2b058, 1), (const, 0x1e4, 4)) | (ram, 0xe2b058, 1) | (ram, 0xe2b058, 1), (const, 0x1e4, 4) | inferred |
| 483 | 0x805af0 | (ram, 0xe2b060, 8) = indirect((ram, 0xe2b060, 8), (const, 0x1e4, 4)) | (ram, 0xe2b060, 8) | (ram, 0xe2b060, 8), (const, 0x1e4, 4) | inferred |
| 484 | 0x805af0 | (register, 0x40b8, 8) = ptrsub((register, 0x4030, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x4030, 8), (const, 0x10, 8) | inferred |
| 485 | 0x805af4 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 486 | 0x805af8 | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 487 | 0x805afc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 488 | 0x805afc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 489 | 0x805afc | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x1f0, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x1f0, 4) | inferred |
| 490 | 0x805afc | (ram, 0x98f6ac, 4) = indirect((ram, 0x98f6ac, 4), (const, 0x1f2, 4)) | (ram, 0x98f6ac, 4) | (ram, 0x98f6ac, 4), (const, 0x1f2, 4) | inferred |
| 491 | 0x805afc | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x1f0, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x1f0, 4) | inferred |
| 492 | 0x805afc | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x1f2, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x1f2, 4) | inferred |
| 493 | 0x805afc | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x1f0, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x1f0, 4) | inferred |
| 494 | 0x805afc | (ram, 0xe2b030, 4) = indirect((ram, 0xe2b030, 4), (const, 0x1f2, 4)) | (ram, 0xe2b030, 4) | (ram, 0xe2b030, 4), (const, 0x1f2, 4) | inferred |
| 495 | 0x805afc | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x1f0, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x1f0, 4) | inferred |
| 496 | 0x805afc | (ram, 0xe2b034, 4) = indirect((ram, 0xe2b034, 4), (const, 0x1f2, 4)) | (ram, 0xe2b034, 4) | (ram, 0xe2b034, 4), (const, 0x1f2, 4) | inferred |
| 497 | 0x805afc | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x1f0, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x1f0, 4) | inferred |
| 498 | 0x805afc | (ram, 0xe2b038, 4) = indirect((ram, 0xe2b038, 4), (const, 0x1f2, 4)) | (ram, 0xe2b038, 4) | (ram, 0xe2b038, 4), (const, 0x1f2, 4) | inferred |
| 499 | 0x805afc | (ram, 0xe2b03c, 4) = indirect((ram, 0xe2b03c, 4), (const, 0x1f0, 4)) | (ram, 0xe2b03c, 4) | (ram, 0xe2b03c, 4), (const, 0x1f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x8058d4\n0x805928"]
    BB1["Block 1\n0x80592c\n0x80595c"]
    BB2["Block 2\n0x805960\n0x8059dc"]
    BB3["Block 3\n0x8059e0\n0x805a2c"]
    BB4["Block 4\n0x805a30\n0x805a94"]
    BB5["Block 5\n0x805aac\n0x805ad4"]
    BB6["Block 6\n0x805b1c\n0x805b4c"]
    BB7["Block 7\n0x805b9c\n0x805ba8"]
    BB8["Block 8\n0x805b50\n0x805b5c"]
    BB9["Block 9\n0x805b60\n0x805b64"]
    BB10["Block 10\n0x805b68\n0x805b7c"]
    BB11["Block 11\n0x805b80\n0x805b88"]
    BB12["Block 12\n0x805bac\n0x805bb4"]
    BB13["Block 13\n0x805bb8\n0x805bb8"]
    BB14["Block 14\n0x805ad8\n0x805b10"]
    BB15["Block 15\n0x805b8c\n0x805b8c"]
    BB16["Block 16\n0x805b14\n0x805b18"]
    BB17["Block 17\n0x805b90\n0x805b98"]
    BB18["Block 18\n0x805bbc\n0x805bbc"]
    BB19["Block 19\n0x805bc0\n0x805c04"]
    BB20["Block 20\n0x805c08\n0x805c48"]
    BB21["Block 21\n0x805c4c\n0x805c78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8058d4 | 0x805928 | 0 | 2 |
| 1 | 0x80592c | 0x80595c | 1 | 1 |
| 2 | 0x805960 | 0x8059dc | 2 | 2 |
| 3 | 0x8059e0 | 0x805a2c | 1 | 1 |
| 4 | 0x805a30 | 0x805a94 | 2 | 2 |
| 5 | 0x805aac | 0x805ad4 | 2 | 2 |
| 6 | 0x805b1c | 0x805b4c | 1 | 2 |
| 7 | 0x805b9c | 0x805ba8 | 1 | 1 |
| 8 | 0x805b50 | 0x805b5c | 1 | 2 |
| 9 | 0x805b60 | 0x805b64 | 1 | 2 |
| 10 | 0x805b68 | 0x805b7c | 1 | 1 |
| 11 | 0x805b80 | 0x805b88 | 2 | 1 |
| 12 | 0x805bac | 0x805bb4 | 1 | 1 |
| 13 | 0x805bb8 | 0x805bb8 | 2 | 1 |
| 14 | 0x805ad8 | 0x805b10 | 1 | 2 |
| 15 | 0x805b8c | 0x805b8c | 1 | 1 |
| 16 | 0x805b14 | 0x805b18 | 1 | 1 |
| 17 | 0x805b90 | 0x805b98 | 2 | 1 |
| 18 | 0x805bbc | 0x805bbc | 2 | 1 |
| 19 | 0x805bc0 | 0x805c04 | 2 | 2 |
| 20 | 0x805c08 | 0x805c48 | 1 | 1 |
| 21 | 0x805c4c | 0x805c78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x8058d4\n0x80592b"]
    BB1["Block 1\n0x80592c\n0x80595f"]
    BB2["Block 2\n0x805960\n0x8059df"]
    BB3["Block 3\n0x8059e0\n0x805a2f"]
    BB4["Block 4\n0x805a30\n0x805a97"]
    BB5["Block 5\n0x805a98\n0x805a9f"]
    BB6["Block 6\n0x805aa0\n0x805aab"]
    BB7["Block 7\n0x805aac\n0x805ad7"]
    BB8["Block 8\n0x805ad8\n0x805b13"]
    BB9["Block 9\n0x805b14\n0x805b1b"]
    BB10["Block 10\n0x805b1c\n0x805b4f"]
    BB11["Block 11\n0x805b50\n0x805b5f"]
    BB12["Block 12\n0x805b60\n0x805b67"]
    BB13["Block 13\n0x805b68\n0x805b7f"]
    BB14["Block 14\n0x805b80\n0x805b8b"]
    BB15["Block 15\n0x805b8c\n0x805b8f"]
    BB16["Block 16\n0x805b90\n0x805b9b"]
    BB17["Block 17\n0x805b9c\n0x805bab"]
    BB18["Block 18\n0x805bac\n0x805bb7"]
    BB19["Block 19\n0x805bb8\n0x805bbb"]
    BB20["Block 20\n0x805bbc\n0x805bbf"]
    BB21["Block 21\n0x805bc0\n0x805c07"]
    BB22["Block 22\n0x805c08\n0x805c4b"]
    BB23["Block 23\n0x805c4c\n0x805c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x8058d4 | 0x80592b | 22 |
| 1 | 0x80592c | 0x80595f | 13 |
| 2 | 0x805960 | 0x8059df | 32 |
| 3 | 0x8059e0 | 0x805a2f | 20 |
| 4 | 0x805a30 | 0x805a97 | 26 |
| 5 | 0x805a98 | 0x805a9f | 2 |
| 6 | 0x805aa0 | 0x805aab | 3 |
| 7 | 0x805aac | 0x805ad7 | 11 |
| 8 | 0x805ad8 | 0x805b13 | 15 |
| 9 | 0x805b14 | 0x805b1b | 2 |
| 10 | 0x805b1c | 0x805b4f | 13 |
| 11 | 0x805b50 | 0x805b5f | 4 |
| 12 | 0x805b60 | 0x805b67 | 2 |
| 13 | 0x805b68 | 0x805b7f | 6 |
| 14 | 0x805b80 | 0x805b8b | 3 |
| 15 | 0x805b8c | 0x805b8f | 1 |
| 16 | 0x805b90 | 0x805b9b | 3 |
| 17 | 0x805b9c | 0x805bab | 4 |
| 18 | 0x805bac | 0x805bb7 | 3 |
| 19 | 0x805bb8 | 0x805bbb | 1 |
| 20 | 0x805bbc | 0x805bbf | 1 |
| 21 | 0x805bc0 | 0x805c07 | 18 |
| 22 | 0x805c08 | 0x805c4b | 17 |
| 23 | 0x805c4c | 0x805c7b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 6 | 13 |
| 5 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 5 | 18 |
| 5 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | pEntity | CEntity * |
| parameter | nNumPellets | int |
| parameter | vecStart | CVector * |
| parameter | pHitEntity | CEntity * |
| parameter | testMat | CMatrix * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323c00, 8) |
| global_write | addr: (unique, 0x100005cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000049f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007c3, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000069f, 8) |
| global_write | addr: (unique, 0x100006a7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000366, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    SetUpPelletCol["SetUpPelletCol"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> SetUpPelletCol
    AllocateData_callee["AllocateData"]
    SetUpPelletCol -->|"call"| AllocateData_callee
    rand_callee["rand"]
    SetUpPelletCol -->|"call"| rand_callee
    rand_callee["rand"]
    SetUpPelletCol -->|"call"| rand_callee
    cosf_callee["cosf"]
    SetUpPelletCol -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetUpPelletCol -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    SetUpPelletCol -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SetUpPelletCol -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SetUpPelletCol -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    SetUpPelletCol -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    SetUpPelletCol -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    SetUpPelletCol -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateData` | `CColModel` | `0x323c00` | `0x805948` | No | Yes | AllocateData |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x805a30` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x805a44` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x805a58` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x805a64` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x805b20` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x805b6c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x805b78` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x805bc0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x805bd0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x805bdc` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b48` | — | — | INDIRECTION | No | Yes |
| `0x9102c8` | — | — | DATA | No | Yes |
| `0x801f80` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

