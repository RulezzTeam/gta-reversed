_Part 1 of 3_ | [Next part](CShadows_CastShadowEntityXY_0x7e0514_2.md)

---

# Function: `CastShadowEntityXY`

> **Qualified Name:** `CShadows::CastShadowEntityXY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e0514` |
| **Signature** | `void CastShadowEntityXY(CEntity * pEntity, float XMin, float YMin, float XMax, float YMax, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, UInt8 * lightingMult, Int32 ShadowType)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1401 |
| **Body Range** | `0x7e0514` .. `0x7e1af7` |

## Function Metadata

**Comment:**

Shadows.cpp:2553
DWARF DIE: 1272ff6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e0514
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void CastShadowEntityXY(CEntity * pEntity, float XMin, float YMin, float XMax, float YMax, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, UInt8 * lightingMult, Int32 ShadowType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: CalculateTrianglePlanes @ 0x319d70 | CCollision
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetTrianglePoint @ 0x327740 | CCollisionData
 * CALLEE: RenderStuffInBuffer @ 0x7dfbbc | RenderBuffer
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPolyBunch * * | CPolyBunch
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt8 * | UInt8
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int32 * | int32
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: ulong | ulong
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CVector * | CVector
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: short | short
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CEntity * | CEntity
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
 */

/* Shadows.cpp:2553
   DWARF DIE: 1272ff6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::CastShadowEntityXY
               (CEntity *pEntity,float XMin,float YMin,float XMax,float YMax,CVector *pShadowPos,
               float ForwardX,float ForwardY,float SideX,float SideY,Int16 Brightness,UInt8 Red,
               UInt8 Green,UInt8 Blue,float ShadowDepth,float TextureScale,CPolyBunch **ppBunch,
               UInt8 *lightingMult,Int32 ShadowType)

{
  CPolyBunch **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *this;
  CColTriangle *pCVar3;
  CSimpleTransform *pCVar4;
  Int32 IVar5;
  Int32 IVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  CMatrix *pCVar10;
  CColTrianglePlane *pCVar11;
  CPolyBunch *pCVar12;
  RwReal *pRVar13;
  int32 *piVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  UInt8 *pUVar18;
  RwReal *pRVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  CVector *pCVar23;
  short sVar24;
  RwReal *pRVar25;
  long lVar26;
  RwImVertexIndex *pRVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  CCollisionData *this_00;
  long lVar32;
  float fVar33;
  undefined4 in_register_00005004;
  undefined8 extraout_d0;
  undefined8 uVar34;
  undefined8 extraout_d0_00;
  undefined4 in_register_00005024;
  undefined8 uVar35;
  undefined4 in_register_00005044;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  RwReal RVar48;
  undefined4 uVar49;
  RwReal RVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  CVector local_d0;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float SideTY@[???]
                       Unresolved local var: float BaseX@[???]
                       Unresolved local var: float BaseY@[???]
                       Unresolved local var: float BaseTY@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 NumSect@[???]
                       Unresolved local var: float ShadowZXFormed@[???]
                       Unresolved local var: float MaxTX@[???]
                       Unresolved local var: float MinTX@[???]
                       Unresolved local var: float MinTY@[???]
                       Unresolved local var: float MaxTY@[???]
                       Unresolved local var: CVector Vtx1@[???]
                       Unresolved local var: CVector Vtx2@[???]
                       Unresolved local var: CVector Vtx3@[???]
                       Unresolved local var: Int16 InOrOut@[???]
                       Unresolved local var: Int32 PointsOnToList@[???]
                       Unresolved local var: Int32 PointsOnFromList@[???]
                       Unresolved local var: Int16 ToList@[???]
                       Unresolved local var: Int16 FromList@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float OldDistance@[???]
                       Unresolved local var: float Interp@[???]
                       Unresolved local var: float ForwardTX@[???]
                       Unresolved local var: float ForwardTY@[???]
                       Unresolved local var: float SideTX@[???]
                       Unresolved local var: float BaseTX@[???]
                       Unresolved local var: CVector * pToList@[???]
                       Unresolved local var: CVector * pFromList@[???]
                       Unresolved local var: CVector * pToTexture@[???]
                       Unresolved local var: CVector * pFromTexture@[???] */
  uVar34 = CONCAT44(in_register_00005004,XMin);
  if (((CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
        ::List & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(uVar34,CONCAT44(in_register_00005024,YMin),
                                  CONCAT44(in_register_00005044,XMax),
                                  &CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                                   ::List), uVar34 = extraout_d0, iVar7 != 0)) {
    uVar34 = __cxa_guard_release(&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                                  ::List);
  }
  if (((CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
        ::Texture & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(uVar34,&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                                          ::Texture), uVar34 = extraout_d0_00, iVar7 != 0)) {
    uVar34 = __cxa_guard_release(&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                                  ::Texture);
  }
  if (((CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
        ::Points & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(uVar34,&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                                          ::Points), iVar7 != 0)) {
    __cxa_guard_release(&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                         ::Points);
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->m_pColData;
  if (this_00 == (CCollisionData *)0x0) {
    return;
  }
  if (this_00->m_nNoOfTriangles == 0) {
    return;
  }
  CCollision::CalculateTrianglePlanes
            (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar10 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar10 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar43 = pCVar10->xx * ForwardX;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 != (CMatrix *)0x0) goto LAB_007e0684;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar43 = fVar43 + ForwardY * pCVar10->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 != (CMatrix *)0x0) goto LAB_007e068c;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar41 = pCVar10->xy * ForwardX;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 != (CMatrix *)0x0) goto LAB_007e0694;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar41 = fVar41 + ForwardY * pCVar10->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 != (CMatrix *)0x0) goto LAB_007e069c;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar42 = pCVar10->xx * SideX;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 != (CMatrix *)0x0) goto LAB_007e06a4;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar42 = fVar42 + SideY * pCVar10->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 != (CMatrix *)0x0) goto LAB_007e06ac;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar39 = pCVar10->xy * SideX;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    }
  }
  else {
    fVar43 = pCVar10->xx * ForwardX;
LAB_007e0684:
    fVar43 = fVar43 + ForwardY * pCVar10->yx;
LAB_007e068c:
    fVar41 = pCVar10->xy * ForwardX;
LAB_007e0694:
    fVar41 = fVar41 + ForwardY * pCVar10->yy;
LAB_007e069c:
    fVar42 = pCVar10->xx * SideX;
LAB_007e06a4:
    fVar42 = fVar42 + SideY * pCVar10->yx;
LAB_007e06ac:
    fVar39 = pCVar10->xy * SideX;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &(pEntity->super_CPlaceable).m_transform;
  pCVar4 = pCVar2;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar10->tx;
  }
  fVar39 = fVar39 + SideY * pCVar10->yy;
  fVar44 = (pShadowPos->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
  fVar40 = (pShadowPos->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  if (pCVar10 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar45 = fVar44 * pCVar10->xx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 != (CMatrix *)0x0) goto LAB_007e071c;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar4 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar4,(pEntity->super_CPlaceable).m_pMat);
    pCVar10 = (pEntity->super_CPlaceable).m_pMat;
    fVar45 = fVar45 + pCVar10->yx * fVar40;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar10 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar4,(pEntity->super_CPlaceable).m_pMat);
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
      fVar33 = pCVar10->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar10 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar10 = (pEntity->super_CPlaceable).m_pMat;
      }
      goto LAB_007e072c;
    }
  }
  else {
    fVar45 = fVar44 * pCVar10->xx;
LAB_007e071c:
    fVar45 = fVar45 + pCVar10->yx * fVar40;
  }
  fVar33 = pCVar10->xy;
LAB_007e072c:
  fVar40 = fVar44 * fVar33 + pCVar10->yy * fVar40;
  fVar44 = fVar41 + fVar40;
  fVar40 = fVar40 - fVar41;
  CastShadowEntityXY::Points[0].super_RwV3d.x = (fVar43 + fVar45) - fVar42;
  CastShadowEntityXY::Points[1].super_RwV3d.x = fVar42 + fVar43 + fVar45;
  CastShadowEntityXY::Points[2].super_RwV3d.x = fVar42 + (fVar45 - fVar43);
  CastShadowEntityXY::Points[3].super_RwV3d.x = (fVar45 - fVar43) - fVar42;
  CastShadowEntityXY::Points[0].super_RwV3d.y = fVar44 - fVar39;
  CastShadowEntityXY::Points[1].super_RwV3d.y = fVar39 + fVar44;
  CastShadowEntityXY::Points[2].super_RwV3d.y = fVar39 + fVar40;
  CastShadowEntityXY::Points[3].super_RwV3d.y = fVar40 - fVar39;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pEntity->super_CPlaceable).m_pMat;
  pCVar4 = pCVar2;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar10->tx;
  }
  if (((byte)this_00->field_0x7 >> 1 & 1) == 0) {
    uVar21 = 1;
  }
  else {
                    /* Begin: inline int32 GetNoOfColModelSections(CCollisionData * this) */
    uVar21 = *this_00->m_modelSec;
    if ((int)uVar21 < 1) {
      return;
    }
  }
  this = &(pEntity->super_CPlaceable).m_transform;
  fVar41 = (pShadowPos->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
  uVar47 = NEON_fminnm(CastShadowEntityXY::Points[0].super_RwV3d.x,
                       CastShadowEntityXY::Points[1].super_RwV3d.x);
  uVar49 = NEON_fminnm(CastShadowEntityXY::Points[2].super_RwV3d.x,
                       CastShadowEntityXY::Points[3].super_RwV3d.x);
  fVar43 = CastShadowEntityXY::Points[0].super_RwV3d.x;
  if (CastShadowEntityXY::Points[0].super_RwV3d.x <= CastShadowEntityXY::Points[1].super_RwV3d.x) {
    fVar43 = CastShadowEntityXY::Points[1].super_RwV3d.x;
  }
                    /* Begin: inline float Max(float v1, float v2) */
  fVar42 = CastShadowEntityXY::Points[2].super_RwV3d.x;
  if (CastShadowEntityXY::Points[2].super_RwV3d.x <= CastShadowEntityXY::Points[3].super_RwV3d.x) {
    fVar42 = CastShadowEntityXY::Points[3].super_RwV3d.x;
  }
  uVar38 = NEON_fminnm(CastShadowEntityXY::Points[0].super_RwV3d.y,
                       CastShadowEntityXY::Points[1].super_RwV3d.y);
  uVar46 = NEON_fminnm(CastShadowEntityXY::Points[2].super_RwV3d.y,
                       CastShadowEntityXY::Points[3].super_RwV3d.y);
  fVar39 = CastShadowEntityXY::Points[0].super_RwV3d.y;
  if (CastShadowEntityXY::Points[0].super_RwV3d.y <= CastShadowEntityXY::Points[1].super_RwV3d.y) {
    fVar39 = CastShadowEntityXY::Points[1].super_RwV3d.y;
  }
                    /* Begin: inline float Max(float v1, float v2) */
  fVar40 = CastShadowEntityXY::Points[2].super_RwV3d.y;
  if (CastShadowEntityXY::Points[2].super_RwV3d.y <= CastShadowEntityXY::Points[3].super_RwV3d.y) {
    fVar40 = CastShadowEntityXY::Points[3].super_RwV3d.y;
  }
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar43 <= fVar42) {
    fVar43 = fVar42;
  }
                    /* Begin: inline float Min(float v1, float v2) */
  fVar44 = (float)NEON_fminnm(uVar47,uVar49);
                    /* Begin: inline float Min(float v1, float v2) */
  fVar42 = (float)NEON_fminnm(uVar38,uVar46);
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar39 <= fVar40) {
    fVar39 = fVar40;
  }
  fVar40 = fVar41 - ShadowDepth;
  uVar30 = 0;
                    /* Begin: lexical_block_9
                       Unresolved local var: bool bDoThisSegment@[???]
                       Unresolved local var: Int32 StartTri@[???]
                       Unresolved local var: Int32 EndTri@[???] */
  if (((byte)this_00->field_0x7 >> 1 & 1) == 0) goto LAB_007e087c;
LAB_007e1898:
                    /* Begin: lexical_block_9_0
                       Unresolved local var: CColModelSection * section@[???]
                       Begin: inline CColModelSection * GetColModelSection(CCollisionData * this,
                       int32 i) */
  piVar14 = this_00->m_modelSec;
  uVar20 = ~uVar30;
  if (((((float)piVar14[uVar20 * 7] < fVar43) && (fVar44 < (float)piVar14[uVar20 * 7 + 3])) &&
      ((float)piVar14[uVar20 * 7 + 1] < fVar39)) && (fVar42 < (float)piVar14[uVar20 * 7 + 4])) {
    iVar16 = (int)(short)piVar14[uVar20 * 7 + 6];
    iVar7 = *(short *)((long)piVar14 + uVar20 * 0x1c + 0x1a) + 1;
    if (iVar16 < iVar7) goto LAB_007e088c;
  }
LAB_007e190c:
  do {
    uVar30 = uVar30 + 1;
    if (uVar30 == uVar21) {
      return;
    }
    if (((byte)this_00->field_0x7 >> 1 & 1) != 0) goto LAB_007e1898;
LAB_007e087c:
    iVar7 = (int)this_00->m_nNoOfTriangles;
    iVar16 = 0;
                    /* Begin: lexical_block_9_1 - Disjoint
                       Unresolved local var: int32 Tri@[???] */
    if (0 < this_00->m_nNoOfTriangles) {
LAB_007e088c:
      lVar32 = (long)iVar16;
LAB_007e0894:
                    /* Begin: inline float GetNormalZ(CColTrianglePlane * this) */
      if (0.1 < ABS(this_00->m_pTrianglePlaneArray[lVar32].m_compressedNormal.super_RwV3d.z)) {
                    /* Begin: lexical_block_9_1_2
                       Unresolved local var: CColTriangle * tri@[???] */
        pCVar3 = this_00->m_pTriangleArray + lVar32;
        CCollisionData::GetTrianglePoint(this_00,&local_b0,pCVar3->m_nIndex1);
        CCollisionData::GetTrianglePoint(this_00,&local_c0,pCVar3->m_nIndex2);
        CCollisionData::GetTrianglePoint(this_00,&local_d0,pCVar3->m_nIndex3);
        if (((((((fVar44 < local_b0.super_RwV3d.x) || (fVar44 < local_c0.super_RwV3d.x)) ||
               (fVar44 < local_d0.super_RwV3d.x)) &&
              (((local_b0.super_RwV3d.x < fVar43 || (local_c0.super_RwV3d.x < fVar43)) ||
               (local_d0.super_RwV3d.x < fVar43)))) &&
             (((fVar42 < local_b0.super_RwV3d.y || (fVar42 < local_c0.super_RwV3d.y)) ||
              (fVar42 < local_d0.super_RwV3d.y)))) &&
            (((local_b0.super_RwV3d.y < fVar39 || (local_c0.super_RwV3d.y < fVar39)) ||
             (local_d0.super_RwV3d.y < fVar39)))) &&
           ((((local_b0.super_RwV3d.z < fVar41 || (local_c0.super_RwV3d.z < fVar41)) ||
             (local_d0.super_RwV3d.z < fVar41)) &&
            (((fVar40 < local_b0.super_RwV3d.z || (fVar40 < local_c0.super_RwV3d.z)) ||
             (fVar40 < local_d0.super_RwV3d.z)))))) {
          CastShadowEntityXY::List[0][1].super_RwV3d.x = CastShadowEntityXY::Points[1].super_RwV3d.x
          ;
          CastShadowEntityXY::List[0][1].super_RwV3d.y = CastShadowEntityXY::Points[1].super_RwV3d.y
          ;
          CastShadowEntityXY::List[0][2].super_RwV3d.x = CastShadowEntityXY::Points[2].super_RwV3d.x
          ;
          CastShadowEntityXY::List[0][2].super_RwV3d.y = CastShadowEntityXY::Points[2].super_RwV3d.y
          ;
          CastShadowEntityXY::List[0][3].super_RwV3d.x = CastShadowEntityXY::Points[3].super_RwV3d.x
          ;
          CastShadowEntityXY::List[0][3].super_RwV3d.y = CastShadowEntityXY::Points[3].super_RwV3d.y
          ;
          CastShadowEntityXY::Texture[0][1].super_RwV3d.x = 1.0;
          CastShadowEntityXY::Texture[0][1].super_RwV3d.y = 0.0;
          lVar17 = 0;
          lVar22 = 0;
          uVar8 = 0;
          sVar24 = 0;
          CastShadowEntityXY::Texture[0][2].super_RwV3d.x = 1.0;
          CastShadowEntityXY::Texture[0][2].super_RwV3d.y = 1.0;
                    /* Begin: lexical_block_9_1_2_0 - Disjoint
                       Unresolved local var: int32 Point@[???] */
          fVar33 = local_c0.super_RwV3d.x - local_b0.super_RwV3d.x;
          fVar45 = local_c0.super_RwV3d.y - local_b0.super_RwV3d.y;
          CastShadowEntityXY::List[0][0].super_RwV3d.x = CastShadowEntityXY::Points[0].super_RwV3d.x
          ;
          CastShadowEntityXY::List[0][0].super_RwV3d.y = CastShadowEntityXY::Points[0].super_RwV3d.y
          ;
          CastShadowEntityXY::Texture[0][0].super_RwV3d.x = 0.0;
          CastShadowEntityXY::Texture[0][0].super_RwV3d.y = 0.0;
          CastShadowEntityXY::Texture[0][3].super_RwV3d.x = 0.0;
          CastShadowEntityXY::Texture[0][3].super_RwV3d.y = 1.0;
          RVar48 = CastShadowEntityXY::Points[0].super_RwV3d.x;
          RVar50 = CastShadowEntityXY::Points[0].super_RwV3d.y;
          do {
            fVar51 = fVar45 * (RVar48 - local_b0.super_RwV3d.x) -
                     fVar33 * (RVar50 - local_b0.super_RwV3d.y);
            if (0.0 < fVar51) {
              if (sVar24 == 2) {
                fVar53 = *(float *)((long)ShadowIndexList + lVar17 + 0x2c);
                pRVar19 = (RwReal *)
                          ((long)&CastShadowEntityXY::Texture[0][0].super_RwV3d.x + lVar17);
                fVar54 = ABS(fVar45 * (fVar53 - local_b0.super_RwV3d.x) -
                             fVar33 * (*(float *)((long)&MAX_DISTANCE_PED_SHADOWS + lVar17) -
                                      local_b0.super_RwV3d.y));
                fVar54 = fVar54 / (ABS(fVar51) + fVar54);
                lVar29 = (long)(int)uVar8 + (long)(int)uVar8 * 2;
                fVar55 = 1.0 - fVar54;
                (&CastShadowEntityXY::Texture[1][0].super_RwV3d.x)[lVar29] =
                     *(float *)((long)&CastShadowEntityXY::List[1][9].super_RwV3d.z + lVar17) *
                     fVar55 + fVar54 * *pRVar19;
                pRVar13 = (RwReal *)
                          ((long)&CastShadowEntityXY::Texture[0][0].super_RwV3d.y + lVar17);
                fVar51 = *pRVar13;
                fVar52 = *(float *)(&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                                     ::List + lVar17);
                (&CastShadowEntityXY::List[1][0].super_RwV3d.x)[lVar29] =
                     fVar55 * fVar53 + RVar48 * fVar54;
                fVar53 = *(float *)((long)&MAX_DISTANCE_PED_SHADOWS + lVar17);
                (&CastShadowEntityXY::Texture[1][0].super_RwV3d.y)[lVar29] =
                     fVar52 * fVar55 + fVar54 * fVar51;
                fVar51 = *(float *)((long)&CastShadowEntityXY::List[0][0].super_RwV3d.y + lVar17);
                lVar26 = (long)(int)uVar8 + 1;
                (&CastShadowEntityXY::Texture[1][1].super_RwV3d.x)[lVar29] = *pRVar19;
                iVar16 = 2;
                uVar9 = (uint)lVar26;
                (&CastShadowEntityXY::List[1][0].super_RwV3d.y)[lVar29] =
                     fVar55 * fVar53 + fVar51 * fVar54;
LAB_007e0be0:
                uVar8 = iVar16 + uVar8;
                CastShadowEntityXY::List[1][lVar26].super_RwV3d.x =
                     *(RwReal *)((long)&CastShadowEntityXY::List[0][0].super_RwV3d.x + lVar17);
                RVar48 = *(RwReal *)((long)&CastShadowEntityXY::List[0][0].super_RwV3d.y + lVar17);
                CastShadowEntityXY::Texture[1][lVar26].super_RwV3d.y = *pRVar13;
                CastShadowEntityXY::List[1][(int)uVar9].super_RwV3d.y = RVar48;
              }
              else if ((sVar24 == 1) || (sVar24 == 0)) {
                lVar26 = (long)(int)uVar8;
                pRVar13 = &CastShadowEntityXY::Texture[0][lVar22].super_RwV3d.y;
                CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.x =
                     *(RwReal *)((long)&CastShadowEntityXY::Texture[0][0].super_RwV3d.x + lVar17);
                iVar16 = 1;
                uVar9 = uVar8;
                goto LAB_007e0be0;
              }
              sVar24 = 1;
            }
            else {
              uVar9 = uVar8;
              if (sVar24 == 1) {
                fVar53 = *(float *)((long)ShadowIndexList + lVar17 + 0x2c);
                fVar52 = *(float *)((long)&CastShadowEntityXY::Texture[0][0].super_RwV3d.x + lVar17)
                ;
                fVar54 = ABS(fVar45 * (fVar53 - local_b0.super_RwV3d.x) -
                             fVar33 * (*(float *)((long)&MAX_DISTANCE_PED_SHADOWS + lVar17) -
                                      local_b0.super_RwV3d.y));
                fVar56 = *(float *)((long)&CastShadowEntityXY::List[1][9].super_RwV3d.z + lVar17);
                fVar54 = fVar54 / (ABS(fVar51) + fVar54);
                fVar55 = 1.0 - fVar54;
                CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.x =
                     fVar55 * fVar53 + RVar48 * fVar54;
                fVar51 = *(float *)((long)&MAX_DISTANCE_PED_SHADOWS + lVar17);
                CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.x =
                     fVar56 * fVar55 + fVar54 * fVar52;
                fVar53 = *(float *)((long)&CastShadowEntityXY::List[0][0].super_RwV3d.y + lVar17);
                uVar9 = uVar8 + 1;
                CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.y =
                     *(float *)(&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                                 ::List + lVar17) * fVar55 +
                     fVar54 * *(float *)((long)&CastShadowEntityXY::Texture[0][0].super_RwV3d.y +
                                        lVar17);
                CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.y =
                     fVar55 * fVar51 + fVar53 * fVar54;
              }
              sVar24 = 2;
              uVar8 = uVar9;
            }
            if (lVar17 == 0x24) goto LAB_007e0c24;
            RVar48 = *(float *)((long)&CastShadowEntityXY::List[0][1].super_RwV3d.x + lVar17);
            RVar50 = *(float *)((long)&CastShadowEntityXY::List[0][1].super_RwV3d.y + lVar17);
            lVar22 = lVar22 + 1;
            lVar17 = lVar17 + 0xc;
          } while( true );
        }
      }
      goto LAB_007e1888;
    }
  } while( true );
LAB_007e0c24:
  fVar51 = fVar45 * (CastShadowEntityXY::List[0][0].super_RwV3d.x - local_b0.super_RwV3d.x) -
           fVar33 * (CastShadowEntityXY::List[0][0].super_RwV3d.y - local_b0.super_RwV3d.y);
  if (((sVar24 == 2) && (0.0 < fVar51)) || ((uVar9 = uVar8, sVar24 == 1 && (fVar51 <= 0.0)))) {
    fVar54 = ABS(fVar45 * (CastShadowEntityXY::List[0][3].super_RwV3d.x - local_b0.super_RwV3d.x) -
                 fVar33 * (CastShadowEntityXY::List[0][3].super_RwV3d.y - local_b0.super_RwV3d.y));
    fVar54 = fVar54 / (ABS(fVar51) + fVar54);
    fVar55 = 1.0 - fVar54;
    fVar53 = fVar55 * CastShadowEntityXY::List[0][3].super_RwV3d.x;
    fVar51 = CastShadowEntityXY::List[0][0].super_RwV3d.x * fVar54;
    CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.x =
         CastShadowEntityXY::Texture[0][3].super_RwV3d.x * fVar55 +
         fVar54 * CastShadowEntityXY::Texture[0][0].super_RwV3d.x;
    CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.x = fVar53 + fVar51;
    RVar50 = CastShadowEntityXY::List[0][3].super_RwV3d.y;
    RVar48 = CastShadowEntityXY::List[0][0].super_RwV3d.y;
    CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.y =
         CastShadowEntityXY::Texture[0][3].super_RwV3d.y * fVar55 +
         fVar54 * CastShadowEntityXY::Texture[0][0].super_RwV3d.y;
    uVar9 = uVar8 + 1;
    CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.y = fVar55 * RVar50 + RVar48 * fVar54;
  }
                    /* Begin: lexical_block_9_1_2_3
                       Unresolved local var: int32 Point@[???] */
  if ((int)uVar9 < 1) {
    sVar24 = 0;
    uVar8 = 0;
  }
  else {
    lVar22 = 0;
    uVar8 = 0;
    sVar24 = 0;
    fVar33 = local_d0.super_RwV3d.x - local_c0.super_RwV3d.x;
    fVar45 = local_d0.super_RwV3d.y - local_c0.super_RwV3d.y;
    pRVar13 = &CastShadowEntityXY::List[1][0].super_RwV3d.y;
    pRVar19 = &CastShadowEntityXY::Texture[1][0].super_RwV3d.y;
    uVar20 = (ulong)uVar9;
    do {
      RVar48 = ((RwV3d *)(pRVar13 + -1))->x;
      fVar51 = fVar45 * (RVar48 - local_c0.super_RwV3d.x) -
               fVar33 * (*pRVar13 - local_c0.super_RwV3d.y);
      if (fVar51 <= 0.0) {
        uVar15 = uVar8;
        if (sVar24 == 1) {
          fVar53 = pRVar13[-4];
          fVar54 = ABS(fVar45 * (fVar53 - local_c0.super_RwV3d.x) -
                       fVar33 * (pRVar13[-3] - local_c0.super_RwV3d.y));
          fVar54 = fVar54 / (ABS(fVar51) + fVar54);
          fVar51 = 1.0 - fVar54;
          CastShadowEntityXY::Texture[0][(int)uVar8].super_RwV3d.x =
               pRVar19[-4] * fVar51 + fVar54 * ((RwV3d *)(pRVar19 + -1))->x;
          CastShadowEntityXY::List[0][(int)uVar8].super_RwV3d.x = fVar51 * fVar53 + RVar48 * fVar54;
          fVar55 = pRVar13[-3];
          fVar53 = *pRVar13;
          CastShadowEntityXY::Texture[0][(int)uVar8].super_RwV3d.y =
               pRVar19[-3] * fVar51 + fVar54 * *pRVar19;
          uVar15 = uVar8 + 1;
          CastShadowEntityXY::List[0][(int)uVar8].super_RwV3d.y = fVar51 * fVar55 + fVar53 * fVar54;
        }
        sVar24 = 2;
        uVar8 = uVar15;
      }
      else {
        if (sVar24 == 2) {
          fVar53 = pRVar13[-4];
          fVar54 = ABS(fVar45 * (fVar53 - local_c0.super_RwV3d.x) -
                       fVar33 * (pRVar13[-3] - local_c0.super_RwV3d.y));
          fVar54 = fVar54 / (ABS(fVar51) + fVar54);
          lVar17 = (long)(int)uVar8 + (long)(int)uVar8 * 2;
          fVar55 = 1.0 - fVar54;
          (&CastShadowEntityXY::Texture[0][0].super_RwV3d.x)[lVar17] =
               pRVar19[-4] * fVar55 + fVar54 * ((RwV3d *)(pRVar19 + -1))->x;
          (&CastShadowEntityXY::List[0][0].super_RwV3d.x)[lVar17] =
               fVar55 * fVar53 + RVar48 * fVar54;
          fVar51 = pRVar13[-3];
          fVar53 = *pRVar13;
          (&CastShadowEntityXY::Texture[0][0].super_RwV3d.y)[lVar17] =
               pRVar19[-3] * fVar55 + fVar54 * *pRVar19;
          RVar50 = ((RwV3d *)(pRVar19 + -1))->x;
          (&CastShadowEntityXY::List[0][0].super_RwV3d.y)[lVar17] =
               fVar55 * fVar51 + fVar53 * fVar54;
          RVar48 = ((RwV3d *)(pRVar13 + -1))->x;
          lVar29 = (long)(int)uVar8 + 1;
          (&CastShadowEntityXY::Texture[0][1].super_RwV3d.x)[lVar17] = RVar50;
          iVar16 = 2;
          uVar15 = (uint)lVar29;
          pRVar25 = pRVar19;
LAB_007e0e94:
          CastShadowEntityXY::List[0][lVar29].super_RwV3d.x = RVar48;
          RVar48 = *pRVar13;
          uVar8 = iVar16 + uVar8;
          CastShadowEntityXY::Texture[0][lVar29].super_RwV3d.y = *pRVar25;
          CastShadowEntityXY::List[0][(int)uVar15].super_RwV3d.y = RVar48;
        }
        else if ((sVar24 == 1) || (sVar24 == 0)) {
          lVar29 = (long)(int)uVar8;
          CastShadowEntityXY::Texture[0][(int)uVar8].super_RwV3d.x = ((RwV3d *)(pRVar19 + -1))->x;
          iVar16 = 1;
          pRVar25 = &CastShadowEntityXY::Texture[1][lVar22].super_RwV3d.y;
          uVar15 = uVar8;
          goto LAB_007e0e94;
        }
        sVar24 = 1;
      }
      lVar22 = lVar22 + 1;
      pRVar13 = pRVar13 + 3;
      uVar20 = uVar20 - 1;
      pRVar19 = pRVar19 + 3;
    } while (uVar20 != 0);
  }
  RVar48 = CastShadowEntityXY::List[1][0].super_RwV3d.x;
  fVar51 = fVar45 * (CastShadowEntityXY::List[1][0].super_RwV3d.x - local_c0.super_RwV3d.x) -
           fVar33 * (CastShadowEntityXY::List[1][0].super_RwV3d.y - local_c0.super_RwV3d.y);
  if (((sVar24 == 2) && (0.0 < fVar51)) || ((uVar15 = uVar8, sVar24 == 1 && (fVar51 <= 0.0)))) {
    fVar55 = CastShadowEntityXY::List[0][(long)(int)uVar9 + 9].super_RwV3d.x;
    fVar54 = ABS(fVar45 * (fVar55 - local_c0.super_RwV3d.x) -
                 fVar33 * (CastShadowEntityXY::List[0][(long)(int)uVar9 + 9].super_RwV3d.y -
                          local_c0.super_RwV3d.y));
    fVar54 = fVar54 / (ABS(fVar51) + fVar54);
    fVar52 = 1.0 - fVar54;
    CastShadowEntityXY::Texture[0][(int)uVar8].super_RwV3d.x =
         CastShadowEntityXY::Texture[0][(long)(int)uVar9 + 9].super_RwV3d.x * fVar52 +
         fVar54 * CastShadowEntityXY::Texture[1][0].super_RwV3d.x;
    fVar53 = CastShadowEntityXY::Texture[0][(long)(int)uVar9 + 9].super_RwV3d.y;
    CastShadowEntityXY::List[0][(int)uVar8].super_RwV3d.x = fVar52 * fVar55 + RVar48 * fVar54;
    fVar55 = CastShadowEntityXY::List[0][(long)(int)uVar9 + 9].super_RwV3d.y;
    uVar15 = uVar8 + 1;
    fVar51 = CastShadowEntityXY::List[1][0].super_RwV3d.y * fVar54;
    CastShadowEntityXY::Texture[0][(int)uVar8].super_RwV3d.y =
         fVar53 * fVar52 + fVar54 * CastShadowEntityXY::Texture[1][0].super_RwV3d.y;
    CastShadowEntityXY::List[0][(int)uVar8].super_RwV3d.y = fVar52 * fVar55 + fVar51;
  }
                    /* Begin: lexical_block_9_1_2_6
                       Unresolved local var: int32 Point@[???] */
  if ((int)uVar15 < 1) {
    sVar24 = 0;
    uVar8 = 0;
  }
  else {
    lVar22 = 0;
    uVar8 = 0;
    sVar24 = 0;
    fVar33 = local_b0.super_RwV3d.x - local_d0.super_RwV3d.x;
    fVar45 = local_b0.super_RwV3d.y - local_d0.super_RwV3d.y;
    pRVar13 = &CastShadowEntityXY::Texture[0][0].super_RwV3d.y;
    pRVar19 = &CastShadowEntityXY::List[0][0].super_RwV3d.y;
    uVar20 = (ulong)uVar15;
    do {
      RVar48 = ((RwV3d *)(pRVar19 + -1))->x;
      fVar51 = fVar45 * (RVar48 - local_d0.super_RwV3d.x) -
               fVar33 * (*pRVar19 - local_d0.super_RwV3d.y);
      if (fVar51 <= 0.0) {
        uVar9 = uVar8;
        if (sVar24 == 1) {
          fVar53 = pRVar19[-4];
          fVar54 = ABS(fVar45 * (fVar53 - local_d0.super_RwV3d.x) -
                       fVar33 * (pRVar19[-3] - local_d0.super_RwV3d.y));
          fVar54 = fVar54 / (ABS(fVar51) + fVar54);
          fVar51 = 1.0 - fVar54;
          CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.x =
               pRVar13[-4] * fVar51 + fVar54 * ((RwV3d *)(pRVar13 + -1))->x;
          CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.x = fVar51 * fVar53 + RVar48 * fVar54;
          fVar55 = pRVar19[-3];
          fVar53 = *pRVar19;
          CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.y =
               pRVar13[-3] * fVar51 + fVar54 * *pRVar13;
          uVar9 = uVar8 + 1;
          CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.y = fVar51 * fVar55 + fVar53 * fVar54;
        }
        sVar24 = 2;
        uVar8 = uVar9;
      }
      else {
        if (sVar24 == 2) {
          fVar53 = pRVar19[-4];
          fVar54 = ABS(fVar45 * (fVar53 - local_d0.super_RwV3d.x) -
                       fVar33 * (pRVar19[-3] - local_d0.super_RwV3d.y));
          fVar54 = fVar54 / (ABS(fVar51) + fVar54);
          lVar17 = (long)(int)uVar8 + (long)(int)uVar8 * 2;
          fVar55 = 1.0 - fVar54;
          (&CastShadowEntityXY::Texture[1][0].super_RwV3d.x)[lVar17] =
               pRVar13[-4] * fVar55 + fVar54 * ((RwV3d *)(pRVar13 + -1))->x;
          (&CastShadowEntityXY::List[1][0].super_RwV3d.x)[lVar17] =
               fVar55 * fVar53 + RVar48 * fVar54;
          fVar51 = pRVar19[-3];
          fVar53 = *pRVar19;
          (&CastShadowEntityXY::Texture[1][0].super_RwV3d.y)[lVar17] =
               pRVar13[-3] * fVar55 + fVar54 * *pRVar13;
          RVar50 = ((RwV3d *)(pRVar13 + -1))->x;
          (&CastShadowEntityXY::List[1][0].super_RwV3d.y)[lVar17] =
               fVar55 * fVar51 + fVar53 * fVar54;
          RVar48 = ((RwV3d *)(pRVar19 + -1))->x;
          lVar29 = (long)(int)uVar8 + 1;
          (&CastShadowEntityXY::Texture[1][1].super_RwV3d.x)[lVar17] = RVar50;
          iVar16 = 2;
          uVar9 = (uint)lVar29;
          pRVar25 = pRVar13;
LAB_007e1168:
          CastShadowEntityXY::List[1][lVar29].super_RwV3d.x = RVar48;
          RVar48 = *pRVar19;
          uVar8 = iVar16 + uVar8;
          CastShadowEntityXY::Texture[1][lVar29].super_RwV3d.y = *pRVar25;
          CastShadowEntityXY::List[1][(int)uVar9].super_RwV3d.y = RVar48;
        }
        else if ((sVar24 == 1) || (sVar24 == 0)) {
          lVar29 = (long)(int)uVar8;
          CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.x = ((RwV3d *)(pRVar13 + -1))->x;
          iVar16 = 1;
          pRVar25 = &CastShadowEntityXY::Texture[0][lVar22].super_RwV3d.y;
          uVar9 = uVar8;
          goto LAB_007e1168;
        }
        sVar24 = 1;
      }
      lVar22 = lVar22 + 1;
      uVar20 = uVar20 - 1;
      pRVar13 = pRVar13 + 3;
      pRVar19 = pRVar19 + 3;
    } while (uVar20 != 0);
  }
  RVar48 = CastShadowEntityXY::List[0][0].super_RwV3d.x;
  fVar51 = fVar45 * (CastShadowEntityXY::List[0][0].super_RwV3d.x - local_d0.super_RwV3d.x) -
           fVar33 * (CastShadowEntityXY::List[0][0].super_RwV3d.y - local_d0.super_RwV3d.y);
  if (((sVar24 == 2) && (0.0 < fVar51)) || ((uVar9 = uVar8, sVar24 == 1 && (fVar51 <= 0.0)))) {
    lVar22 = (long)(int)uVar15;
    fVar53 = *(float *)(ShadowIndexList + lVar22 * 6 + 0x16);
    fVar54 = ABS(fVar45 * (fVar53 - local_d0.super_RwV3d.x) -
                 fVar33 * ((&MAX_DISTANCE_PED_SHADOWS)[lVar22 * 3] - local_d0.super_RwV3d.y));
    fVar54 = fVar54 / (ABS(fVar51) + fVar54);
    fVar33 = 1.0 - fVar54;
    CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.x =
         CastShadowEntityXY::List[1][lVar22 + 9].super_RwV3d.z * fVar33 +
         fVar54 * CastShadowEntityXY::Texture[0][0].super_RwV3d.x;
    fVar51 = *(float *)(&CastShadowEntityXY(CEntity*,float,float,float,float,CVector*,float,float,float,float,short,unsigned_char,unsigned_char,unsigned_char,float,float,CPolyBunch**,unsigned_char*,int)
                         ::List + lVar22 * 0xc);
    CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.x = fVar33 * fVar53 + RVar48 * fVar54;
    fVar53 = (&MAX_DISTANCE_PED_SHADOWS)[lVar22 * 3];
    uVar9 = uVar8 + 1;
    fVar45 = CastShadowEntityXY::List[0][0].super_RwV3d.y * fVar54;
    CastShadowEntityXY::Texture[1][(int)uVar8].super_RwV3d.y =
         fVar51 * fVar33 + fVar54 * CastShadowEntityXY::Texture[0][0].super_RwV3d.y;
    CastShadowEntityXY::List[1][(int)uVar8].super_RwV3d.y = fVar33 * fVar53 + fVar45;
  }
  if ((int)uVar9 < 3) goto LAB_007e1888;
                    /* Begin: lexical_block_9_1_2_9
                       Unresolved local var: float NormOffSet@[???]
                       Unresolved local var: CVector normal@[???] */
                    /* Begin: lexical_block_9_1_2_9_0 - Disjoint
                       Unresolved local var: int32 C@[???] */
  uVar20 = (ulong)uVar9;
                    /* Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
  pCVar11 = this_00->m_pTrianglePlaneArray + lVar32;
  fVar45 = (pCVar11->m_compressedNormal).super_RwV3d.x;
  fVar51 = (pCVar11->m_compressedNormal).super_RwV3d.y;
  fVar54 = (pCVar11->m_compressedNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar33 = fVar51 * local_b0.super_RwV3d.y + local_b0.super_RwV3d.x * fVar45 +
           local_b0.super_RwV3d.z * fVar54;
  if (uVar9 == 3) {
    lVar22 = 0;
LAB_007e1338:
    lVar17 = uVar20 - lVar22;
    pRVar13 = &CastShadowEntityXY::List[1][lVar22].super_RwV3d.z;
    do {
      lVar17 = lVar17 + -1;
      *pRVar13 = -((fVar51 * pRVar13[-1] + ((RwV3d *)(pRVar13 + -2))->x * fVar45) - fVar33) / fVar54
      ;
      pRVar13 = pRVar13 + 3;
    } while (lVar17 != 0);
  }
  else {
    uVar31 = 4;
    if ((uVar9 & 3) != 0) {
      uVar31 = (ulong)(uVar9 & 3);
    }
    lVar22 = uVar20 - uVar31;
    if (lVar22 == 0) goto LAB_007e1338;
    pRVar13 = &CastShadowEntityXY::List[1][3].super_RwV3d.z;
    lVar17 = lVar22;
    do {
      fVar53 = ((RwV3d *)(pRVar13 + -2))->x;
      lVar17 = lVar17 + -4;
      pRVar13[-9] = -((fVar51 * pRVar13[-10] + pRVar13[-0xb] * fVar45) - fVar33) / fVar54;
      pRVar13[-6] = -((fVar51 * pRVar13[-7] + pRVar13[-8] * fVar45) - fVar33) / fVar54;
      pRVar13[-3] = -((fVar51 * pRVar13[-4] + pRVar13[-5] * fVar45) - fVar33) / fVar54;
      *pRVar13 = -((fVar51 * pRVar13[-1] + fVar53 * fVar45) - fVar33) / fVar54;
      pRVar13 = pRVar13 + 0xc;
    } while (lVar17 != 0);
    if (uVar31 != 0) goto LAB_007e1338;
  }
                    /* Begin: lexical_block_9_1_2_9_3
                       Unresolved local var: int32 C@[???] */
  if (0 < (int)uVar9) {
    lVar22 = 0;
    pRVar13 = &CastShadowEntityXY::List[1][0].super_RwV3d.z;
    uVar31 = uVar20;
    do {
                    /* Begin: lexical_block_9_1_2_9_3_0 - Disjoint
                       Unresolved local var: float TempListX@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
      fVar45 = ((RwV3d *)(pRVar13 + -2))->x;
      if (pCVar10 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
        fVar51 = pRVar13[-1];
        pCVar10 = (pEntity->super_CPlaceable).m_pMat;
        fVar33 = pCVar10->xx;
        pRVar19 = &CastShadowEntityXY::List[1][lVar22].super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar10 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
          pCVar10 = (pEntity->super_CPlaceable).m_pMat;
        }
      }
      else {
        fVar33 = pCVar10->xx;
        pRVar19 = pRVar13 + -1;
        fVar51 = *pRVar19;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = pCVar2;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar10->tx;
      }
      ((RwV3d *)(pRVar13 + -2))->x =
           fVar45 * fVar33 + pCVar10->xy * fVar51 + (pCVar4->m_translate).super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar10 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
        fVar51 = *pRVar19;
        pCVar10 = (pEntity->super_CPlaceable).m_pMat;
        fVar33 = pCVar10->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar10 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
          pCVar10 = (pEntity->super_CPlaceable).m_pMat;
        }
      }
      else {
        fVar33 = pCVar10->yx;
        fVar51 = *pRVar19;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = pCVar2;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar10->tx;
      }
      uVar31 = uVar31 - 1;
      *pRVar19 = fVar45 * fVar33 + pCVar10->yy * fVar51 + (pCVar4->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
      lVar22 = lVar22 + 1;
      pCVar4 = pCVar2;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar10->tx;
      }
      *pRVar13 = (pCVar4->m_translate).super_RwV3d.z + *pRVar13;
      pRVar13 = pRVar13 + 3;
    } while (uVar31 != 0);
  }
  *lightingMult = this_00->m_pTriangleArray[lVar32].m_nLighting;
  pCVar12 = pEmptyBunchList;
  if (ppBunch != (CPolyBunch **)0x0) {
    if (pEmptyBunchList != (CPolyBunch *)0x0) {
                    /* Begin: lexical_block_9_1_2_9_4
                       Unresolved local var: CPolyBunch * pOurBunch@[???] */
                    /* Begin: lexical_block_9_1_2_9_4_0 - Disjoint
                       Unresolved local var: int32 C@[???] */
      ppCVar1 = &pEmptyBunchList->pNext;
      pEmptyBunchList = pEmptyBunchList->pNext;
      *ppCVar1 = *ppBunch;
      *ppBunch = pCVar12;
      pCVar12->NumPoints = (Int16)uVar9;
      if (0 < (int)uVar9) {
        pUVar18 = pCVar12->nTextureY;
        pCVar23 = CastShadowEntityXY::List[1];
        pRVar13 = &CastShadowEntityXY::Texture[1][0].super_RwV3d.y;
        do {
          uVar20 = uVar20 - 1;
          pCVar12->Coors[0].super_RwV3d.z = (pCVar23->super_RwV3d).z;
          RVar48 = (pCVar23->super_RwV3d).y;
          pCVar12->Coors[0].super_RwV3d.x = (pCVar23->super_RwV3d).x;
          pCVar12->Coors[0].super_RwV3d.y = RVar48;
          pUVar18[-7] = (UInt8)(int)(((RwV3d *)(pRVar13 + -1))->x * 200.0);
          *pUVar18 = (UInt8)(int)(*pRVar13 * 200.0);
          pCVar12 = (CPolyBunch *)(pCVar12->Coors + 1);
          pUVar18 = pUVar18 + 1;
          pCVar23 = pCVar23 + 1;
          pRVar13 = pRVar13 + 3;
        } while (uVar20 != 0);
      }
    }
    goto LAB_007e1888;
  }
                    /* Begin: lexical_block_9_1_2_9_5
                       Unresolved local var: RwIm3DVertex * pVertices@[???]
                       Unresolved local var: RwImVertexIndex * pIndices@[???]
                       Unresolved local var: uint8 colR@[???]
                       Unresolved local var: uint8 colG@[???]
                       Unresolved local var: uint8 colB@[???]
                       Begin: inline void StartStoring(int32 IndicesWeNeed, int32 VerticesWeNeed,
                       RwImVertexIndex * * ppIndex, RwIm3DVertex * * ppVertex) */
  iVar16 = uVar9 * 3 + -6;
  if (0xfff < TempBufferIndicesStored + iVar16) {
    RenderBuffer::RenderStuffInBuffer();
  }
  if (0x7ff < (int)(TempBufferVerticesStored + uVar9)) {
    RenderBuffer::RenderStuffInBuffer();
  }
  IVar6 = TempBufferVerticesStored;
  IVar5 = TempBufferIndicesStored;
  lVar22 = (long)TempBufferIndicesStored;
                    /* Begin: inline void AffectColourWithLighting(uint8 shadowType, uint8
                       lightingMult, uint8 origR, uint8 origG, uint8 origB, uint8 * r, uint8 * g,
                       uint8 * b)
                       Unresolved local var: float colMult@[???] */
  fVar45 = 1.0;
  if ((ShadowType & 0xffU) != 2) {
                    /* Begin: lexical_block_9_1_2_9_5_1_0
                       Unresolved local var: float dayNightLightingMult@[???]
                       Unresolved local var: float polyLightingMult@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
    fVar45 = (float)NEON_fminnm((1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam) * 0.6 + 0.4,
                                ((1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam) *
                                 (((float)(*lightingMult & 0xf) * 0.5) / 15.0) +
                                (((float)(*lightingMult >> 4) * 0.5) / 15.0) *
                                CCustomBuildingDNPipeline::m_fDNBalanceParam) * 0.7 + 0.3);
  }
                    /* Begin: lexical_block_9_1_2_9_5_2 - Disjoint
                       Unresolved local var: int32 C@[???] */
  RenderBuffer::IndicesToBeStored = iVar16;
  RenderBuffer::VerticesToBeStored = uVar9;
  if (0 < (int)uVar9) {
    pRVar13 = &CastShadowEntityXY::List[1][0].super_RwV3d.z;
    pRVar19 = &TempVertexBuffer.m_3d[TempBufferVerticesStored].texCoords.v;
    pRVar25 = &CastShadowEntityXY::Texture[1][0].super_RwV3d.y;
    do {
                    /* Begin: lexical_block_9_1_2_9_5_2_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
      fVar33 = *pRVar13;
      fVar51 = ((RwV3d *)(pRVar25 + -1))->x;
      RVar48 = ((RwV3d *)(pRVar13 + -2))->x;
      RVar50 = pRVar13[-1];
                    /* Begin: lexical_block_9_1_2_9_5_2_1
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      pRVar19[-2] = (RwReal)((uint)(ushort)Brightness << 0x18 | (int)(fVar45 * (float)Red) |
                             (int)(fVar45 * (float)Blue) << 0x10 | (int)(fVar45 * (float)Green) << 8
                            );
      ((RwTexCoords *)(pRVar19 + -1))->u = fVar51 * TextureScale;
      fVar51 = *pRVar25;
      uVar20 = uVar20 - 1;
      pRVar13 = pRVar13 + 3;
      pRVar19[-8] = RVar48;
      pRVar19[-7] = RVar50;
      *pRVar19 = fVar51 * TextureScale;
      pRVar19[-6] = fVar33 + 0.06;
      pRVar19 = pRVar19 + 9;
      pRVar25 = pRVar25 + 3;
    } while (uVar20 != 0);
  }
                    /* Begin: lexical_block_9_1_2_9_5_3 - Disjoint
                       Unresolved local var: int32 C@[???] */
  if (0 < iVar16) {
    memcpy(TempBufferRenderIndexList + lVar22,ShadowIndexList,(ulong)(uVar9 * 3 - 7) * 2 + 2);
                    /* Begin: inline void StopStoring(void) */
    lVar29 = (long)(iVar16 + IVar5);
    lVar17 = lVar29;
    if (lVar29 < lVar22 + 1) {
      lVar17 = lVar22 + 1;
    }
    uVar20 = lVar17 - lVar22;
    sVar24 = (short)IVar6;
    if ((0xf < uVar20) && (uVar31 = uVar20 & 0xfffffffffffffff0, uVar31 != 0)) {
      pRVar27 = TempBufferRenderIndexList + lVar22 + 8;
      uVar28 = uVar31;
      do {
        uVar35 = *(undefined8 *)(pRVar27 + -4);
        uVar34 = *(undefined8 *)(pRVar27 + -8);
        uVar37 = *(undefined8 *)(pRVar27 + 4);
        uVar36 = *(undefined8 *)pRVar27;
        uVar28 = uVar28 - 0x10;
        *(ulong *)(pRVar27 + -4) =
             CONCAT26(sVar24 + (short)((ulong)uVar35 >> 0x30),
                      CONCAT24(sVar24 + (short)((ulong)uVar35 >> 0x20),
                               CONCAT22(sVar24 + (short)((ulong)uVar35 >> 0x10),
                                        sVar24 + (short)uVar35)));
        *(ulong *)(pRVar27 + -8) =
             CONCAT26(sVar24 + (short)((ulong)uVar34 >> 0x30),
                      CONCAT24(sVar24 + (short)((ulong)uVar34 >> 0x20),
                               CONCAT22(sVar24 + (short)((ulong)uVar34 >> 0x10),
                                        sVar24 + (short)uVar34)));
        *(ulong *)(pRVar27 + 4) =
             CONCAT26(sVar24 + (short)((ulong)uVar37 >> 0x30),
                      CONCAT24(sVar24 + (short)((ulong)uVar37 >> 0x20),
                               CONCAT22(sVar24 + (short)((ulong)uVar37 >> 0x10),
                                        sVar24 + (short)uVar37)));
        *(ulong *)pRVar27 =
             CONCAT26(sVar24 + (short)((ulong)uVar36 >> 0x30),
                      CONCAT24(sVar24 + (short)((ulong)uVar36 >> 0x20),
                               CONCAT22(sVar24 + (short)((ulong)uVar36 >> 0x10),
                                        sVar24 + (short)uVar36)));
        pRVar27 = pRVar27 + 0x10;
      } while (uVar28 != 0);
      lVar22 = uVar31 + lVar22;
      if (uVar20 == uVar31) goto LAB_007e186c;
    }
    do {
      lVar17 = lVar22 + 1;
      TempBufferRenderIndexList[lVar22] = sVar24 + TempBufferRenderIndexList[lVar22];
      lVar22 = lVar17;
    } while (lVar17 < lVar29);
  }
LAB_007e186c:
  TempBufferIndicesStored = iVar16 + IVar5;
  TempBufferVerticesStored = uVar9 + IVar6;
LAB_007e1888:
  lVar32 = lVar32 + 1;
  if (lVar32 == iVar7) goto LAB_007e190c;
  goto LAB_007e0894;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e0514` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x7e0514` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x7e0514` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 3 | `0x7e0584` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000545, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7e0584` | **CBRANCH** | `` | `(ram, 0x7e05ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7e0584` | **INT_AND** | `(unique, 0x10000545, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x7e0590` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re...` | Direct function call |
| 7 | `0x7e0590` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e0590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e0590` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e0590` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e0590` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e0590` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e0590` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(const, 0x0, 8), (const, 0xdf77d8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7e0598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x7e0598` | **CBRANCH** | `` | `(ram, 0x7e05ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7e0598` | **COPY** | `(unique, 0x1000313c, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 54 | `0x7e05a4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x32b5b0, 8), (unique, 0x10000965, 8)` | Direct function call |
| 55 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e05a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e05a4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e05a4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e05a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e05a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e05a4` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(const, 0x0, 8), (const, 0xdf77d8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e05ac` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x1000313c, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7e05ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7e05ac` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7e05b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000546, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x7e05b8` | **CBRANCH** | `` | `(ram, 0x7e05e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7e05b8` | **INT_AND** | `(unique, 0x10000546, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x7e05c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (register, 0x5000, 8), (unique, 0x10000bbd, 8)` | Direct function call |
| 145 | `0x7e05c4` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e05c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e05c4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e05c4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e05c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e05c4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e05c4` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(const, 0x0, 8), (const, 0xdf78d0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7e05cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x7e05cc` | **CBRANCH** | `` | `(ram, 0x7e05e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7e05cc` | **COPY** | `(unique, 0x10003134, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 192 | `0x7e05d8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x32b5b0, 8), (unique, 0x10000bc5, 8)` | Direct function call |
| 193 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e05d8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e05d8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e05d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e05d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e05d8` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(const, 0x0, 8), (const, 0xdf78d0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7e05e0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x10003134, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7e05e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7e05e0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7e05ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000547, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x7e05ec` | **CBRANCH** | `` | `(ram, 0x7e0614, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7e05ec` | **INT_AND** | `(unique, 0x10000547, 1)` | `(ram, 0xdf7908, 1), (const, 0x1, 1)` | Bitwise AND |
| 282 | `0x7e05f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (register, 0x5000, 8), (unique, 0x10000bcd, 8)` | Direct function call |
| 283 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e05f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e05f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e05f8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e05f8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e05f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e05f8` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(const, 0x0, 8), (const, 0xdf7908, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7e0600` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x7e0600` | **CBRANCH** | `` | `(ram, 0x7e0614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x7e060c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000bd5, 8)` | Direct function call |
| 329 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e060c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e060c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e060c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e060c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e060c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e060c` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(const, 0x0, 8), (const, 0xdf7908, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7e0614` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 373 | `0x7e0614` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 374 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7e0614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7e0614` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7e0614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7e0620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 418 | `0x7e0620` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7e0620` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000685, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x7e0624` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x7e0624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7e0628` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x7e0628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7e062c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 425 | `0x7e062c` | **CBRANCH** | `` | `(ram, 0x7e1918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x7e0630` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 427 | `0x7e0630` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7e0634` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 429 | `0x7e0634` | **CBRANCH** | `` | `(ram, 0x7e1918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7e0638` | **CALL** | `` | `(ram, 0x319d70, 8), (register, 0x4000, 8)` | Direct function call |
| 431 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7e0638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e0638` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7e0638` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7e0638` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7e0638` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7e0640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x7e0640` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7e0640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7e0644` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 477 | `0x7e0644` | **CBRANCH** | `` | `(ram, 0x7e0654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 478 | `0x7e0648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c45, 8)` | Load value from memory address |
| 479 | `0x7e0648` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7e064c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 481 | `0x7e0650` | **BRANCH** | `` | `(ram, 0x7e0684, 1)` | Unconditional jump to target address |
| 482 | `0x7e0654` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100031e0, 8)` | Direct function call |
| 483 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e0654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e0654` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e0654` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e0654` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e0654` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e0654` | **PTRSUB** | `(unique, 0x100031e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x7e065c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x7e065c` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7e065c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7e0664` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7e0664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7e066c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 532 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7e066c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7e066c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7e066c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7e066c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7e066c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7e0674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x7e0674` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7e0674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c6d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7e0678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c7d, 8)` | Load value from memory address |
| 578 | `0x7e0678` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7e067c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 580 | `0x7e0680` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 581 | `0x7e0680` | **CBRANCH** | `` | `(ram, 0x7e1948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 582 | `0x7e0684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x7e0684` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7e0684` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7e0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7e0684` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7e0684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7e0688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 629 | `0x7e0688` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 630 | `0x7e068c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x7e068c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7e068c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7e068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7e068c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7e068c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7e0690` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 677 | `0x7e0694` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x7e0694` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7e0694` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7e0694` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7e0694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7e0694` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7e0694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7e0698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 725 | `0x7e0698` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 726 | `0x7e069c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9d, 8)` | Load value from memory address |
| 727 | `0x7e069c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7e069c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7e069c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7e069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7e069c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7e069c` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7e06a0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 774 | `0x7e06a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 775 | `0x7e06a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7e06a4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7e06a4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7e06a4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7e06a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7e06a4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7e06a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7e06a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 823 | `0x7e06a8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 824 | `0x7e06ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 825 | `0x7e06ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7e06ac` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7e06ac` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7e06ac` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7e06ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x7e06ac` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x7e06ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x7e06b0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 873 | `0x7e06b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x7e06b4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x7e06b4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7e06b4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7e06b4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7e06b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7e06b4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x7e06b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x7e06b8` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x7e06b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x7e06bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 924 | `0x7e06c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 925 | `0x7e06c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000305c, 8), (unique, 0x10003064, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7e06c0` | **COPY** | `(unique, 0x1000305c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 927 | `0x7e06c0` | **COPY** | `(unique, 0x10003064, 8)` | `(unique, 0x10003220, 8)` | Direct copy/assignment of a value |
| 928 | `0x7e06c0` | **CAST** | `(unique, 0x10003220, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 929 | `0x7e06c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 930 | `0x7e06c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x7e06c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f0c, 8)` | Load value from memory address |
| 932 | `0x7e06c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 933 | `0x7e06c8` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x7e06c8` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x7e06c8` | **PTRSUB** | `(unique, 0x10001f0c, 8)` | `(unique, 0x10000cd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x7e06c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cdd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x7e06cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002947, 8)` | Load value from memory address |
| 938 | `0x7e06cc` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 939 | `0x7e06cc` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x7e06cc` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x7e06cc` | **PTRSUB** | `(unique, 0x10001f1c, 8)` | `(unique, 0x10000ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x7e06cc` | **PTRSUB** | `(unique, 0x10001f24, 8)` | `(unique, 0x10000cf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x7e06cc` | **PTRSUB** | `(unique, 0x10002947, 8)` | `(unique, 0x10001f1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x7e06cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001f24, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x7e06d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 946 | `0x7e06d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 947 | `0x7e06d8` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 948 | `0x7e06dc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x10000257, 4)` | Floating-point subtraction |
| 949 | `0x7e06e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 950 | `0x7e06e0` | **CBRANCH** | `` | `(ram, 0x7e06f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 951 | `0x7e06e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d05, 8)` | Load value from memory address |
| 952 | `0x7e06e4` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x7e06e8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 954 | `0x7e06ec` | **BRANCH** | `` | `(ram, 0x7e071c, 1)` | Unconditional jump to target address |
| 955 | `0x7e06f0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10003228, 8)` | Direct function call |
| 956 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7e06f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7e06f0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7e06f0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7e06f0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7e06f0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7e06f0` | **PTRSUB** | `(unique, 0x10003228, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 999 | `0x7e06fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1000 | `0x7e06fc` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x7e06fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d0d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x7e0700` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1003 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7e0700` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7e0700` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7e0700` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7e0700` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7e0700` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7e0708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1046 | `0x7e0708` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x7e0708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d1d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7e070c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2d, 8)` | Load value from memory address |
| 1049 | `0x7e070c` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x7e0710` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1051 | `0x7e0714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1052 | `0x7e0714` | **CBRANCH** | `` | `(ram, 0x7e1a70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x7e071c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1054 | `0x7e071c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x7e071c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x7e071c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x7e071c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7e071c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x7e0720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1092 | `0x7e0720` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1093 | `0x7e0724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1094 | `0x7e0724` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x7e0724` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7e0724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7e0724` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7e0724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x7e0728` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1132 | `0x7e072c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1133 | `0x7e072c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7e072c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7e072c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7e072c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7e072c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7e072c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x7e0730` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 1172 | `0x7e0738` | **FLOAT_SUB** | `(unique, 0x1000025b, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 1173 | `0x7e073c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1174 | `0x7e073c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1175 | `0x7e0740` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1176 | `0x7e0744` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 1177 | `0x7e074c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1178 | `0x7e0750` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1179 | `0x7e0754` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x1000025b, 4)` | Floating-point addition |
| 1180 | `0x7e0758` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x1000025b, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1181 | `0x7e075c` | **FLOAT_SUB** | `(unique, 0x1000025f, 4)` | `(register, 0x50a0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1182 | `0x7e0760` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1183 | `0x7e0764` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1184 | `0x7e0768` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1185 | `0x7e077c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1186 | `0x7e077c` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x7e077c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x7e0780` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1189 | `0x7e0780` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x7e0780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x7e0784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x7e0788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1193 | `0x7e078c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x7e078c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000304c, 8), (unique, 0x10003054, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7e078c` | **COPY** | `(unique, 0x1000304c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1196 | `0x7e078c` | **COPY** | `(unique, 0x10003054, 8)` | `(unique, 0x10003248, 8)` | Direct copy/assignment of a value |
| 1197 | `0x7e078c` | **CAST** | `(unique, 0x10003248, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1198 | `0x7e0790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1199 | `0x7e0790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x7e0794` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1201 | `0x7e0794` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x7e0794` | **PTRSUB** | `(unique, 0x10001f54, 8)` | `(unique, 0x10000d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x7e0794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x7e0798` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000549, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1205 | `0x7e0798` | **CBRANCH** | `` | `(ram, 0x7e07a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x7e0798` | **INT_RIGHT** | `(unique, 0x10000548, 1)` | `(unique, 0x10003250, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1207 | `0x7e0798` | **INT_AND** | `(unique, 0x10000549, 1)` | `(unique, 0x10000548, 1), (const, 0x1, 1)` | Bitwise AND |
| 1208 | `0x7e0798` | **CAST** | `(unique, 0x10003250, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1209 | `0x7e079c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1210 | `0x7e07a0` | **BRANCH** | `` | `(ram, 0x7e07b4, 1)` | Unconditional jump to target address |
| 1211 | `0x7e07a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1212 | `0x7e07a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x7e07a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1214 | `0x7e07b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10003251, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1215 | `0x7e07b0` | **CBRANCH** | `` | `(ram, 0x7e1918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x7e07b0` | **CAST** | `(unique, 0x10003251, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1217 | `0x7e07b4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x18, 4)` | Left bit shift |
| 1218 | `0x7e07b4` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x10003255, 2)` | Zero-extend integer to a larger bit-width |
| 1219 | `0x7e07b4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x7e07b4` | **CAST** | `(unique, 0x10003255, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 1221 | `0x7e07cc` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x7e07cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x7e07d0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1224 | `0x7e07e0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1225 | `0x7e07e4` | **CALLOTHER** | `(register, 0x5220, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1226 | `0x7e07e8` | **CALLOTHER** | `(register, 0x5240, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1227 | `0x7e07ec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1228 | `0x7e07ec` | **CBRANCH** | `` | `(ram, 0x7e07f0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x7e07ec` | **COPY** | `(unique, 0x10003154, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1230 | `0x7e07ec` | **COPY** | `(unique, 0x10003158, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1231 | `0x7e07f0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1232 | `0x7e07f0` | **CBRANCH** | `` | `(ram, 0x7e07f4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x7e07f0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10003154, 4), (unique, 0x10003158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x7e07f0` | **COPY** | `(unique, 0x1000315c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1235 | `0x7e07f0` | **COPY** | `(unique, 0x10003160, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 1236 | `0x7e07f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000315c, 4), (unique, 0x10003160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x7e07fc` | **CALLOTHER** | `(register, 0x5060, 4)` | `(const, 0xa9, 4), (unique, 0x1000025f, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1238 | `0x7e0800` | **CALLOTHER** | `(register, 0x5200, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1239 | `0x7e0804` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000025f, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 1240 | `0x7e0804` | **CBRANCH** | `` | `(ram, 0x7e0808, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x7e0804` | **COPY** | `(unique, 0x100031b8, 4)` | `(unique, 0x1000025f, 4)` | Direct copy/assignment of a value |
| 1242 | `0x7e0804` | **COPY** | `(unique, 0x100031bc, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1243 | `0x7e0808` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 1244 | `0x7e0808` | **CBRANCH** | `` | `(ram, 0x7e080c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x7e0808` | **MULTIEQUAL** | `(unique, 0x1000054a, 4)` | `(unique, 0x100031b8, 4), (unique, 0x100031bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7e0808` | **COPY** | `(unique, 0x10003144, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1247 | `0x7e0808` | **COPY** | `(unique, 0x10003148, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1248 | `0x7e080c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10003144, 4), (unique, 0x10003148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7e0810` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x100005e0, 4)` | P-code operation |
| 1250 | `0x7e0810` | **INT_ZEXT** | `(unique, 0x100005e0, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 1251 | `0x7e0814` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1252 | `0x7e0814` | **CBRANCH** | `` | `(ram, 0x7e0818, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x7e0814` | **COPY** | `(unique, 0x10003164, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1254 | `0x7e0814` | **COPY** | `(unique, 0x10003168, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1255 | `0x7e0818` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100005e4, 4)` | P-code operation |
| 1256 | `0x7e0818` | **MULTIEQUAL** | `(unique, 0x10000313, 4)` | `(unique, 0x10003164, 4), (unique, 0x10003168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7e0818` | **INT_ZEXT** | `(unique, 0x100005e4, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 1258 | `0x7e0820` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1259 | `0x7e0824` | **CALLOTHER** | `(unique, 0x10003257, 4)` | `(const, 0xa9, 4), (register, 0x5220, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1260 | `0x7e0824` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x10003257, 4)` | Type cast without changing bit representation |
| 1261 | `0x7e082c` | **CALLOTHER** | `(unique, 0x1000325b, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1262 | `0x7e082c` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x1000325b, 4)` | Type cast without changing bit representation |
| 1263 | `0x7e0830` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100005e8, 4)` | P-code operation |
| 1264 | `0x7e0830` | **INT_ZEXT** | `(unique, 0x100005e8, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 1265 | `0x7e0834` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000054a, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 1266 | `0x7e0834` | **CBRANCH** | `` | `(ram, 0x7e0838, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x7e0834` | **COPY** | `(unique, 0x10003170, 4)` | `(unique, 0x1000054a, 4)` | Direct copy/assignment of a value |
| 1268 | `0x7e0834` | **COPY** | `(unique, 0x10003174, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1269 | `0x7e0838` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| 1270 | `0x7e0838` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(unique, 0x10003170, 4), (unique, 0x10003174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x7e083c` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0x10, 4), (const, 0xff, 4)` | Bitwise AND |
| 1272 | `0x7e0844` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1273 | `0x7e086c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000031c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1274 | `0x7e086c` | **CBRANCH** | `` | `(ram, 0x7e087c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x7e086c` | **INT_RIGHT** | `(unique, 0x1000031b, 1)` | `(unique, 0x1000325f, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1276 | `0x7e086c` | **INT_AND** | `(unique, 0x1000031c, 1)` | `(unique, 0x1000031b, 1), (const, 0x1, 1)` | Bitwise AND |
| 1277 | `0x7e086c` | **CAST** | `(unique, 0x1000325f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1278 | `0x7e0874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1279 | `0x7e0874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x7e0878` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000054f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1281 | `0x7e0878` | **CBRANCH** | `` | `(ram, 0x7e1898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x7e0878` | **INT_RIGHT** | `(unique, 0x1000054e, 1)` | `(unique, 0x10003280, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1283 | `0x7e0878` | **INT_AND** | `(unique, 0x1000054f, 1)` | `(unique, 0x1000054e, 1), (const, 0x1, 1)` | Bitwise AND |
| 1284 | `0x7e0878` | **CAST** | `(unique, 0x10003280, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1285 | `0x7e087c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1286 | `0x7e087c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1287 | `0x7e087c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(register, 0x5040, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(unique, 0x1000025f, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(register, 0x5060, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(register, 0x50c0, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(register, 0x5020, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(register, 0x50a0, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(register, 0x5200, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(register, 0x50e0, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x7e087c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x7e087c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x7e087c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x7e0880` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1332 | `0x7e0888` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1333 | `0x7e0888` | **CBRANCH** | `` | `(ram, 0x7e190c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x7e088c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1335 | `0x7e088c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x7e088c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x7e088c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x7e088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x7e088c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x7e0890` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1381 | `0x7e0894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1382 | `0x7e0894` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7e0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7e0894` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7e0894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x7e08a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1427 | `0x7e08a0` | **PTRADD** | `(unique, 0x10000dc5, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1428 | `0x7e08a0` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x7e08a0` | **PTRSUB** | `(unique, 0x10001f6c, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x7e08a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f6c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x7e08a4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1432 | `0x7e08ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1433 | `0x7e08ac` | **CBRANCH** | `` | `(ram, 0x7e1888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1434 | `0x7e08b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1435 | `0x7e08b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x7e08b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x7e08bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1438 | `0x7e08c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df5, 8)` | Load value from memory address |
| 1439 | `0x7e08c0` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x7e08c4` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1441 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7e08c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7e08c4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7e08c4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7e08c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7e08c4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7e08c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1484 | `0x7e08c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x7e08cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x7e08d4` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1487 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7e08d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7e08d4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7e08d4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7e08d4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7e08d4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7e08d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1530 | `0x7e08d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x7e08dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x7e08e4` | **CALL** | `` | `(ram, 0x327740, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1533 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7e08e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7e08e4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7e08e4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7e08e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7e08e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7e08f8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 1576 | `0x7e08f8` | **CBRANCH** | `` | `(ram, 0x7e090c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x7e0900` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than |
| 1578 | `0x7e0900` | **CBRANCH** | `` | `(ram, 0x7e090c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1579 | `0x7e0908` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point less-than |
| 1580 | `0x7e0908` | **CBRANCH** | `` | `(ram, 0x7e1888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x7e090c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000313, 4)` | Floating-point less-than |
| 1582 | `0x7e0910` | **CBRANCH** | `` | `(ram, 0x7e0924, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x7e0914` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000313, 4)` | Floating-point less-than |
| 1584 | `0x7e0918` | **CBRANCH** | `` | `(ram, 0x7e0924, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x7e091c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10000313, 4)` | Floating-point less-than |
| 1586 | `0x7e0920` | **CBRANCH** | `` | `(ram, 0x7e1888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1587 | `0x7e0934` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point less-than |
| 1588 | `0x7e0934` | **CBRANCH** | `` | `(ram, 0x7e0948, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x7e093c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point less-than |
| 1590 | `0x7e093c` | **CBRANCH** | `` | `(ram, 0x7e0948, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1591 | `0x7e0944` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point less-than |
| 1592 | `0x7e0944` | **CBRANCH** | `` | `(ram, 0x7e1888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x7e0948` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000317, 4)` | Floating-point less-than |
| 1594 | `0x7e094c` | **CBRANCH** | `` | `(ram, 0x7e0960, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x7e0950` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000317, 4)` | Floating-point less-than |
| 1596 | `0x7e0954` | **CBRANCH** | `` | `(ram, 0x7e0960, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x7e0958` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10000317, 4)` | Floating-point less-than |
| 1598 | `0x7e095c` | **CBRANCH** | `` | `(ram, 0x7e1888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x7e096c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1600 | `0x7e0970` | **CBRANCH** | `` | `(ram, 0x7e0984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x7e0974` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1602 | `0x7e0978` | **CBRANCH** | `` | `(ram, 0x7e0984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x7e097c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1604 | `0x7e0980` | **CBRANCH** | `` | `(ram, 0x7e1888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x7e098c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than |
| 1606 | `0x7e098c` | **CBRANCH** | `` | `(ram, 0x7e09a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1607 | `0x7e0998` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point less-than |
| 1608 | `0x7e0998` | **CBRANCH** | `` | `(ram, 0x7e09a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x7e09a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point less-than |
| 1610 | `0x7e09a4` | **CBRANCH** | `` | `(ram, 0x7e1888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x7e09c4` | **COPY** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf78e4, 4)` | Direct copy/assignment of a value |
| 1612 | `0x7e09c4` | **COPY** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf78e8, 4)` | Direct copy/assignment of a value |
| 1613 | `0x7e09cc` | **COPY** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf78f0, 4)` | Direct copy/assignment of a value |
| 1614 | `0x7e09cc` | **COPY** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf78f4, 4)` | Direct copy/assignment of a value |
| 1615 | `0x7e09d8` | **COPY** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf78fc, 4)` | Direct copy/assignment of a value |
| 1616 | `0x7e09d8` | **COPY** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7900, 4)` | Direct copy/assignment of a value |
| 1617 | `0x7e09e4` | **PIECE** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77f0, 4), (ram, 0xdf77ec, 4)` | Concatenate two values into a larger one |
| 1618 | `0x7e09e4` | **COPY** | `(ram, 0xdf77ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1619 | `0x7e09e4` | **COPY** | `(ram, 0xdf77f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1620 | `0x7e09ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1621 | `0x7e09f0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1622 | `0x7e09f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1623 | `0x7e09f8` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1624 | `0x7e0a04` | **PIECE** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77fc, 4), (ram, 0xdf77f8, 4)` | Concatenate two values into a larger one |
| 1625 | `0x7e0a04` | **COPY** | `(ram, 0xdf77f8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1626 | `0x7e0a04` | **COPY** | `(ram, 0xdf77fc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1627 | `0x7e0a0c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 1628 | `0x7e0a10` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 1629 | `0x7e0a18` | **COPY** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf78d8, 4)` | Direct copy/assignment of a value |
| 1630 | `0x7e0a18` | **COPY** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf78dc, 4)` | Direct copy/assignment of a value |
| 1631 | `0x7e0a1c` | **PIECE** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e4, 4), (ram, 0xdf77e0, 4)` | Concatenate two values into a larger one |
| 1632 | `0x7e0a1c` | **COPY** | `(ram, 0xdf77e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1633 | `0x7e0a1c` | **COPY** | `(ram, 0xdf77e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1634 | `0x7e0a20` | **PIECE** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7808, 4), (ram, 0xdf7804, 4)` | Concatenate two values into a larger one |
| 1635 | `0x7e0a20` | **COPY** | `(ram, 0xdf7804, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1636 | `0x7e0a20` | **COPY** | `(ram, 0xdf7808, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1637 | `0x7e0a24` | **BRANCH** | `` | `(ram, 0x7e0a38, 1)` | Unconditional jump to target address |
| 1638 | `0x7e0a24` | **COPY** | `(unique, 0x1000314c, 4)` | `(ram, 0xdf78d8, 4)` | Direct copy/assignment of a value |
| 1639 | `0x7e0a24` | **COPY** | `(unique, 0x10003150, 4)` | `(ram, 0xdf78dc, 4)` | Direct copy/assignment of a value |
| 1640 | `0x7e0a2c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1641 | `0x7e0a2c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1642 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x100018ad, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x7e0a2c` | **PTRADD** | `(unique, 0x10001f7c, 8)` | `(unique, 0x100018ad, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x10001f84, 8)` | `(unique, 0x10001f7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x7e0a2c` | **PTRADD** | `(unique, 0x10001f9c, 8)` | `(unique, 0x100018bd, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x10001fa4, 8)` | `(unique, 0x10001f9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x10002967, 8)` | `(unique, 0x10001f84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x7e0a2c` | **INT_ADD** | `(unique, 0x10003619, 8)` | `(unique, 0x10003611, 8), (register, 0x4048, 8)` | Integer addition |
| 1652 | `0x7e0a2c` | **PTRSUB** | `(unique, 0x1000297f, 8)` | `(unique, 0x10001fa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x7e0a2c` | **INT_ADD** | `(unique, 0x10003629, 8)` | `(unique, 0x10003621, 8), (register, 0x4048, 8)` | Integer addition |
| 1654 | `0x7e0a2c` | **CAST** | `(unique, 0x10003611, 8)` | `(unique, 0x10002967, 8)` | Type cast without changing bit representation |
| 1655 | `0x7e0a2c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10003619, 8)` | Type cast without changing bit representation |
| 1656 | `0x7e0a2c` | **CAST** | `(unique, 0x10003621, 8)` | `(unique, 0x1000297f, 8)` | Type cast without changing bit representation |
| 1657 | `0x7e0a2c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003629, 8)` | Type cast without changing bit representation |
| 1658 | `0x7e0a30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1659 | `0x7e0a34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 1660 | `0x7e0a38` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 1661 | `0x7e0a38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x7e0a38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x7e0a38` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x1000314c, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x7e0a38` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10003150, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x7e0a38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x1000289d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (unique, 0x100028a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (unique, 0x100028a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (unique, 0x100028a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (unique, 0x100028ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (unique, 0x100028b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (unique, 0x100028b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (unique, 0x100028b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (unique, 0x100028bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (unique, 0x100028c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (unique, 0x100028c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (unique, 0x100028c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (unique, 0x100028ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (unique, 0x100028d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (unique, 0x100028da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (unique, 0x100028e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (unique, 0x100028ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (unique, 0x100028ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (unique, 0x100028f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (unique, 0x100028f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (unique, 0x100028f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (unique, 0x100028fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (unique, 0x100028ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (unique, 0x10002903, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (unique, 0x10002907, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (unique, 0x1000290b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (unique, 0x1000290f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (unique, 0x10002913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (unique, 0x10002914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (unique, 0x10002918, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (unique, 0x10002920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (unique, 0x10002924, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (unique, 0x10002928, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7e0a38` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (unique, 0x1000292c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7e0a38` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x10002930, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7e0a3c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 1701 | `0x7e0a40` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1702 | `0x7e0a44` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1703 | `0x7e0a44` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1704 | `0x7e0a50` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 1705 | `0x7e0a50` | **CBRANCH** | `` | `(ram, 0x7e0a98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x7e0a58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 1707 | `0x7e0a5c` | **CBRANCH** | `` | `(ram, 0x7e0b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x7e0a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 1709 | `0x7e0a68` | **CBRANCH** | `` | `(ram, 0x7e0a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x7e0a6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1711 | `0x7e0a6c` | **CBRANCH** | `` | `(ram, 0x7e0c18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1712 | `0x7e0a70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1713 | `0x7e0a70` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x7e0a70` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x7e0a70` | **PTRSUB** | `(unique, 0x10001fb4, 8)` | `(unique, 0x10000e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x7e0a70` | **PTRSUB** | `(unique, 0x1000298f, 8)` | `(unique, 0x10001fb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x7e0a70` | **INT_ADD** | `(unique, 0x10003309, 8)` | `(unique, 0x10003301, 8), (register, 0x4048, 8)` | Integer addition |
| 1718 | `0x7e0a70` | **CAST** | `(unique, 0x10003301, 8)` | `(unique, 0x1000298f, 8)` | Type cast without changing bit representation |
| 1719 | `0x7e0a70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10003309, 8)` | Type cast without changing bit representation |
| 1720 | `0x7e0a78` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10003311, 4)` | Sign-extend integer to a larger bit-width |
| 1721 | `0x7e0a78` | **CAST** | `(unique, 0x10003311, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1722 | `0x7e0a80` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10003315, 4)` | Sign-extend integer to a larger bit-width |
| 1723 | `0x7e0a80` | **CAST** | `(unique, 0x10003315, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1724 | `0x7e0a84` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x7e0a84` | **PTRSUB** | `(unique, 0x100018cd, 8)` | `(unique, 0x100009bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x7e0a84` | **PTRADD** | `(unique, 0x10001fc4, 8)` | `(unique, 0x100018cd, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1727 | `0x7e0a84` | **PTRSUB** | `(unique, 0x10001fcc, 8)` | `(unique, 0x10001fc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x7e0a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001fcc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x7e0a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029a7, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1730 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7e0a88` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7e0a88` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7e0a88` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7e0a88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7e0a88` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x7e0a88` | **PTRADD** | `(unique, 0x100018dd, 8)` | `(unique, 0x10000a75, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 1765 | `0x7e0a88` | **PTRSUB** | `(unique, 0x100018e5, 8)` | `(unique, 0x100018dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x7e0a88` | **PTRSUB** | `(unique, 0x10001fdc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x7e0a88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100018e5, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x7e0a88` | **PTRSUB** | `(unique, 0x100029a7, 8)` | `(unique, 0x10001fdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x7e0a8c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1770 | `0x7e0a94` | **BRANCH** | `` | `(ram, 0x7e0be0, 1)` | Unconditional jump to target address |
| 1771 | `0x7e0a94` | **COPY** | `(unique, 0x10003184, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1772 | `0x7e0a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 1773 | `0x7e0aa0` | **CBRANCH** | `` | `(ram, 0x7e0b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x7e0aa0` | **COPY** | `(unique, 0x10003178, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1775 | `0x7e0aa8` | **INT_ADD** | `(unique, 0x10003345, 8)` | `(unique, 0x1000333d, 8), (unique, 0x10000e4d, 8)` | Integer addition |
| 1776 | `0x7e0aa8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1777 | `0x7e0aa8` | **INT_ADD** | `(unique, 0x10003355, 8)` | `(unique, 0x1000334d, 8), (register, 0x4048, 8)` | Integer addition |
| 1778 | `0x7e0aa8` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1779 | `0x7e0aa8` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(const, 0x0, 8), (const, 0xdf76b0, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x7e0aa8` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(const, 0x0, 8), (const, 0xdf76e0, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x7e0aa8` | **INT_ADD** | `(unique, 0x10000e4d, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Integer addition |
| 1782 | `0x7e0aa8` | **CAST** | `(unique, 0x1000333d, 8)` | `(unique, 0x10000695, 8)` | Type cast without changing bit representation |
| 1783 | `0x7e0aa8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10003345, 8)` | Type cast without changing bit representation |
| 1784 | `0x7e0aa8` | **CAST** | `(unique, 0x1000334d, 8)` | `(unique, 0x100006c5, 8)` | Type cast without changing bit representation |
| 1785 | `0x7e0aa8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003355, 8)` | Type cast without changing bit representation |
| 1786 | `0x7e0aac` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 1787 | `0x7e0ab0` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x7e0ab0` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x7e0ab0` | **PTRSUB** | `(unique, 0x10001fec, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x7e0ab0` | **PTRSUB** | `(unique, 0x100029af, 8)` | `(unique, 0x10001fec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x7e0ab0` | **INT_ADD** | `(unique, 0x10003365, 8)` | `(unique, 0x1000335d, 8), (register, 0x4048, 8)` | Integer addition |
| 1792 | `0x7e0ab0` | **CAST** | `(unique, 0x1000335d, 8)` | `(unique, 0x100029af, 8)` | Type cast without changing bit representation |
| 1793 | `0x7e0ab0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003365, 8)` | Type cast without changing bit representation |
| 1794 | `0x7e0ab4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1795 | `0x7e0ab8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 1796 | `0x7e0abc` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 1797 | `0x7e0ac0` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 1798 | `0x7e0ac4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 1799 | `0x7e0ac4` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 1800 | `0x7e0ac8` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point absolute value |
| 1801 | `0x7e0acc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point addition |
| 1802 | `0x7e0ad0` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1803 | `0x7e0ad0` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x7e0ad0` | **PTRADD** | `(unique, 0x100018fd, 8)` | `(unique, 0x1000092d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 1805 | `0x7e0ad0` | **PTRSUB** | `(unique, 0x10001905, 8)` | `(unique, 0x100018fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x7e0ad0` | **PTRADD** | `(unique, 0x10002004, 8)` | `(unique, 0x10001905, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1807 | `0x7e0ad0` | **PTRSUB** | `(unique, 0x1000200c, 8)` | `(unique, 0x10002004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x7e0ad0` | **PTRSUB** | `(unique, 0x100029c7, 8)` | `(unique, 0x1000200c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x7e0ad0` | **INT_ADD** | `(unique, 0x10003375, 8)` | `(unique, 0x1000336d, 8), (register, 0x4048, 8)` | Integer addition |
| 1810 | `0x7e0ad0` | **CAST** | `(unique, 0x1000336d, 8)` | `(unique, 0x100029c7, 8)` | Type cast without changing bit representation |
| 1811 | `0x7e0ad0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003375, 8)` | Type cast without changing bit representation |
| 1812 | `0x7e0ad4` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point division |
| 1813 | `0x7e0ad8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1814 | `0x7e0adc` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1815 | `0x7e0ae0` | **INT_SEXT** | `(unique, 0x10002e38, 8)` | `(unique, 0x1000337d, 4)` | Sign-extend integer to a larger bit-width |
| 1816 | `0x7e0ae0` | **INT_SEXT** | `(unique, 0x10002e40, 8)` | `(unique, 0x100033c1, 4)` | Sign-extend integer to a larger bit-width |
| 1817 | `0x7e0ae0` | **CAST** | `(unique, 0x1000337d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1818 | `0x7e0ae0` | **CAST** | `(unique, 0x100033c1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1819 | `0x7e0ae4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1820 | `0x7e0ae4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1821 | `0x7e0ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029d7, 8), (register, 0x5220, 4)` | Store value to memory address |
| 1822 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7e0ae8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7e0ae8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7e0ae8` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x7e0ae8` | **PTRADD** | `(unique, 0x10001915, 8)` | `(unique, 0x100007e5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x7e0ae8` | **PTRSUB** | `(unique, 0x1000191d, 8)` | `(unique, 0x10001915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x7e0ae8` | **PTRSUB** | `(unique, 0x1000201c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x7e0ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000191d, 8), (unique, 0x10002e38, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1860 | `0x7e0ae8` | **PTRSUB** | `(unique, 0x100029d7, 8)` | `(unique, 0x1000201c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x7e0aec` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 1862 | `0x7e0af0` | **INT_ADD** | `(unique, 0x10003389, 8)` | `(unique, 0x10003381, 8), (register, 0x4048, 8)` | Integer addition |
| 1863 | `0x7e0af0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1864 | `0x7e0af0` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(const, 0x0, 8), (const, 0xdf76e0, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x7e0af0` | **CAST** | `(unique, 0x10003381, 8)` | `(unique, 0x100006cd, 8)` | Type cast without changing bit representation |
| 1866 | `0x7e0af0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003389, 8)` | Type cast without changing bit representation |
| 1867 | `0x7e0af8` | **INT_SEXT** | `(unique, 0x10002e48, 8)` | `(unique, 0x10003391, 4)` | Sign-extend integer to a larger bit-width |
| 1868 | `0x7e0af8` | **INT_SEXT** | `(unique, 0x10002e50, 8)` | `(unique, 0x100033bd, 4)` | Sign-extend integer to a larger bit-width |
| 1869 | `0x7e0af8` | **CAST** | `(unique, 0x10003391, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1870 | `0x7e0af8` | **CAST** | `(unique, 0x100033bd, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1871 | `0x7e0afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 1872 | `0x7e0afc` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1873 | `0x7e0b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029df, 8), (register, 0x5260, 4)` | Store value to memory address |
| 1874 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7e0b00` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7e0b00` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7e0b00` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7e0b00` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7e0b00` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x7e0b00` | **PTRADD** | `(unique, 0x1000192d, 8)` | `(unique, 0x10000a95, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 1909 | `0x7e0b00` | **PTRSUB** | `(unique, 0x10001935, 8)` | `(unique, 0x1000192d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x7e0b00` | **PTRSUB** | `(unique, 0x1000202c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x7e0b00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001935, 8), (unique, 0x10002e48, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1912 | `0x7e0b00` | **PTRSUB** | `(unique, 0x100029df, 8)` | `(unique, 0x1000202c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x7e0b04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000096d, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1914 | `0x7e0b04` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10003395, 8)` | Load value from memory address |
| 1915 | `0x7e0b04` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(const, 0x0, 8), (const, 0xdf77d8, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x7e0b04` | **CAST** | `(unique, 0x10003395, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1917 | `0x7e0b08` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1918 | `0x7e0b08` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x7e0b08` | **PTRSUB** | `(unique, 0x10001945, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x7e0b08` | **PTRSUB** | `(unique, 0x1000203c, 8)` | `(unique, 0x10001945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x7e0b08` | **PTRSUB** | `(unique, 0x100029ef, 8)` | `(unique, 0x1000203c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x7e0b08` | **INT_ADD** | `(unique, 0x100033a5, 8)` | `(unique, 0x1000339d, 8), (register, 0x4048, 8)` | Integer addition |
| 1923 | `0x7e0b08` | **CAST** | `(unique, 0x1000339d, 8)` | `(unique, 0x100029ef, 8)` | Type cast without changing bit representation |
| 1924 | `0x7e0b08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100033a5, 8)` | Type cast without changing bit representation |
| 1925 | `0x7e0b0c` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1926 | `0x7e0b0c` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x7e0b0c` | **PTRSUB** | `(unique, 0x10001955, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x7e0b0c` | **PTRSUB** | `(unique, 0x1000204c, 8)` | `(unique, 0x10001955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x7e0b0c` | **PTRSUB** | `(unique, 0x10002a07, 8)` | `(unique, 0x1000204c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x7e0b0c` | **INT_ADD** | `(unique, 0x100033b5, 8)` | `(unique, 0x100033ad, 8), (register, 0x4048, 8)` | Integer addition |
| 1931 | `0x7e0b0c` | **CAST** | `(unique, 0x100033ad, 8)` | `(unique, 0x10002a07, 8)` | Type cast without changing bit representation |
| 1932 | `0x7e0b0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100033b5, 8)` | Type cast without changing bit representation |
| 1933 | `0x7e0b10` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1934 | `0x7e0b14` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 1935 | `0x7e0b18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1936 | `0x7e0b1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 1937 | `0x7e0b1c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1938 | `0x7e0b20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1939 | `0x7e0b20` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1940 | `0x7e0b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 1941 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7e0b24` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7e0b24` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7e0b24` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7e0b24` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7e0b24` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x7e0b24` | **PTRADD** | `(unique, 0x1000196d, 8)` | `(unique, 0x10000b25, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x7e0b24` | **PTRSUB** | `(unique, 0x10001975, 8)` | `(unique, 0x1000196d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x7e0b24` | **PTRADD** | `(unique, 0x1000205c, 8)` | `(unique, 0x10001975, 8), (unique, 0x10002e50, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1978 | `0x7e0b24` | **PTRSUB** | `(unique, 0x10002064, 8)` | `(unique, 0x1000205c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x7e0b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002064, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x7e0b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 1981 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7e0b28` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7e0b28` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7e0b28` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7e0b28` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7e0b28` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x7e0b28` | **PTRADD** | `(unique, 0x1000198d, 8)` | `(unique, 0x1000087d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2016 | `0x7e0b28` | **PTRSUB** | `(unique, 0x10001995, 8)` | `(unique, 0x1000198d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x7e0b28` | **PTRADD** | `(unique, 0x10002074, 8)` | `(unique, 0x10001995, 8), (unique, 0x10002e40, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2018 | `0x7e0b28` | **PTRSUB** | `(unique, 0x1000207c, 8)` | `(unique, 0x10002074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x7e0b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000207c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x7e0b2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10003178, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x7e0b2c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x7e0b2c` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 2055 | `0x7e0b34` | **COPY** | `(unique, 0x100031dc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2056 | `0x7e0b40` | **INT_ADD** | `(unique, 0x10003289, 8)` | `(unique, 0x10003281, 8), (unique, 0x10000e9d, 8)` | Integer addition |
| 2057 | `0x7e0b40` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2058 | `0x7e0b40` | **INT_ADD** | `(unique, 0x10003299, 8)` | `(unique, 0x10003291, 8), (register, 0x4048, 8)` | Integer addition |
| 2059 | `0x7e0b40` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2060 | `0x7e0b40` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(const, 0x0, 8), (const, 0xdf76b0, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x7e0b40` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(const, 0x0, 8), (const, 0xdf76e0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x7e0b40` | **INT_ADD** | `(unique, 0x10000e9d, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Integer addition |
| 2063 | `0x7e0b40` | **CAST** | `(unique, 0x10003281, 8)` | `(unique, 0x100006a5, 8)` | Type cast without changing bit representation |
| 2064 | `0x7e0b40` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10003289, 8)` | Type cast without changing bit representation |
| 2065 | `0x7e0b40` | **CAST** | `(unique, 0x10003291, 8)` | `(unique, 0x100006d5, 8)` | Type cast without changing bit representation |
| 2066 | `0x7e0b40` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003299, 8)` | Type cast without changing bit representation |
| 2067 | `0x7e0b44` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x7e0b44` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x7e0b44` | **PTRSUB** | `(unique, 0x1000208c, 8)` | `(unique, 0x10000ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x7e0b44` | **PTRSUB** | `(unique, 0x10002a27, 8)` | `(unique, 0x1000208c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x7e0b44` | **INT_ADD** | `(unique, 0x100032a9, 8)` | `(unique, 0x100032a1, 8), (register, 0x4048, 8)` | Integer addition |
| 2072 | `0x7e0b44` | **CAST** | `(unique, 0x100032a1, 8)` | `(unique, 0x10002a27, 8)` | Type cast without changing bit representation |
| 2073 | `0x7e0b44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100032a9, 8)` | Type cast without changing bit representation |
| 2074 | `0x7e0b48` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 2075 | `0x7e0b4c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2076 | `0x7e0b50` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 2077 | `0x7e0b54` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 2078 | `0x7e0b58` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2079 | `0x7e0b5c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 2080 | `0x7e0b5c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 2081 | `0x7e0b60` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2082 | `0x7e0b60` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x7e0b60` | **PTRADD** | `(unique, 0x100019ad, 8)` | `(unique, 0x1000093d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x7e0b60` | **PTRSUB** | `(unique, 0x100019b5, 8)` | `(unique, 0x100019ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x7e0b60` | **PTRADD** | `(unique, 0x100020a4, 8)` | `(unique, 0x100019b5, 8), (const, 0x9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2086 | `0x7e0b60` | **PTRSUB** | `(unique, 0x100020ac, 8)` | `(unique, 0x100020a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x7e0b60` | **PTRSUB** | `(unique, 0x10002a3f, 8)` | `(unique, 0x100020ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x7e0b60` | **INT_ADD** | `(unique, 0x100032b9, 8)` | `(unique, 0x100032b1, 8), (register, 0x4048, 8)` | Integer addition |
| 2089 | `0x7e0b60` | **CAST** | `(unique, 0x100032b1, 8)` | `(unique, 0x10002a3f, 8)` | Type cast without changing bit representation |
| 2090 | `0x7e0b60` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100032b9, 8)` | Type cast without changing bit representation |
| 2091 | `0x7e0b64` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point absolute value |
| 2092 | `0x7e0b68` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point addition |
| 2093 | `0x7e0b6c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x100032c1, 4)` | Sign-extend integer to a larger bit-width |
| 2094 | `0x7e0b6c` | **CAST** | `(unique, 0x100032c1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2095 | `0x7e0b70` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point division |
| 2096 | `0x7e0b74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100032c5, 4)` | Sign-extend integer to a larger bit-width |
| 2097 | `0x7e0b74` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 2098 | `0x7e0b74` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb900, 8)` | Integer addition |
| 2099 | `0x7e0b74` | **CAST** | `(unique, 0x100032c5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2100 | `0x7e0b78` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 2101 | `0x7e0b80` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2102 | `0x7e0b88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 2103 | `0x7e0b88` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2104 | `0x7e0b90` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2105 | `0x7e0b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 2106 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7e0b94` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7e0b94` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7e0b94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7e0b94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7e0b94` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x7e0b94` | **PTRADD** | `(unique, 0x100019c5, 8)` | `(unique, 0x10000aa5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2141 | `0x7e0b94` | **PTRSUB** | `(unique, 0x100019cd, 8)` | `(unique, 0x100019c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x7e0b94` | **PTRSUB** | `(unique, 0x100020bc, 8)` | `(unique, 0x100019cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2143 | `0x7e0b94` | **PTRSUB** | `(unique, 0x10002a4f, 8)` | `(unique, 0x100020bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x7e0b94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a4f, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x7e0b98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2146 | `0x7e0b98` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2147 | `0x7e0b9c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 2148 | `0x7e0b9c` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x7e0b9c` | **PTRSUB** | `(unique, 0x100019dd, 8)` | `(unique, 0x100009fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x7e0b9c` | **PTRSUB** | `(unique, 0x100020cc, 8)` | `(unique, 0x100019dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x7e0b9c` | **PTRSUB** | `(unique, 0x10002a67, 8)` | `(unique, 0x100020cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x7e0b9c` | **INT_ADD** | `(unique, 0x100032d1, 8)` | `(unique, 0x100032c9, 8), (register, 0x4048, 8)` | Integer addition |
| 2153 | `0x7e0b9c` | **CAST** | `(unique, 0x100032c9, 8)` | `(unique, 0x10002a67, 8)` | Type cast without changing bit representation |
| 2154 | `0x7e0b9c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100032d1, 8)` | Type cast without changing bit representation |
| 2155 | `0x7e0ba0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000975, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2156 | `0x7e0ba0` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100032d9, 8)` | Load value from memory address |
| 2157 | `0x7e0ba0` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(const, 0x0, 8), (const, 0xdf77d8, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x7e0ba0` | **CAST** | `(unique, 0x100032d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2159 | `0x7e0ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 2160 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7e0ba8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7e0ba8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7e0ba8` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x7e0ba8` | **PTRADD** | `(unique, 0x100019ed, 8)` | `(unique, 0x100007f5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2195 | `0x7e0ba8` | **PTRSUB** | `(unique, 0x100019f5, 8)` | `(unique, 0x100019ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x7e0ba8` | **PTRSUB** | `(unique, 0x100020dc, 8)` | `(unique, 0x100019f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x7e0ba8` | **PTRSUB** | `(unique, 0x10002a77, 8)` | `(unique, 0x100020dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x7e0ba8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a77, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2199 | `0x7e0bac` | **INT_ADD** | `(unique, 0x100032e9, 8)` | `(unique, 0x100032e1, 8), (register, 0x4048, 8)` | Integer addition |
| 2200 | `0x7e0bac` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2201 | `0x7e0bac` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(const, 0x0, 8), (const, 0xdf76e0, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x7e0bac` | **CAST** | `(unique, 0x100032e1, 8)` | `(unique, 0x100006dd, 8)` | Type cast without changing bit representation |
| 2203 | `0x7e0bac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100032e9, 8)` | Type cast without changing bit representation |
| 2204 | `0x7e0bb0` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2205 | `0x7e0bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2206 | `0x7e0bb4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2207 | `0x7e0bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 2208 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x7e0bb8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x7e0bb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7e0bb8` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x7e0bb8` | **PTRADD** | `(unique, 0x10001a0d, 8)` | `(unique, 0x10000b35, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2243 | `0x7e0bb8` | **PTRSUB** | `(unique, 0x10001a15, 8)` | `(unique, 0x10001a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2244 | `0x7e0bb8` | **PTRSUB** | `(unique, 0x100020ec, 8)` | `(unique, 0x10001a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x7e0bb8` | **PTRSUB** | `(unique, 0x10002a8f, 8)` | `(unique, 0x100020ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2246 | `0x7e0bb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a8f, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2247 | `0x7e0bbc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2248 | `0x7e0bbc` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x7e0bbc` | **PTRSUB** | `(unique, 0x10001a25, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x7e0bbc` | **PTRSUB** | `(unique, 0x100020fc, 8)` | `(unique, 0x10001a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x7e0bbc` | **PTRSUB** | `(unique, 0x10002aa7, 8)` | `(unique, 0x100020fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x7e0bbc` | **INT_ADD** | `(unique, 0x100032f9, 8)` | `(unique, 0x100032f1, 8), (register, 0x4048, 8)` | Integer addition |
| 2253 | `0x7e0bbc` | **CAST** | `(unique, 0x100032f1, 8)` | `(unique, 0x10002aa7, 8)` | Type cast without changing bit representation |
| 2254 | `0x7e0bbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100032f9, 8)` | Type cast without changing bit representation |
| 2255 | `0x7e0bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2256 | `0x7e0bc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 2257 | `0x7e0bc8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 2258 | `0x7e0bcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2259 | `0x7e0bcc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2260 | `0x7e0bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2261 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7e0bd0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7e0bd0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7e0bd0` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x7e0bd0` | **PTRADD** | `(unique, 0x10001a3d, 8)` | `(unique, 0x10000b9d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2296 | `0x7e0bd0` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(unique, 0x10001a3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x7e0bd0` | **PTRADD** | `(unique, 0x1000210c, 8)` | `(unique, 0x10001a45, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2298 | `0x7e0bd0` | **PTRSUB** | `(unique, 0x10002114, 8)` | `(unique, 0x1000210c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x7e0bd0` | **PTRSUB** | `(unique, 0x10002ab7, 8)` | `(unique, 0x10002114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x7e0bd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ab7, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2301 | `0x7e0bd4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2302 | `0x7e0bd8` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2303 | `0x7e0bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 2304 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7e0bdc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7e0bdc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7e0bdc` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x7e0bdc` | **PTRADD** | `(unique, 0x10001a5d, 8)` | `(unique, 0x1000088d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2339 | `0x7e0bdc` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(unique, 0x10001a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x7e0bdc` | **PTRSUB** | `(unique, 0x10002124, 8)` | `(unique, 0x10001a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x7e0bdc` | **PTRSUB** | `(unique, 0x10002acf, 8)` | `(unique, 0x10002124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x7e0bdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002acf, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2343 | `0x7e0be0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x7e0be0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x7e0be0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x7e0be0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10003184, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x7e0be0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x7e0be0` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x7e0be0` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x7e0be0` | **PTRSUB** | `(unique, 0x10002134, 8)` | `(unique, 0x10000ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x7e0be0` | **PTRSUB** | `(unique, 0x10002adf, 8)` | `(unique, 0x10002134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x7e0be0` | **INT_ADD** | `(unique, 0x10003321, 8)` | `(unique, 0x10003319, 8), (register, 0x4048, 8)` | Integer addition |
| 2385 | `0x7e0be0` | **CAST** | `(unique, 0x10003319, 8)` | `(unique, 0x10002adf, 8)` | Type cast without changing bit representation |
| 2386 | `0x7e0be0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003321, 8)` | Type cast without changing bit representation |
| 2387 | `0x7e0be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2388 | `0x7e0bf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4040, 4)` | Integer addition |
| 2389 | `0x7e0bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aef, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2390 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7e0bf8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x7e0bf8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x7e0bf8` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x7e0bf8` | **PTRADD** | `(unique, 0x10001a75, 8)` | `(unique, 0x10000805, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2425 | `0x7e0bf8` | **PTRSUB** | `(unique, 0x10001a7d, 8)` | `(unique, 0x10001a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2426 | `0x7e0bf8` | **PTRSUB** | `(unique, 0x10002144, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x7e0bf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001a7d, 8), (register, 0x4068, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2428 | `0x7e0bf8` | **PTRSUB** | `(unique, 0x10002aef, 8)` | `(unique, 0x10002144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x7e0bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 2430 | `0x7e0c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2431 | `0x7e0c00` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2432 | `0x7e0c00` | **PTRSUB** | `(unique, 0x10001a8d, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x7e0c00` | **PTRSUB** | `(unique, 0x10002154, 8)` | `(unique, 0x10001a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x7e0c00` | **PTRSUB** | `(unique, 0x10002aff, 8)` | `(unique, 0x10002154, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x7e0c00` | **INT_ADD** | `(unique, 0x10003331, 8)` | `(unique, 0x10003329, 8), (register, 0x4048, 8)` | Integer addition |
| 2436 | `0x7e0c00` | **CAST** | `(unique, 0x10003329, 8)` | `(unique, 0x10002aff, 8)` | Type cast without changing bit representation |
| 2437 | `0x7e0c00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003331, 8)` | Type cast without changing bit representation |
| 2438 | `0x7e0c08` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10003339, 4)` | Sign-extend integer to a larger bit-width |
| 2439 | `0x7e0c08` | **CAST** | `(unique, 0x10003339, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 2440 | `0x7e0c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2441 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x7e0c10` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7e0c10` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7e0c10` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7e0c10` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7e0c10` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2475 | `0x7e0c10` | **PTRADD** | `(unique, 0x10001aa5, 8)` | `(unique, 0x10000af5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2476 | `0x7e0c10` | **PTRSUB** | `(unique, 0x10001aad, 8)` | `(unique, 0x10001aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2477 | `0x7e0c10` | **PTRADD** | `(unique, 0x10002164, 8)` | `(unique, 0x10001aad, 8), (register, 0x4068, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2478 | `0x7e0c10` | **PTRSUB** | `(unique, 0x1000216c, 8)` | `(unique, 0x10002164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x7e0c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000216c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x7e0c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2481 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7e0c14` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7e0c14` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7e0c14` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7e0c14` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7e0c14` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x7e0c14` | **PTRADD** | `(unique, 0x10001ac5, 8)` | `(unique, 0x1000089d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2516 | `0x7e0c14` | **PTRSUB** | `(unique, 0x10001acd, 8)` | `(unique, 0x10001ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2517 | `0x7e0c14` | **PTRADD** | `(unique, 0x1000217c, 8)` | `(unique, 0x10001acd, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2518 | `0x7e0c14` | **PTRSUB** | `(unique, 0x10002184, 8)` | `(unique, 0x1000217c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2519 | `0x7e0c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x7e0c18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x7e0c18` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x7e0c18` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 2555 | `0x7e0c1c` | **INT_EQUAL** | `(unique, 0x1000289c, 1)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Integer equality comparison (==) |
| 2556 | `0x7e0c20` | **CBRANCH** | `` | `(ram, 0x7e0a28, 1), (unique, 0x1000289c, 1)` | Conditional branch based on boolean condition |
| 2557 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x1000289d, 4)` | `(unique, 0x100031d8, 4), (unique, 0x100031dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028a1, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028a5, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028a9, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028ad, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028b1, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028b5, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028b9, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028bd, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028c1, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028c5, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028c9, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028ca, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028d2, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028da, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028e2, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028ea, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028ee, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028f2, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028f3, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028f7, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028fb, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x100028ff, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002903, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002907, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x1000290b, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x1000290f, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002913, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002914, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002918, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002920, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002924, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002928, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x1000292c, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x7e0c20` | **MULTIEQUAL** | `(unique, 0x10002930, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x7e0c20` | **COPY** | `(unique, 0x100031d8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2593 | `0x7e0c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10002930, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 2594 | `0x7e0c2c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x100028a5, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 2595 | `0x7e0c30` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(unique, 0x100028a1, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 2596 | `0x7e0c34` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2597 | `0x7e0c38` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2598 | `0x7e0c38` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 2599 | `0x7e0c3c` | **CBRANCH** | `` | `(ram, 0x7e0c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2600 | `0x7e0c44` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 2601 | `0x7e0c44` | **CBRANCH** | `` | `(ram, 0x7e0c58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2602 | `0x7e0c48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10002930, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 2603 | `0x7e0c4c` | **CBRANCH** | `` | `(ram, 0x7e0cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2604 | `0x7e0c4c` | **COPY** | `(unique, 0x1000317c, 4)` | `(unique, 0x1000289d, 4)` | Direct copy/assignment of a value |
| 2605 | `0x7e0c54` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2606 | `0x7e0c54` | **CBRANCH** | `` | `(ram, 0x7e0cd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2607 | `0x7e0c5c` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 2608 | `0x7e0c60` | **SUBPIECE** | `(ram, 0xdf77e0, 4)` | `(unique, 0x100028ca, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2609 | `0x7e0c68` | **INT_SEXT** | `(unique, 0x10002e58, 8)` | `(unique, 0x100033c5, 4)` | Sign-extend integer to a larger bit-width |
| 2610 | `0x7e0c68` | **INT_SEXT** | `(unique, 0x10002e60, 8)` | `(unique, 0x100033cd, 4)` | Sign-extend integer to a larger bit-width |
| 2611 | `0x7e0c68` | **CAST** | `(unique, 0x100033c5, 4)` | `(unique, 0x1000289d, 4)` | Type cast without changing bit representation |
| 2612 | `0x7e0c68` | **CAST** | `(unique, 0x100033cd, 4)` | `(unique, 0x1000289d, 4)` | Type cast without changing bit representation |
| 2613 | `0x7e0c6c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x100028bd, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 2614 | `0x7e0c70` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(unique, 0x100028b9, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 2615 | `0x7e0c74` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2616 | `0x7e0c78` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 2617 | `0x7e0c78` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 2618 | `0x7e0c7c` | **SUBPIECE** | `(ram, 0xdf7804, 4)` | `(unique, 0x100028e2, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2619 | `0x7e0c80` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point absolute value |
| 2620 | `0x7e0c84` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point addition |
| 2621 | `0x7e0c88` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point division |
| 2622 | `0x7e0c8c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 2623 | `0x7e0c90` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(ram, 0xdf7804, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2624 | `0x7e0c94` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x100028b9, 4)` | Floating-point multiplication |
| 2625 | `0x7e0c98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0xdf77e0, 4)` | Floating-point multiplication |
| 2626 | `0x7e0c98` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2627 | `0x7e0c9c` | **INT_SEXT** | `(unique, 0x10002e68, 8)` | `(unique, 0x100033c9, 4)` | Sign-extend integer to a larger bit-width |
| 2628 | `0x7e0c9c` | **INT_SEXT** | `(unique, 0x10002e70, 8)` | `(unique, 0x100033d1, 4)` | Sign-extend integer to a larger bit-width |
| 2629 | `0x7e0c9c` | **CAST** | `(unique, 0x100033c9, 4)` | `(unique, 0x1000289d, 4)` | Type cast without changing bit representation |
| 2630 | `0x7e0c9c` | **CAST** | `(unique, 0x100033d1, 4)` | `(unique, 0x1000289d, 4)` | Type cast without changing bit representation |
| 2631 | `0x7e0ca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100028a1, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2632 | `0x7e0ca0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2633 | `0x7e0ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b1f, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 2634 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(unique, 0x100028a1, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(unique, 0x100028a5, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(unique, 0x100028a9, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(unique, 0x100028ad, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(unique, 0x100028b1, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(unique, 0x100028b5, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(unique, 0x100028b9, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(unique, 0x100028bd, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(unique, 0x100028c1, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(unique, 0x100028c5, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(unique, 0x100028c9, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(unique, 0x100028ca, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(unique, 0x100028d2, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(unique, 0x100028da, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(unique, 0x100028e2, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(unique, 0x100028ea, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(unique, 0x100028ee, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(unique, 0x100028f2, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(unique, 0x100028f3, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(unique, 0x100028f7, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(unique, 0x100028fb, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(unique, 0x100028ff, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(unique, 0x10002903, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(unique, 0x10002907, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(unique, 0x1000290b, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(unique, 0x1000290f, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(unique, 0x10002913, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x7e0ca4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10002914, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(unique, 0x10002918, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(unique, 0x10002920, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(unique, 0x10002924, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x10002928, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x7e0ca4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x1000292c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x7e0ca4` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2668 | `0x7e0ca4` | **PTRADD** | `(unique, 0x10001add, 8)` | `(unique, 0x10000ab5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2669 | `0x7e0ca4` | **PTRSUB** | `(unique, 0x10001ae5, 8)` | `(unique, 0x10001add, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x7e0ca4` | **PTRSUB** | `(unique, 0x10002194, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x7e0ca4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ae5, 8), (unique, 0x10002e58, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2672 | `0x7e0ca4` | **PTRSUB** | `(unique, 0x10002b1f, 8)` | `(unique, 0x10002194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2673 | `0x7e0ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b27, 8), (register, 0x5220, 4)` | Store value to memory address |
| 2674 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x7e0ca8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x7e0ca8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x7e0ca8` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2708 | `0x7e0ca8` | **PTRADD** | `(unique, 0x10001af5, 8)` | `(unique, 0x10000815, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2709 | `0x7e0ca8` | **PTRSUB** | `(unique, 0x10001afd, 8)` | `(unique, 0x10001af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x7e0ca8` | **PTRSUB** | `(unique, 0x100021a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2711 | `0x7e0ca8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001afd, 8), (unique, 0x10002e68, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2712 | `0x7e0ca8` | **PTRSUB** | `(unique, 0x10002b27, 8)` | `(unique, 0x100021a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2713 | `0x7e0ca8` | **COPY** | `(unique, 0x10002ff8, 4)` | `(ram, 0xdf76ec, 4)` | Direct copy/assignment of a value |
| 2714 | `0x7e0ca8` | **COPY** | `(unique, 0x10002ffc, 4)` | `(ram, 0xdf7710, 4)` | Direct copy/assignment of a value |
| 2715 | `0x7e0cac` | **SUBPIECE** | `(ram, 0xdf7808, 4)` | `(ram, 0xdf7804, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2716 | `0x7e0cb0` | **SUBPIECE** | `(ram, 0xdf77e4, 4)` | `(ram, 0xdf77e0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2717 | `0x7e0cbc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(ram, 0xdf7808, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2718 | `0x7e0cc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0xdf77e4, 4)` | Floating-point multiplication |
| 2719 | `0x7e0cc0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2720 | `0x7e0cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 2721 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7e0cc4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x7e0cc4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x7e0cc4` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x7e0cc4` | **PTRADD** | `(unique, 0x10001b15, 8)` | `(unique, 0x10000b45, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2756 | `0x7e0cc4` | **PTRSUB** | `(unique, 0x10001b1d, 8)` | `(unique, 0x10001b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x7e0cc4` | **PTRADD** | `(unique, 0x100021b4, 8)` | `(unique, 0x10001b1d, 8), (unique, 0x10002e60, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2758 | `0x7e0cc4` | **PTRSUB** | `(unique, 0x100021bc, 8)` | `(unique, 0x100021b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x7e0cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x7e0cc8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (unique, 0x10002ffc, 4)` | Floating-point multiplication |
| 2761 | `0x7e0ccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000289d, 4), (const, 0x1, 4)` | Integer addition |
| 2762 | `0x7e0cd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002ff8, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2763 | `0x7e0cd0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2764 | `0x7e0cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 2765 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x7e0cd4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x7e0cd4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x7e0cd4` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2799 | `0x7e0cd4` | **PTRADD** | `(unique, 0x10001b35, 8)` | `(unique, 0x100008ad, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2800 | `0x7e0cd4` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(unique, 0x10001b35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2801 | `0x7e0cd4` | **PTRADD** | `(unique, 0x100021cc, 8)` | `(unique, 0x10001b3d, 8), (unique, 0x10002e70, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2802 | `0x7e0cd4` | **PTRSUB** | `(unique, 0x100021d4, 8)` | `(unique, 0x100021cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x7e0cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2804 | `0x7e0cd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000317c, 4), (unique, 0x1000317c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(unique, 0x100028a1, 4), (unique, 0x100028a1, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(unique, 0x100028a5, 4), (unique, 0x100028a5, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(unique, 0x100028a9, 4), (unique, 0x100028a9, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(unique, 0x100028ad, 4), (unique, 0x100028ad, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(unique, 0x100028b1, 4), (unique, 0x100028b1, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(unique, 0x100028b5, 4), (unique, 0x100028b5, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(unique, 0x100028b9, 4), (unique, 0x100028b9, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(unique, 0x100028bd, 4), (unique, 0x100028bd, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(unique, 0x100028c1, 4), (unique, 0x100028c1, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(unique, 0x100028c5, 4), (unique, 0x100028c5, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(unique, 0x100028c9, 1), (unique, 0x100028c9, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(unique, 0x100028ca, 8), (unique, 0x100028ca, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(unique, 0x100028d2, 8), (unique, 0x100028d2, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(unique, 0x100028da, 8), (unique, 0x100028da, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(unique, 0x100028e2, 8), (unique, 0x100028e2, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(unique, 0x100028ea, 4), (unique, 0x100028ea, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(unique, 0x100028ee, 4), (unique, 0x100028ee, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(unique, 0x100028f2, 1), (unique, 0x100028f2, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(unique, 0x100028f3, 4), (unique, 0x100028f3, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(unique, 0x100028f7, 4), (unique, 0x100028f7, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(unique, 0x100028fb, 4), (unique, 0x100028fb, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(unique, 0x100028ff, 4), (unique, 0x100028ff, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(unique, 0x10002903, 4), (unique, 0x10002903, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(unique, 0x10002907, 4), (unique, 0x10002907, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(unique, 0x1000290b, 4), (unique, 0x1000290b, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(unique, 0x1000290f, 4), (unique, 0x1000290f, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(unique, 0x10002913, 1), (unique, 0x10002913, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10002914, 4), (unique, 0x10002914, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(unique, 0x10002918, 8), (unique, 0x10002918, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(unique, 0x10002920, 4), (unique, 0x10002920, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(unique, 0x10002924, 4), (unique, 0x10002924, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(unique, 0x10002928, 4), (unique, 0x10002928, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x7e0cd8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x1000292c, 4), (unique, 0x1000292c, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x7e0cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100033d5, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2839 | `0x7e0cdc` | **CBRANCH** | `` | `(ram, 0x7e0ed8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2840 | `0x7e0cdc` | **CAST** | `(unique, 0x100033d5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2841 | `0x7e0ce0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2842 | `0x7e0ce4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2843 | `0x7e0ce8` | **COPY** | `(register, 0x4070, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2844 | `0x7e0cec` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 2845 | `0x7e0cf0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 2846 | `0x7e0cf4` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x7e0cf4` | **PTRADD** | `(unique, 0x10000f45, 8)` | `(unique, 0x100008bd, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2848 | `0x7e0cf4` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x7e0cf4` | **PTRSUB** | `(unique, 0x100021e4, 8)` | `(unique, 0x10000f4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2850 | `0x7e0cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100021e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x7e0cf8` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x7e0cf8` | **PTRADD** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000b55, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2853 | `0x7e0cf8` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2854 | `0x7e0cf8` | **PTRSUB** | `(unique, 0x100021f4, 8)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2855 | `0x7e0cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100021f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2856 | `0x7e0cfc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 2857 | `0x7e0d00` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10002204, 8)` | Load value from memory address |
| 2858 | `0x7e0d00` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 2859 | `0x7e0d00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x7e0d00` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x7e0d00` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x7e0d00` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x7e0d00` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x7e0d00` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x7e0d00` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(register, 0x4070, 2), (register, 0x4070, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x7e0d00` | **PTRADD** | `(unique, 0x100033d9, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2899 | `0x7e0d00` | **PTRSUB** | `(unique, 0x10002204, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x7e0d00` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100033d9, 8)` | Type cast without changing bit representation |
| 2901 | `0x7e0d04` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 2902 | `0x7e0d08` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 2903 | `0x7e0d0c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2904 | `0x7e0d10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2905 | `0x7e0d10` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 2906 | `0x7e0d18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2907 | `0x7e0d18` | **CBRANCH** | `` | `(ram, 0x7e0d60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2908 | `0x7e0d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 2909 | `0x7e0d24` | **CBRANCH** | `` | `(ram, 0x7e0df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2910 | `0x7e0d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 2911 | `0x7e0d34` | **CBRANCH** | `` | `(ram, 0x7e0d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2912 | `0x7e0d38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4070, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2913 | `0x7e0d38` | **CBRANCH** | `` | `(ram, 0x7e0ebc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2914 | `0x7e0d3c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000220c, 8)` | Load value from memory address |
| 2915 | `0x7e0d3c` | **PTRADD** | `(unique, 0x10003419, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2916 | `0x7e0d3c` | **PTRSUB** | `(unique, 0x1000220c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2917 | `0x7e0d3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003419, 8)` | Type cast without changing bit representation |
| 2918 | `0x7e0d40` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10003421, 4)` | Sign-extend integer to a larger bit-width |
| 2919 | `0x7e0d40` | **CAST** | `(unique, 0x10003421, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2920 | `0x7e0d48` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x10003425, 4)` | Sign-extend integer to a larger bit-width |
| 2921 | `0x7e0d48` | **CAST** | `(unique, 0x10003425, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2922 | `0x7e0d4c` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x7e0d4c` | **PTRADD** | `(unique, 0x10001b55, 8)` | `(unique, 0x10000b05, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 2924 | `0x7e0d4c` | **PTRSUB** | `(unique, 0x10001b5d, 8)` | `(unique, 0x10001b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x7e0d4c` | **PTRADD** | `(unique, 0x10002214, 8)` | `(unique, 0x10001b5d, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2926 | `0x7e0d4c` | **PTRSUB** | `(unique, 0x1000221c, 8)` | `(unique, 0x10002214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2927 | `0x7e0d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000221c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2928 | `0x7e0d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b57, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 2929 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x7e0d50` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x7e0d50` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x7e0d50` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x7e0d50` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x7e0d50` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x7e0d50` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x7e0d50` | **PTRSUB** | `(unique, 0x1000222c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2965 | `0x7e0d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f8d, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2966 | `0x7e0d50` | **PTRSUB** | `(unique, 0x10002b57, 8)` | `(unique, 0x1000222c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x7e0d54` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2968 | `0x7e0d5c` | **BRANCH** | `` | `(ram, 0x7e0e94, 1)` | Unconditional jump to target address |
| 2969 | `0x7e0d5c` | **COPY** | `(unique, 0x100030f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2970 | `0x7e0d5c` | **COPY** | `(unique, 0x1000319c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 2971 | `0x7e0d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 2972 | `0x7e0d68` | **CBRANCH** | `` | `(ram, 0x7e0dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2973 | `0x7e0d68` | **COPY** | `(unique, 0x10003188, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 2974 | `0x7e0d6c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2975 | `0x7e0d6c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2976 | `0x7e0d6c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2977 | `0x7e0d6c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2978 | `0x7e0d70` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 2979 | `0x7e0d74` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000223c, 8)` | Load value from memory address |
| 2980 | `0x7e0d74` | **PTRADD** | `(unique, 0x100033e1, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2981 | `0x7e0d74` | **PTRSUB** | `(unique, 0x1000223c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x7e0d74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100033e1, 8)` | Type cast without changing bit representation |
| 2983 | `0x7e0d7c` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x7e0d7c` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2985 | `0x7e0d7c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000fb5, 8), (unique, 0x10002e78, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2986 | `0x7e0d7c` | **INT_SEXT** | `(unique, 0x10002e78, 8)` | `(unique, 0x100033e9, 4)` | Sign-extend integer to a larger bit-width |
| 2987 | `0x7e0d7c` | **INT_SEXT** | `(unique, 0x10002e80, 8)` | `(unique, 0x100033f1, 4)` | Sign-extend integer to a larger bit-width |
| 2988 | `0x7e0d7c` | **CAST** | `(unique, 0x100033e9, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2989 | `0x7e0d7c` | **CAST** | `(unique, 0x100033f1, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2990 | `0x7e0d80` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 2991 | `0x7e0d84` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 2992 | `0x7e0d88` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2993 | `0x7e0d8c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 2994 | `0x7e0d8c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 2995 | `0x7e0d90` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2996 | `0x7e0d90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2997 | `0x7e0d94` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point absolute value |
| 2998 | `0x7e0d98` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point addition |
| 2999 | `0x7e0d9c` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point division |
| 3000 | `0x7e0da0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 3001 | `0x7e0da4` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 3002 | `0x7e0da8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 3003 | `0x7e0dac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 3004 | `0x7e0dac` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3005 | `0x7e0db0` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3006 | `0x7e0db0` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3007 | `0x7e0db0` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000fcd, 8), (unique, 0x10002e88, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3008 | `0x7e0db0` | **INT_SEXT** | `(unique, 0x10002e88, 8)` | `(unique, 0x100033ed, 4)` | Sign-extend integer to a larger bit-width |
| 3009 | `0x7e0db0` | **INT_SEXT** | `(unique, 0x10002e90, 8)` | `(unique, 0x100033f5, 4)` | Sign-extend integer to a larger bit-width |
| 3010 | `0x7e0db0` | **CAST** | `(unique, 0x100033ed, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3011 | `0x7e0db0` | **CAST** | `(unique, 0x100033f5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3012 | `0x7e0db4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3013 | `0x7e0db4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3014 | `0x7e0db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b5f, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 3015 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x7e0db8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x7e0db8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x7e0db8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x7e0db8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x7e0db8` | **PTRSUB** | `(unique, 0x10002254, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x7e0db8` | **PTRSUB** | `(unique, 0x10002b5f, 8)` | `(unique, 0x10002254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3050 | `0x7e0dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b67, 8), (register, 0x5220, 4)` | Store value to memory address |
| 3051 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x7e0dbc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x7e0dbc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x7e0dbc` | **PTRSUB** | `(unique, 0x1000225c, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x7e0dbc` | **PTRSUB** | `(unique, 0x10002b67, 8)` | `(unique, 0x1000225c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x7e0dc0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3087 | `0x7e0dc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3088 | `0x7e0dc4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3089 | `0x7e0dc8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3090 | `0x7e0dc8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3091 | `0x7e0dcc` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3092 | `0x7e0dd0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 3093 | `0x7e0dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 3094 | `0x7e0dd4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3095 | `0x7e0dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 3096 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x7e0dd8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x7e0dd8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x7e0dd8` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x7e0dd8` | **PTRSUB** | `(unique, 0x10001b6d, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3131 | `0x7e0dd8` | **PTRADD** | `(unique, 0x10002264, 8)` | `(unique, 0x10001b6d, 8), (unique, 0x10002e80, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3132 | `0x7e0dd8` | **PTRSUB** | `(unique, 0x1000226c, 8)` | `(unique, 0x10002264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3133 | `0x7e0dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000226c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3134 | `0x7e0ddc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 3135 | `0x7e0de0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 3136 | `0x7e0de4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3137 | `0x7e0de4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3138 | `0x7e0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 3139 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x7e0de8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x7e0de8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x7e0de8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x7e0de8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x7e0de8` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3173 | `0x7e0de8` | **PTRSUB** | `(unique, 0x10001b7d, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3174 | `0x7e0de8` | **PTRADD** | `(unique, 0x1000227c, 8)` | `(unique, 0x10001b7d, 8), (unique, 0x10002e90, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3175 | `0x7e0de8` | **PTRSUB** | `(unique, 0x10002284, 8)` | `(unique, 0x1000227c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3176 | `0x7e0de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3177 | `0x7e0dec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10003188, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x7e0dec` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x7e0dec` | **COPY** | `(register, 0x4070, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 3212 | `0x7e0df0` | **BRANCH** | `` | `(ram, 0x7e0ec0, 1)` | Unconditional jump to target address |
| 3213 | `0x7e0df0` | **COPY** | `(unique, 0x10003190, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3214 | `0x7e0df4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3215 | `0x7e0df4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3216 | `0x7e0df4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3217 | `0x7e0df4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3218 | `0x7e0df8` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 3219 | `0x7e0dfc` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002294, 8)` | Load value from memory address |
| 3220 | `0x7e0dfc` | **PTRADD** | `(unique, 0x100033f9, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3221 | `0x7e0dfc` | **PTRSUB** | `(unique, 0x10002294, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3222 | `0x7e0dfc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100033f9, 8)` | Type cast without changing bit representation |
| 3223 | `0x7e0e00` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x10003401, 4)` | Sign-extend integer to a larger bit-width |
| 3224 | `0x7e0e00` | **CAST** | `(unique, 0x10003401, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3225 | `0x7e0e04` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 3226 | `0x7e0e08` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 3227 | `0x7e0e0c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 3228 | `0x7e0e10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 3229 | `0x7e0e10` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 3230 | `0x7e0e14` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3231 | `0x7e0e14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3232 | `0x7e0e18` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point absolute value |
| 3233 | `0x7e0e1c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point addition |
| 3234 | `0x7e0e20` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point division |
| 3235 | `0x7e0e24` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003405, 4)` | Sign-extend integer to a larger bit-width |
| 3236 | `0x7e0e24` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 3237 | `0x7e0e24` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb900, 8)` | Integer addition |
| 3238 | `0x7e0e24` | **CAST** | `(unique, 0x10003405, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3239 | `0x7e0e28` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 3240 | `0x7e0e30` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 3241 | `0x7e0e34` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x7e0e34` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x7e0e34` | **PTRSUB** | `(unique, 0x1000229c, 8)` | `(unique, 0x1000101d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x7e0e34` | **PTRSUB** | `(unique, 0x10002b7f, 8)` | `(unique, 0x1000229c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3245 | `0x7e0e34` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10002b7f, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3246 | `0x7e0e38` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 3247 | `0x7e0e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 3248 | `0x7e0e3c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3249 | `0x7e0e40` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3250 | `0x7e0e40` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3251 | `0x7e0e40` | **PTRSUB** | `(unique, 0x100022ac, 8)` | `(unique, 0x1000102d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3252 | `0x7e0e40` | **PTRSUB** | `(unique, 0x10002b8f, 8)` | `(unique, 0x100022ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3253 | `0x7e0e40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10002b8f, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3254 | `0x7e0e44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3255 | `0x7e0e44` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3256 | `0x7e0e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 3257 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x7e0e48` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x7e0e48` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x7e0e48` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x7e0e48` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x7e0e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5220, 4)` | Store value to memory address |
| 3291 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x7e0e4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x7e0e4c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x7e0e50` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3325 | `0x7e0e50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3326 | `0x7e0e54` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3327 | `0x7e0e54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3328 | `0x7e0e58` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3329 | `0x7e0e5c` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3330 | `0x7e0e60` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 3331 | `0x7e0e64` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 3332 | `0x7e0e68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 3333 | `0x7e0e68` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3334 | `0x7e0e6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3335 | `0x7e0e6c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3336 | `0x7e0e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 3337 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x7e0e70` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x7e0e70` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x7e0e70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x7e0e70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x7e0e70` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3371 | `0x7e0e70` | **PTRSUB** | `(unique, 0x10001b8d, 8)` | `(unique, 0x10000a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3372 | `0x7e0e70` | **PTRSUB** | `(unique, 0x100022bc, 8)` | `(unique, 0x10001b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3373 | `0x7e0e70` | **PTRSUB** | `(unique, 0x10002ba7, 8)` | `(unique, 0x100022bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x7e0e70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ba7, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3375 | `0x7e0e74` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100022cc, 8)` | Load value from memory address |
| 3376 | `0x7e0e74` | **PTRADD** | `(unique, 0x10003409, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3377 | `0x7e0e74` | **PTRSUB** | `(unique, 0x100022cc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x7e0e74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003409, 8)` | Type cast without changing bit representation |
| 3379 | `0x7e0e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4)` | Store value to memory address |
| 3380 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x7e0e78` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x7e0e78` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x7e0e78` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x7e0e78` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x7e0e78` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3414 | `0x7e0e78` | **PTRSUB** | `(unique, 0x10001b9d, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3415 | `0x7e0e78` | **PTRSUB** | `(unique, 0x100022d4, 8)` | `(unique, 0x10001b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x7e0e78` | **PTRSUB** | `(unique, 0x10002bbf, 8)` | `(unique, 0x100022d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x7e0e78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002bbf, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3418 | `0x7e0e7c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100022e4, 8)` | Load value from memory address |
| 3419 | `0x7e0e7c` | **PTRADD** | `(unique, 0x10003411, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3420 | `0x7e0e7c` | **PTRSUB** | `(unique, 0x100022e4, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3421 | `0x7e0e7c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003411, 8)` | Type cast without changing bit representation |
| 3422 | `0x7e0e80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 3423 | `0x7e0e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 3424 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x7e0e84` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x7e0e84` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x7e0e84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x7e0e84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x7e0e84` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x7e0e84` | **PTRSUB** | `(unique, 0x10001bad, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x7e0e84` | **PTRADD** | `(unique, 0x100022ec, 8)` | `(unique, 0x10001bad, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3460 | `0x7e0e84` | **PTRSUB** | `(unique, 0x100022f4, 8)` | `(unique, 0x100022ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x7e0e84` | **PTRSUB** | `(unique, 0x10002bcf, 8)` | `(unique, 0x100022f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x7e0e84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002bcf, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3463 | `0x7e0e88` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3464 | `0x7e0e90` | **SUBPIECE** | `(register, 0x4090, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3465 | `0x7e0e90` | **COPY** | `(unique, 0x100030fc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3466 | `0x7e0e94` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x7e0e94` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100030f4, 8), (unique, 0x100030fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x7e0e94` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x5220, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x7e0e94` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x7e0e94` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x1000319c, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x7e0e94` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x7e0e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bdf, 8), (register, 0x4070, 4)` | Store value to memory address |
| 3505 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x7e0e9c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x7e0e9c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x7e0e9c` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3539 | `0x7e0e9c` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3540 | `0x7e0e9c` | **PTRSUB** | `(unique, 0x10002304, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3541 | `0x7e0e9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001075, 8), (register, 0x4078, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3542 | `0x7e0e9c` | **PTRSUB** | `(unique, 0x10002bdf, 8)` | `(unique, 0x10002304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3543 | `0x7e0ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 3544 | `0x7e0ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3545 | `0x7e0ea8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (register, 0x4048, 4)` | Integer addition |
| 3546 | `0x7e0eac` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10003429, 4)` | Sign-extend integer to a larger bit-width |
| 3547 | `0x7e0eac` | **CAST** | `(unique, 0x10003429, 4)` | `(register, 0x4090, 4)` | Type cast without changing bit representation |
| 3548 | `0x7e0eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3549 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x7e0eb4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x7e0eb4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x7e0eb4` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3583 | `0x7e0eb4` | **PTRSUB** | `(unique, 0x10001bbd, 8)` | `(unique, 0x100009cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3584 | `0x7e0eb4` | **PTRADD** | `(unique, 0x10002314, 8)` | `(unique, 0x10001bbd, 8), (register, 0x4078, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3585 | `0x7e0eb4` | **PTRSUB** | `(unique, 0x1000231c, 8)` | `(unique, 0x10002314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x7e0eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000231c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x7e0eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3588 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x7e0eb8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x7e0eb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x7e0eb8` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3622 | `0x7e0eb8` | **PTRSUB** | `(unique, 0x10001bcd, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3623 | `0x7e0eb8` | **PTRADD** | `(unique, 0x1000232c, 8)` | `(unique, 0x10001bcd, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3624 | `0x7e0eb8` | **PTRSUB** | `(unique, 0x10002334, 8)` | `(unique, 0x1000232c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3625 | `0x7e0eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002334, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x7e0ebc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x7e0ebc` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x7e0ebc` | **COPY** | `(register, 0x4070, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 3661 | `0x7e0ebc` | **COPY** | `(unique, 0x1000318c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3662 | `0x7e0ec0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 3663 | `0x7e0ec0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000318c, 4), (unique, 0x10003190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x7e0ec0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x7e0ec0` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(register, 0x4070, 2), (register, 0x4070, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x7e0ec4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3699 | `0x7e0ec8` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 3700 | `0x7e0ecc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3701 | `0x7e0ed0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3702 | `0x7e0ed0` | **CBRANCH** | `` | `(ram, 0x7e0d00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3703 | `0x7e0ed8` | **COPY** | `(register, 0x4070, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3704 | `0x7e0edc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3705 | `0x7e0ee0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x7e0ee0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x7e0ee0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x7e0ee0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x7e0ee0` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(register, 0x4070, 2), (register, 0x4070, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x7e0ee0` | **COPY** | `(unique, 0x10003000, 4)` | `(ram, 0xdf7760, 4)` | Direct copy/assignment of a value |
| 3743 | `0x7e0ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 3744 | `0x7e0ee8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(ram, 0xdf7764, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 3745 | `0x7e0eec` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(ram, 0xdf7760, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 3746 | `0x7e0ef0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3747 | `0x7e0ef4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 3748 | `0x7e0ef4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 3749 | `0x7e0ef8` | **CBRANCH** | `` | `(ram, 0x7e0f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3750 | `0x7e0f00` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 3751 | `0x7e0f00` | **CBRANCH** | `` | `(ram, 0x7e0f14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3752 | `0x7e0f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3753 | `0x7e0f08` | **CBRANCH** | `` | `(ram, 0x7e0fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3754 | `0x7e0f08` | **COPY** | `(unique, 0x10003194, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3755 | `0x7e0f10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3756 | `0x7e0f10` | **CBRANCH** | `` | `(ram, 0x7e0fa8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3757 | `0x7e0f18` | **INT_SEXT** | `(unique, 0x10002e98, 8)` | `(unique, 0x1000342d, 4)` | Sign-extend integer to a larger bit-width |
| 3758 | `0x7e0f18` | **INT_SEXT** | `(unique, 0x10002ea0, 8)` | `(unique, 0x10003431, 4)` | Sign-extend integer to a larger bit-width |
| 3759 | `0x7e0f18` | **INT_SEXT** | `(unique, 0x10002ea8, 8)` | `(unique, 0x10003435, 4)` | Sign-extend integer to a larger bit-width |
| 3760 | `0x7e0f18` | **INT_SEXT** | `(unique, 0x10002eb0, 8)` | `(unique, 0x1000343d, 4)` | Sign-extend integer to a larger bit-width |
| 3761 | `0x7e0f18` | **INT_SEXT** | `(unique, 0x10002eb8, 8)` | `(unique, 0x10003445, 4)` | Sign-extend integer to a larger bit-width |
| 3762 | `0x7e0f18` | **CAST** | `(unique, 0x1000342d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3763 | `0x7e0f18` | **CAST** | `(unique, 0x10003431, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3764 | `0x7e0f18` | **CAST** | `(unique, 0x10003435, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3765 | `0x7e0f18` | **CAST** | `(unique, 0x1000343d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3766 | `0x7e0f18` | **CAST** | `(unique, 0x10003445, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3767 | `0x7e0f20` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x10002dff, 8)` | Load value from memory address |
| 3768 | `0x7e0f20` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3769 | `0x7e0f20` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3770 | `0x7e0f20` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3771 | `0x7e0f20` | **PTRSUB** | `(unique, 0x10001bdd, 8)` | `(unique, 0x100007b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3772 | `0x7e0f20` | **PTRSUB** | `(unique, 0x10001bed, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3773 | `0x7e0f20` | **INT_ADD** | `(unique, 0x10002344, 8)` | `(unique, 0x10002e98, 8), (const, 0x9, 8)` | Integer addition |
| 3774 | `0x7e0f20` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10001bdd, 8), (unique, 0x10002344, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3775 | `0x7e0f20` | **INT_ADD** | `(unique, 0x10002354, 8)` | `(unique, 0x10002ea0, 8), (const, 0x9, 8)` | Integer addition |
| 3776 | `0x7e0f20` | **PTRADD** | `(unique, 0x1000235c, 8)` | `(unique, 0x10001bed, 8), (unique, 0x10002354, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3777 | `0x7e0f20` | **PTRSUB** | `(unique, 0x10002364, 8)` | `(unique, 0x1000235c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3778 | `0x7e0f20` | **PTRSUB** | `(unique, 0x10002bf7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3779 | `0x7e0f20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002364, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3780 | `0x7e0f20` | **PTRSUB** | `(unique, 0x10002dff, 8)` | `(unique, 0x10002bf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3781 | `0x7e0f2c` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 3782 | `0x7e0f30` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 3783 | `0x7e0f34` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 3784 | `0x7e0f38` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3785 | `0x7e0f3c` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x7e0f3c` | **PTRSUB** | `(unique, 0x10001bfd, 8)` | `(unique, 0x10000a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x7e0f3c` | **INT_ADD** | `(unique, 0x10002374, 8)` | `(unique, 0x10002ea8, 8), (const, 0x9, 8)` | Integer addition |
| 3788 | `0x7e0f3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001bfd, 8), (unique, 0x10002374, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3789 | `0x7e0f40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3790 | `0x7e0f40` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3791 | `0x7e0f44` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e07, 8)` | Load value from memory address |
| 3792 | `0x7e0f44` | **PTRSUB** | `(unique, 0x10002c07, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3793 | `0x7e0f44` | **PTRSUB** | `(unique, 0x10002e07, 8)` | `(unique, 0x10002c07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3794 | `0x7e0f48` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 3795 | `0x7e0f4c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 3796 | `0x7e0f50` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point division |
| 3797 | `0x7e0f54` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 3798 | `0x7e0f58` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3799 | `0x7e0f5c` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3800 | `0x7e0f5c` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3801 | `0x7e0f5c` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x100010bd, 8), (unique, 0x10002ec0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3802 | `0x7e0f5c` | **INT_SEXT** | `(unique, 0x10002ec0, 8)` | `(unique, 0x10003439, 4)` | Sign-extend integer to a larger bit-width |
| 3803 | `0x7e0f5c` | **INT_SEXT** | `(unique, 0x10002ec8, 8)` | `(unique, 0x10003449, 4)` | Sign-extend integer to a larger bit-width |
| 3804 | `0x7e0f5c` | **CAST** | `(unique, 0x10003439, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3805 | `0x7e0f5c` | **CAST** | `(unique, 0x10003449, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3806 | `0x7e0f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0xdf7858, 4)` | Floating-point multiplication |
| 3807 | `0x7e0f60` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3808 | `0x7e0f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c0f, 8), (register, 0x5200, 4)` | Store value to memory address |
| 3809 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x7e0f64` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x7e0f64` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x7e0f64` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x7e0f64` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x7e0f64` | **PTRSUB** | `(unique, 0x1000238c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3843 | `0x7e0f64` | **PTRSUB** | `(unique, 0x10002c0f, 8)` | `(unique, 0x1000238c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3844 | `0x7e0f68` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 3845 | `0x7e0f6c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3846 | `0x7e0f6c` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x7e0f6c` | **PTRSUB** | `(unique, 0x10001c0d, 8)` | `(unique, 0x10000a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3848 | `0x7e0f6c` | **INT_ADD** | `(unique, 0x10002394, 8)` | `(unique, 0x10002eb0, 8), (const, 0x9, 8)` | Integer addition |
| 3849 | `0x7e0f6c` | **PTRADD** | `(unique, 0x1000239c, 8)` | `(unique, 0x10001c0d, 8), (unique, 0x10002394, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3850 | `0x7e0f6c` | **PTRSUB** | `(unique, 0x100023a4, 8)` | `(unique, 0x1000239c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3851 | `0x7e0f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3852 | `0x7e0f74` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3853 | `0x7e0f74` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x7e0f74` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100010d5, 8), (unique, 0x10002ed0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3855 | `0x7e0f74` | **INT_SEXT** | `(unique, 0x10002ed0, 8)` | `(unique, 0x10003441, 4)` | Sign-extend integer to a larger bit-width |
| 3856 | `0x7e0f74` | **INT_SEXT** | `(unique, 0x10002ed8, 8)` | `(unique, 0x1000344d, 4)` | Sign-extend integer to a larger bit-width |
| 3857 | `0x7e0f74` | **CAST** | `(unique, 0x10003441, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3858 | `0x7e0f74` | **CAST** | `(unique, 0x1000344d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3859 | `0x7e0f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10003000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3860 | `0x7e0f78` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3861 | `0x7e0f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c1f, 8), (register, 0x5220, 4)` | Store value to memory address |
| 3862 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x7e0f7c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x7e0f7c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x7e0f7c` | **PTRSUB** | `(unique, 0x100023bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3896 | `0x7e0f7c` | **PTRSUB** | `(unique, 0x10002c1f, 8)` | `(unique, 0x100023bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3897 | `0x7e0f80` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3898 | `0x7e0f80` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3899 | `0x7e0f80` | **PTRSUB** | `(unique, 0x10001c1d, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3900 | `0x7e0f80` | **INT_ADD** | `(unique, 0x100023c4, 8)` | `(unique, 0x10002eb8, 8), (const, 0x9, 8)` | Integer addition |
| 3901 | `0x7e0f80` | **PTRADD** | `(unique, 0x100023cc, 8)` | `(unique, 0x10001c1d, 8), (unique, 0x100023c4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3902 | `0x7e0f80` | **PTRSUB** | `(unique, 0x100023d4, 8)` | `(unique, 0x100023cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3903 | `0x7e0f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3904 | `0x7e0f8c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3905 | `0x7e0f90` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 3906 | `0x7e0f94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 3907 | `0x7e0f98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0xdf785c, 4)` | Floating-point multiplication |
| 3908 | `0x7e0f98` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3909 | `0x7e0f9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdf7764, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3910 | `0x7e0f9c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3911 | `0x7e0fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 3912 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x7e0fa0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x7e0fa0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x7e0fa0` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 3946 | `0x7e0fa0` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3947 | `0x7e0fa0` | **PTRADD** | `(unique, 0x100023e4, 8)` | `(unique, 0x10001c2d, 8), (unique, 0x10002ec8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3948 | `0x7e0fa0` | **PTRSUB** | `(unique, 0x100023ec, 8)` | `(unique, 0x100023e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3949 | `0x7e0fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3950 | `0x7e0fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 3951 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x7e0fa4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x7e0fa4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x7e0fa4` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 3985 | `0x7e0fa4` | **PTRSUB** | `(unique, 0x10001c3d, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3986 | `0x7e0fa4` | **PTRADD** | `(unique, 0x100023fc, 8)` | `(unique, 0x10001c3d, 8), (unique, 0x10002ed8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3987 | `0x7e0fa4` | **PTRSUB** | `(unique, 0x10002404, 8)` | `(unique, 0x100023fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3988 | `0x7e0fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002404, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3989 | `0x7e0fa8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10003194, 4), (unique, 0x10003194, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x7e0fa8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x7e0fac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10003451, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4024 | `0x7e0fac` | **CBRANCH** | `` | `(ram, 0x7e11b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4025 | `0x7e0fac` | **CAST** | `(unique, 0x10003451, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 4026 | `0x7e0fb0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4027 | `0x7e0fb4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4028 | `0x7e0fb8` | **COPY** | `(register, 0x4068, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4029 | `0x7e0fbc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 4030 | `0x7e0fc0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 4031 | `0x7e0fc4` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x7e0fc4` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(unique, 0x10000a3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4033 | `0x7e0fc4` | **PTRSUB** | `(unique, 0x10002414, 8)` | `(unique, 0x100010fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4034 | `0x7e0fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002414, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4035 | `0x7e0fc8` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 4036 | `0x7e0fc8` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4037 | `0x7e0fc8` | **PTRSUB** | `(unique, 0x10002424, 8)` | `(unique, 0x1000110d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4038 | `0x7e0fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002424, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4039 | `0x7e0fcc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 4040 | `0x7e0fd0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002434, 8)` | Load value from memory address |
| 4041 | `0x7e0fd0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 4042 | `0x7e0fd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x7e0fd0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x7e0fd0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x7e0fd0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x7e0fd0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x7e0fd0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x7e0fd0` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(register, 0x4068, 2), (register, 0x4068, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x7e0fd0` | **PTRADD** | `(unique, 0x10003455, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4082 | `0x7e0fd0` | **PTRSUB** | `(unique, 0x10002434, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4083 | `0x7e0fd0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10003455, 8)` | Type cast without changing bit representation |
| 4084 | `0x7e0fd4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 4085 | `0x7e0fd8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 4086 | `0x7e0fdc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4087 | `0x7e0fe0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 4088 | `0x7e0fe0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 4089 | `0x7e0fe8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4090 | `0x7e0fe8` | **CBRANCH** | `` | `(ram, 0x7e1034, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4091 | `0x7e0ff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 4092 | `0x7e0ff4` | **CBRANCH** | `` | `(ram, 0x7e10c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4093 | `0x7e0ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 4094 | `0x7e1004` | **CBRANCH** | `` | `(ram, 0x7e100c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4095 | `0x7e1008` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4096 | `0x7e1008` | **CBRANCH** | `` | `(ram, 0x7e1194, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4097 | `0x7e100c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000243c, 8)` | Load value from memory address |
| 4098 | `0x7e100c` | **PTRADD** | `(unique, 0x10003495, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4099 | `0x7e100c` | **PTRSUB** | `(unique, 0x1000243c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4100 | `0x7e100c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003495, 8)` | Type cast without changing bit representation |
| 4101 | `0x7e1014` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000349d, 4)` | Sign-extend integer to a larger bit-width |
| 4102 | `0x7e1014` | **CAST** | `(unique, 0x1000349d, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4103 | `0x7e101c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x100034a1, 4)` | Sign-extend integer to a larger bit-width |
| 4104 | `0x7e101c` | **CAST** | `(unique, 0x100034a1, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4105 | `0x7e1020` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4106 | `0x7e1020` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(unique, 0x100009dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4107 | `0x7e1020` | **PTRADD** | `(unique, 0x10002444, 8)` | `(unique, 0x10001c4d, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4108 | `0x7e1020` | **PTRSUB** | `(unique, 0x1000244c, 8)` | `(unique, 0x10002444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4109 | `0x7e1020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000244c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4110 | `0x7e1024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c57, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 4111 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x7e1024` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x7e1024` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x7e1024` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x7e1024` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x7e1024` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4145 | `0x7e1024` | **PTRADD** | `(unique, 0x10001c5d, 8)` | `(unique, 0x10000a85, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4146 | `0x7e1024` | **PTRSUB** | `(unique, 0x10001c65, 8)` | `(unique, 0x10001c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4147 | `0x7e1024` | **PTRSUB** | `(unique, 0x1000245c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4148 | `0x7e1024` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c65, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4149 | `0x7e1024` | **PTRSUB** | `(unique, 0x10002c57, 8)` | `(unique, 0x1000245c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x7e1028` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4151 | `0x7e1030` | **BRANCH** | `` | `(ram, 0x7e1168, 1)` | Unconditional jump to target address |
| 4152 | `0x7e1030` | **COPY** | `(unique, 0x100030e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4153 | `0x7e1030` | **COPY** | `(unique, 0x100031b4, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 4154 | `0x7e1038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 4155 | `0x7e103c` | **CBRANCH** | `` | `(ram, 0x7e10c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4156 | `0x7e103c` | **COPY** | `(unique, 0x100031a0, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 4157 | `0x7e1040` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4158 | `0x7e1040` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4159 | `0x7e1040` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4160 | `0x7e1040` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4161 | `0x7e1044` | **FLOAT_ABS** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 4162 | `0x7e1048` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1000246c, 8)` | Load value from memory address |
| 4163 | `0x7e1048` | **PTRADD** | `(unique, 0x1000345d, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4164 | `0x7e1048` | **PTRSUB** | `(unique, 0x1000246c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4165 | `0x7e1048` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000345d, 8)` | Type cast without changing bit representation |
| 4166 | `0x7e1050` | **INT_SEXT** | `(unique, 0x10002ee0, 8)` | `(unique, 0x10003465, 4)` | Sign-extend integer to a larger bit-width |
| 4167 | `0x7e1050` | **INT_SEXT** | `(unique, 0x10002ee8, 8)` | `(unique, 0x1000346d, 4)` | Sign-extend integer to a larger bit-width |
| 4168 | `0x7e1050` | **CAST** | `(unique, 0x10003465, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4169 | `0x7e1050` | **CAST** | `(unique, 0x1000346d, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4170 | `0x7e1054` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 4171 | `0x7e1058` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 4172 | `0x7e105c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 4173 | `0x7e1060` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 4174 | `0x7e1060` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 4175 | `0x7e1064` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4176 | `0x7e1064` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4177 | `0x7e1068` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 4178 | `0x7e106c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point addition |
| 4179 | `0x7e1070` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point division |
| 4180 | `0x7e1074` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 4181 | `0x7e1078` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 4182 | `0x7e107c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 4183 | `0x7e1080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 4184 | `0x7e1080` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4185 | `0x7e1084` | **INT_SEXT** | `(unique, 0x10002ef0, 8)` | `(unique, 0x10003469, 4)` | Sign-extend integer to a larger bit-width |
| 4186 | `0x7e1084` | **INT_SEXT** | `(unique, 0x10002ef8, 8)` | `(unique, 0x10003471, 4)` | Sign-extend integer to a larger bit-width |
| 4187 | `0x7e1084` | **CAST** | `(unique, 0x10003469, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4188 | `0x7e1084` | **CAST** | `(unique, 0x10003471, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4189 | `0x7e1088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4190 | `0x7e1088` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4191 | `0x7e108c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c5f, 8), (register, 0x5260, 4)` | Store value to memory address |
| 4192 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x7e108c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x7e108c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x7e108c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x7e108c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x7e108c` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4226 | `0x7e108c` | **PTRADD** | `(unique, 0x10001c75, 8)` | `(unique, 0x10000ac5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4227 | `0x7e108c` | **PTRSUB** | `(unique, 0x10001c7d, 8)` | `(unique, 0x10001c75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4228 | `0x7e108c` | **PTRSUB** | `(unique, 0x10002474, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x7e108c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c7d, 8), (unique, 0x10002ee0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4230 | `0x7e108c` | **PTRSUB** | `(unique, 0x10002c5f, 8)` | `(unique, 0x10002474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4231 | `0x7e1090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c67, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 4232 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x7e1090` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x7e1090` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x7e1090` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x7e1090` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x7e1090` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 4266 | `0x7e1090` | **PTRADD** | `(unique, 0x10001c8d, 8)` | `(unique, 0x10000825, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4267 | `0x7e1090` | **PTRSUB** | `(unique, 0x10001c95, 8)` | `(unique, 0x10001c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4268 | `0x7e1090` | **PTRSUB** | `(unique, 0x10002484, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4269 | `0x7e1090` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c95, 8), (unique, 0x10002ef0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4270 | `0x7e1090` | **PTRSUB** | `(unique, 0x10002c67, 8)` | `(unique, 0x10002484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4271 | `0x7e1094` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4272 | `0x7e1094` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4273 | `0x7e1098` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4274 | `0x7e109c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4275 | `0x7e109c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4276 | `0x7e10a0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 4277 | `0x7e10a4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 4278 | `0x7e10a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 4279 | `0x7e10a8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4280 | `0x7e10ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 4281 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x7e10ac` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x7e10ac` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x7e10ac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x7e10ac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x7e10ac` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4315 | `0x7e10ac` | **PTRADD** | `(unique, 0x10001cad, 8)` | `(unique, 0x10000b5d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4316 | `0x7e10ac` | **PTRSUB** | `(unique, 0x10001cb5, 8)` | `(unique, 0x10001cad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4317 | `0x7e10ac` | **PTRADD** | `(unique, 0x10002494, 8)` | `(unique, 0x10001cb5, 8), (unique, 0x10002ee8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4318 | `0x7e10ac` | **PTRSUB** | `(unique, 0x1000249c, 8)` | `(unique, 0x10002494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4319 | `0x7e10ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000249c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4320 | `0x7e10b0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 4321 | `0x7e10b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 4322 | `0x7e10b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4323 | `0x7e10b8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4324 | `0x7e10bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 4325 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x7e10bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x7e10bc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x7e10bc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x7e10bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x7e10bc` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 4359 | `0x7e10bc` | **PTRADD** | `(unique, 0x10001ccd, 8)` | `(unique, 0x100008c5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4360 | `0x7e10bc` | **PTRSUB** | `(unique, 0x10001cd5, 8)` | `(unique, 0x10001ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4361 | `0x7e10bc` | **PTRADD** | `(unique, 0x100024ac, 8)` | `(unique, 0x10001cd5, 8), (unique, 0x10002ef8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4362 | `0x7e10bc` | **PTRSUB** | `(unique, 0x100024b4, 8)` | `(unique, 0x100024ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4363 | `0x7e10bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4364 | `0x7e10c0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100031a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x7e10c0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x7e10c0` | **COPY** | `(register, 0x4068, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 4399 | `0x7e10c4` | **BRANCH** | `` | `(ram, 0x7e1198, 1)` | Unconditional jump to target address |
| 4400 | `0x7e10c4` | **COPY** | `(unique, 0x100031a8, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 4401 | `0x7e10c8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4402 | `0x7e10c8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4403 | `0x7e10c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4404 | `0x7e10c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4405 | `0x7e10cc` | **FLOAT_ABS** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 4406 | `0x7e10d0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100024c4, 8)` | Load value from memory address |
| 4407 | `0x7e10d0` | **PTRADD** | `(unique, 0x10003475, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4408 | `0x7e10d0` | **PTRSUB** | `(unique, 0x100024c4, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4409 | `0x7e10d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003475, 8)` | Type cast without changing bit representation |
| 4410 | `0x7e10d4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000347d, 4)` | Sign-extend integer to a larger bit-width |
| 4411 | `0x7e10d4` | **CAST** | `(unique, 0x1000347d, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4412 | `0x7e10d8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 4413 | `0x7e10dc` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 4414 | `0x7e10e0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 4415 | `0x7e10e4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 4416 | `0x7e10e4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 4417 | `0x7e10e8` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4418 | `0x7e10e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4419 | `0x7e10ec` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 4420 | `0x7e10f0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point addition |
| 4421 | `0x7e10f4` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point division |
| 4422 | `0x7e10f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003481, 4)` | Sign-extend integer to a larger bit-width |
| 4423 | `0x7e10f8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 4424 | `0x7e10f8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb900, 8)` | Integer addition |
| 4425 | `0x7e10f8` | **CAST** | `(unique, 0x10003481, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 4426 | `0x7e10fc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 4427 | `0x7e1104` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 4428 | `0x7e110c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 4429 | `0x7e1110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 4430 | `0x7e1110` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4431 | `0x7e1118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4432 | `0x7e1118` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4433 | `0x7e111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 4434 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x7e111c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x7e111c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x7e111c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x7e111c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x7e111c` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4468 | `0x7e111c` | **PTRADD** | `(unique, 0x10001ce5, 8)` | `(unique, 0x10000ad5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4469 | `0x7e111c` | **PTRSUB** | `(unique, 0x10001ced, 8)` | `(unique, 0x10001ce5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4470 | `0x7e111c` | **PTRSUB** | `(unique, 0x100024cc, 8)` | `(unique, 0x10001ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4471 | `0x7e111c` | **PTRSUB** | `(unique, 0x10002c7f, 8)` | `(unique, 0x100024cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4472 | `0x7e111c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c7f, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4473 | `0x7e1120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 4474 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x7e1120` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x7e1120` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x7e1120` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x7e1120` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x11cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x7e1120` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 4508 | `0x7e1120` | **PTRADD** | `(unique, 0x10001cfd, 8)` | `(unique, 0x10000835, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4509 | `0x7e1120` | **PTRSUB** | `(unique, 0x10001d05, 8)` | `(unique, 0x10001cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4510 | `0x7e1120` | **PTRSUB** | `(unique, 0x100024dc, 8)` | `(unique, 0x10001d05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4511 | `0x7e1120` | **PTRSUB** | `(unique, 0x10002c8f, 8)` | `(unique, 0x100024dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4512 | `0x7e1120` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c8f, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4513 | `0x7e1124` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4514 | `0x7e1124` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4515 | `0x7e1128` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4516 | `0x7e1128` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4517 | `0x7e112c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4518 | `0x7e1130` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 4519 | `0x7e1134` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 4520 | `0x7e1138` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 4521 | `0x7e113c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 4522 | `0x7e113c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4523 | `0x7e1140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4524 | `0x7e1140` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4525 | `0x7e1144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 4526 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x7e1144` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x7e1144` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x7e1144` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x7e1144` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x11f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x7e1144` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4560 | `0x7e1144` | **PTRADD** | `(unique, 0x10001d1d, 8)` | `(unique, 0x10000b6d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4561 | `0x7e1144` | **PTRSUB** | `(unique, 0x10001d25, 8)` | `(unique, 0x10001d1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4562 | `0x7e1144` | **PTRSUB** | `(unique, 0x100024ec, 8)` | `(unique, 0x10001d25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4563 | `0x7e1144` | **PTRSUB** | `(unique, 0x10002ca7, 8)` | `(unique, 0x100024ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4564 | `0x7e1144` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ca7, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4565 | `0x7e1148` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100024fc, 8)` | Load value from memory address |
| 4566 | `0x7e1148` | **PTRADD** | `(unique, 0x10003485, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4567 | `0x7e1148` | **PTRSUB** | `(unique, 0x100024fc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4568 | `0x7e1148` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003485, 8)` | Type cast without changing bit representation |
| 4569 | `0x7e114c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 4570 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x7e114c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x7e114c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x7e114c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x7e114c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x7e114c` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 4604 | `0x7e114c` | **PTRADD** | `(unique, 0x10001d3d, 8)` | `(unique, 0x100008d5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4605 | `0x7e114c` | **PTRSUB** | `(unique, 0x10001d45, 8)` | `(unique, 0x10001d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4606 | `0x7e114c` | **PTRSUB** | `(unique, 0x10002504, 8)` | `(unique, 0x10001d45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4607 | `0x7e114c` | **PTRSUB** | `(unique, 0x10002cbf, 8)` | `(unique, 0x10002504, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4608 | `0x7e114c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002cbf, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4609 | `0x7e1150` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10002514, 8)` | Load value from memory address |
| 4610 | `0x7e1150` | **PTRADD** | `(unique, 0x1000348d, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4611 | `0x7e1150` | **PTRSUB** | `(unique, 0x10002514, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x7e1150` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000348d, 8)` | Type cast without changing bit representation |
| 4613 | `0x7e1154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 4614 | `0x7e1158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 4615 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x7e1158` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x7e1158` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x7e1158` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x7e1158` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x7e1158` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4649 | `0x7e1158` | **PTRADD** | `(unique, 0x10001d5d, 8)` | `(unique, 0x10000bad, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4650 | `0x7e1158` | **PTRSUB** | `(unique, 0x10001d65, 8)` | `(unique, 0x10001d5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4651 | `0x7e1158` | **PTRADD** | `(unique, 0x1000251c, 8)` | `(unique, 0x10001d65, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4652 | `0x7e1158` | **PTRSUB** | `(unique, 0x10002524, 8)` | `(unique, 0x1000251c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4653 | `0x7e1158` | **PTRSUB** | `(unique, 0x10002ccf, 8)` | `(unique, 0x10002524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4654 | `0x7e1158` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ccf, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4655 | `0x7e115c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4656 | `0x7e1164` | **SUBPIECE** | `(register, 0x4088, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4657 | `0x7e1164` | **COPY** | `(unique, 0x100030ec, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4658 | `0x7e1168` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x7e1168` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100030e4, 8), (unique, 0x100030ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x7e1168` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x50e0, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x7e1168` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x7e1168` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x100031b4, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x7e1168` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x7e1174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002cdf, 8), (register, 0x4068, 4)` | Store value to memory address |
| 4697 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x7e1174` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x7e1174` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x7e1174` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x7e1174` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x7e1174` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 4731 | `0x7e1174` | **PTRADD** | `(unique, 0x10001d75, 8)` | `(unique, 0x10000845, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4732 | `0x7e1174` | **PTRSUB** | `(unique, 0x10001d7d, 8)` | `(unique, 0x10001d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4733 | `0x7e1174` | **PTRSUB** | `(unique, 0x10002534, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4734 | `0x7e1174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001d7d, 8), (register, 0x4070, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4735 | `0x7e1174` | **PTRSUB** | `(unique, 0x10002cdf, 8)` | `(unique, 0x10002534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4736 | `0x7e1178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 4737 | `0x7e117c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 4738 | `0x7e1180` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (register, 0x40b8, 4)` | Integer addition |
| 4739 | `0x7e1184` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100034a5, 4)` | Sign-extend integer to a larger bit-width |
| 4740 | `0x7e1184` | **CAST** | `(unique, 0x100034a5, 4)` | `(register, 0x4088, 4)` | Type cast without changing bit representation |
| 4741 | `0x7e118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4742 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x7e118c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x7e118c` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x7e118c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x7e118c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x7e118c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(const, 0x0, 8), (const, 0xdf77e0, 8)` | Pointer subtraction or struct field offset access |
| 4776 | `0x7e118c` | **PTRADD** | `(unique, 0x10001d95, 8)` | `(unique, 0x10000b15, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4777 | `0x7e118c` | **PTRSUB** | `(unique, 0x10001d9d, 8)` | `(unique, 0x10001d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4778 | `0x7e118c` | **PTRADD** | `(unique, 0x10002544, 8)` | `(unique, 0x10001d9d, 8), (register, 0x4070, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4779 | `0x7e118c` | **PTRSUB** | `(unique, 0x1000254c, 8)` | `(unique, 0x10002544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4780 | `0x7e118c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000254c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4781 | `0x7e1190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4782 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x7e1190` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x7e1190` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x7e1190` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x7e1190` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x7e1190` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(const, 0x0, 8), (const, 0xdf76e8, 8)` | Pointer subtraction or struct field offset access |
| 4816 | `0x7e1190` | **PTRADD** | `(unique, 0x10001db5, 8)` | `(unique, 0x100008e5, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4817 | `0x7e1190` | **PTRSUB** | `(unique, 0x10001dbd, 8)` | `(unique, 0x10001db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4818 | `0x7e1190` | **PTRADD** | `(unique, 0x1000255c, 8)` | `(unique, 0x10001dbd, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4819 | `0x7e1190` | **PTRSUB** | `(unique, 0x10002564, 8)` | `(unique, 0x1000255c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4820 | `0x7e1190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002564, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4821 | `0x7e1194` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4822 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4823 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4824 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4825 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf76f8, 4)` | `(ram, 0xdf76f8, 4), (ram, 0xdf76f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4826 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7700, 4)` | `(ram, 0xdf7700, 4), (ram, 0xdf7700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4827 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7704, 4)` | `(ram, 0xdf7704, 4), (ram, 0xdf7704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4828 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf770c, 4)` | `(ram, 0xdf770c, 4), (ram, 0xdf770c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4829 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7710, 4)` | `(ram, 0xdf7710, 4), (ram, 0xdf7710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4830 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7760, 4)` | `(ram, 0xdf7760, 4), (ram, 0xdf7760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4831 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7764, 4)` | `(ram, 0xdf7764, 4), (ram, 0xdf7764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4832 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf77d8, 1)` | `(ram, 0xdf77d8, 1), (ram, 0xdf77d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4833 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf77e0, 8)` | `(ram, 0xdf77e0, 8), (ram, 0xdf77e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4834 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf77ec, 8)` | `(ram, 0xdf77ec, 8), (ram, 0xdf77ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4835 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf77f8, 8)` | `(ram, 0xdf77f8, 8), (ram, 0xdf77f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4836 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7804, 8)` | `(ram, 0xdf7804, 8), (ram, 0xdf7804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4837 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7858, 4)` | `(ram, 0xdf7858, 4), (ram, 0xdf7858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4838 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf785c, 4)` | `(ram, 0xdf785c, 4), (ram, 0xdf785c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4839 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78d0, 1)` | `(ram, 0xdf78d0, 1), (ram, 0xdf78d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4840 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78d8, 4)` | `(ram, 0xdf78d8, 4), (ram, 0xdf78d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4841 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78dc, 4)` | `(ram, 0xdf78dc, 4), (ram, 0xdf78dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4842 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78e4, 4)` | `(ram, 0xdf78e4, 4), (ram, 0xdf78e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4843 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78e8, 4)` | `(ram, 0xdf78e8, 4), (ram, 0xdf78e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4844 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78f0, 4)` | `(ram, 0xdf78f0, 4), (ram, 0xdf78f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4845 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78f4, 4)` | `(ram, 0xdf78f4, 4), (ram, 0xdf78f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4846 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf78fc, 4)` | `(ram, 0xdf78fc, 4), (ram, 0xdf78fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4847 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7900, 4)` | `(ram, 0xdf7900, 4), (ram, 0xdf7900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4848 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7908, 1)` | `(ram, 0xdf7908, 1), (ram, 0xdf7908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4849 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4850 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4851 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4852 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4853 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4854 | `0x7e1194` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4855 | `0x7e1194` | **COPY** | `(register, 0x4068, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 4856 | `0x7e1194` | **COPY** | `(unique, 0x100031a4, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 4857 | `0x7e1198` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4858 | `0x7e1198` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100031a4, 4), (unique, 0x100031a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4859 | `0x7e1198` | **MULTIEQUAL** | `(ram, 0xdf76e8, 4)` | `(ram, 0xdf76e8, 4), (ram, 0xdf76e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4860 | `0x7e1198` | **MULTIEQUAL** | `(ram, 0xdf76ec, 4)` | `(ram, 0xdf76ec, 4), (ram, 0xdf76ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4861 | `0x7e1198` | **MULTIEQUAL** | `(ram, 0xdf76f4, 4)` | `(ram, 0xdf76f4, 4), (ram, 0xdf76f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](CShadows_CastShadowEntityXY_0x7e0514_2.md)