# Function: `SphereCastVsEntity`

> **Qualified Name:** `CCollision::SphereCastVsEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1660` |
| **Signature** | `bool SphereCastVsEntity(CColSphere * pA, CColSphere * pB, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 473 |
| **Body Range** | `0x4a1660` .. `0x4a1dc3` |

## Function Metadata

**Comment:**

Collision.cpp:7820
DWARF DIE: 4a2595
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a1660
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool SphereCastVsEntity(CColSphere * pA, CColSphere * pB, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsExtraEntityToIgnore @ 0x3290b0 | CCamera
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Set @ 0x3241b0 | CColBox
 * CALLEE: TestLineBox_DW @ 0x49da3c | CCollision
 * CALLEE: SphereCastVsSphere @ 0x4a2e40 | CCollision
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * CALLEE: SphereCastVersusVsPoly @ 0x4a3724 | CCollision
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: short | short
 * TYPE: CColCacheEntry * | CColCacheEntry
 * TYPE: char | char
 * TYPE: /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12    | /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12   uint32   4   m_pad   ""
   16   CVector   12   m_vecEnd   ""
   28   uint32   4   m_pad2   ""
}
Length: 32 Alignment: 4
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
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: int32 * | int32
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: int | int
 * TYPE: CCollisionData * | CCollisionData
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
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Collision.cpp:7820
   DWARF DIE: 4a2595
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::SphereCastVsEntity(CColSphere *pA,CColSphere *pB,CEntity *pEntity)

{
  undefined8 *puVar1;
  CEntity *pCVar2;
  short sVar3;
  CColCacheEntry *pCVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  CMatrix *m;
  CColModel *vecMin;
  CColTriangle *pP;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int32 iVar12;
  CollisionVector *pVerts;
  long lVar13;
  CColTriangle *pCVar14;
  int32 *piVar15;
  CColTrianglePlane *pCVar16;
  CColTrianglePlane *pPlane;
  CCollisionData *pCVar17;
  CVector CVar18;
  long local_150;
  RwV3d local_140;
  CColLine local_130;
  CColLine local_110;
  CMatrix CStack_f0;
  CColSphere local_a0;
  CColSphere local_88;
  
                    /* Unresolved local var: bool bCollided@[???]
                       Unresolved local var: CColSphere sphA@[???]
                       Unresolved local var: CColSphere sphB@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CColCacheEntry * pCache@[???]
                       Unresolved local var: int32 * pNumCacheEntries@[???] */
  if ((((ulong)pEntity->m_nFlags & 1) != 0) &&
     (bVar6 = CCamera::IsExtraEntityToIgnore(&TheCamera,pEntity), !bVar6)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CMatrix matTransform@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CColLine line@[???]
                       Unresolved local var: CColLine lineTransform@[???]
                       Unresolved local var: CVector v@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    m = (pEntity->super_CPlaceable).m_pMat;
    if (m == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      m = (pEntity->super_CPlaceable).m_pMat;
    }
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_f0.m_pRwMat = (RwMatrix *)0x0;
    CStack_f0.m_owner = 0;
    Invert(m,&CStack_f0);
    CColLine::CColLine(&local_110,(CVector *)pA,(CVector *)pB);
    CVar18 = operator*(&CStack_f0,&local_110.m_vecStart);
    local_88.super_CSphere.m_vecCentre.super_RwV3d.z = CVar18.super_RwV3d.z;
    local_88.super_CSphere.m_vecCentre.super_RwV3d.y = CVar18.super_RwV3d.y;
    local_88.super_CSphere.m_vecCentre.super_RwV3d.x = CVar18.super_RwV3d.x;
    CVar18 = operator*(&CStack_f0,&local_110.m_vecEnd);
    local_a0.super_CSphere.m_vecCentre.super_RwV3d.z = CVar18.super_RwV3d.z;
    local_a0.super_CSphere.m_vecCentre.super_RwV3d.y = CVar18.super_RwV3d.y;
    local_a0.super_CSphere.m_vecCentre.super_RwV3d.x = CVar18.super_RwV3d.x;
    CColLine::CColLine(&local_130,(CVector *)&local_88,(CVector *)&local_a0);
    local_140.z = local_130.m_vecStart.super_RwV3d.z;
    local_140.x = local_130.m_vecStart.super_RwV3d.x;
    local_140.y = local_130.m_vecStart.super_RwV3d.y;
    CColSphere::Set(&local_88,(pA->super_CSphere).m_fRadius,(CVector *)&local_140,'\0','\0',0xff);
    local_140.z = local_130.m_vecEnd.super_RwV3d.z;
    CColSphere::Set(&local_a0,(pA->super_CSphere).m_fRadius,(CVector *)&local_140,'\0','\0',0xff);
    CMatrix::~CMatrix(&CStack_f0);
    vecMin = CEntity::GetColModel(pEntity);
    pCVar17 = vecMin->m_pColData;
    if (pCVar17 != (CCollisionData *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CBox * box@[???]
                       Unresolved local var: CColBox colBox@[???] */
      CColBox::Set((CColBox *)&local_130,(CVector *)vecMin,
                   &(vecMin->super_CBoundingBox).m_boxBound.m_vecMax,'\0','\0',0xff);
                    /* Begin: inline bool SphereCastVsBBox(CColSphere * pA, CColSphere * pB, CColBox
                       * pBox)
                       Unresolved local var: float rad@[???]
                       Unresolved local var: CColLine line@[???] */
      local_110.m_vecStart.super_RwV3d.x = local_130.m_vecStart.super_RwV3d.x;
      local_110.m_vecStart.super_RwV3d.y = local_130.m_vecStart.super_RwV3d.y;
      local_110.m_vecStart.super_RwV3d.y =
           local_110.m_vecStart.super_RwV3d.y - local_88.super_CSphere.m_fRadius;
      local_110.m_vecStart.super_RwV3d.x =
           local_110.m_vecStart.super_RwV3d.x - local_88.super_CSphere.m_fRadius;
      local_110.m_vecStart.super_RwV3d.z =
           local_130.m_vecStart.super_RwV3d.z - local_88.super_CSphere.m_fRadius;
      local_110.m_pad = (uint32)(local_88.super_CSphere.m_fRadius + (float)local_130.m_pad);
      local_110.m_vecEnd.super_RwV3d.x =
           local_88.super_CSphere.m_fRadius + local_130.m_vecEnd.super_RwV3d.x;
      local_110.m_vecEnd.super_RwV3d.z = local_130.m_vecEnd.super_RwV3d.z;
      local_110.m_vecEnd.super_RwV3d.y =
           local_88.super_CSphere.m_fRadius + local_130.m_vecEnd.super_RwV3d.y;
      CColLine::CColLine((CColLine *)&CStack_f0,(CVector *)&local_88,(CVector *)&local_a0);
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
      bVar6 = TestLineBox_DW((CColLine *)&CStack_f0,(CBox *)&local_110);
      pCVar4 = gpColCache;
      if (!bVar6) {
        return false;
      }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetNoOfSpheres(CCollisionData * this) */
      lVar13 = (long)pCVar17->m_nNoOfSpheres;
      bVar6 = false;
      do {
        lVar11 = (long)(int)lVar13;
        lVar9 = (long)(int)lVar13 * 0x14;
        do {
          cVar5 = gbTryDoubleSidedCollision;
          lVar13 = lVar11 + -1;
          if (lVar11 < 1) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float zTolDoubleSided@[???]
                       Unresolved local var: CColTrianglePlane * pPlanes@[???]
                       Unresolved local var: CollisionVector * pVertices@[???]
                       Unresolved local var: CColTriangle * pTriangles@[???]
                       Unresolved local var: bool bTryDoubleSided@[???]
                       Begin: inline void CalculateTrianglePlanes(CColModel * pModel)
                       Unresolved local var: CCollisionData * pColData@[???]
                       Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
            if (vecMin->m_pColData != (CCollisionData *)0x0) {
              CalculateTrianglePlanes(vecMin->m_pColData);
            }
            sVar3 = pCVar17->m_nNoOfTriangles;
            if (sVar3 == 0) goto LAB_004a1cc4;
            pCVar14 = pCVar17->m_pTriangleArray;
            pCVar16 = pCVar17->m_pTrianglePlaneArray;
            pVerts = pCVar17->m_pTriCompressedVectorArray;
            if (((byte)pCVar17->field_0x7 >> 1 & 1) == 0) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: int32 i@[???] */
              iVar8 = (int)sVar3;
              if (0 < sVar3) {
                lVar13 = (long)iVar8 + 1;
                lVar9 = (long)iVar8 + -1;
                pCVar14 = pCVar14 + lVar9;
                pCVar16 = pCVar16 + lVar9;
                iVar8 = -iVar8;
                do {
                    /* Begin: lexical_block_4_1_0
                       Unresolved local var: CColTriangle * pTriangle@[???]
                       Unresolved local var: CColTrianglePlane * pPlane@[???] */
                  bVar7 = SphereCastVersusVsPoly(&local_88,&local_a0,pCVar14,pCVar16,pVerts);
                  if (bVar7) {
                    lVar9 = (long)gNumColCacheEntries;
                    if (0x62 < gNumColCacheEntries) {
                      return true;
                    }
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
                    pCVar2 = (CEntity *)0x0;
                    if (!bVar6) {
                      pCVar2 = pEntity;
                    }
                    pCVar4[lVar9].type = '\0';
                    pCVar4[lVar9].pEnt = pCVar2;
                    lVar9 = (long)gNumColCacheEntries;
                    bVar6 = true;
                    gNumColCacheEntries = gNumColCacheEntries + 1;
                    /* Begin: inline bool AddNewTri(CColCacheEntry * this, int32 id) */
                    pCVar4[lVar9].triId = (short)lVar13 - 2;
                    pCVar4[lVar9].type = '\x01';
                  }
                  if (((cVar5 != '\0') && (ABS((pCVar16->m_compressedNormal).super_RwV3d.z) < 0.05))
                     && (bVar7 = SphereCastVersusVsPoly(&local_a0,&local_88,pCVar14,pCVar16,pVerts),
                        bVar7)) {
                    lVar9 = (long)gNumColCacheEntries;
                    if (0x62 < gNumColCacheEntries) {
                      return true;
                    }
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
                    pCVar2 = (CEntity *)0x0;
                    if (!bVar6) {
                      pCVar2 = pEntity;
                    }
                    pCVar4[lVar9].type = '\0';
                    pCVar4[lVar9].pEnt = pCVar2;
                    lVar9 = (long)gNumColCacheEntries;
                    bVar6 = true;
                    gNumColCacheEntries = gNumColCacheEntries + 1;
                    /* Begin: inline bool AddNewTri(CColCacheEntry * this, int32 id) */
                    pCVar4[lVar9].triId = (uint16)iVar8;
                    pCVar4[lVar9].type = '\x01';
                  }
                  lVar13 = lVar13 + -1;
                  pCVar14 = pCVar14 + -1;
                  pCVar16 = pCVar16 + -1;
                  iVar8 = iVar8 + 1;
                } while (1 < lVar13);
              }
              goto LAB_004a1cc4;
            }
            lVar13 = 0;
            do {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: CColBox box@[???]
                       Begin: lexical_block_4_2_0
                       Unresolved local var: int32 j@[???]
                       Begin: inline int32 GetNoOfColModelSections(CCollisionData * this) */
              lVar11 = (long)(int)lVar13 * -0x1c;
              lVar9 = (long)(int)lVar13 + -1;
              do {
                lVar13 = lVar9;
                lVar10 = lVar11;
                if (((byte)pCVar17->field_0x7 >> 1 & 1) == 0) {
                  iVar12 = 0;
                }
                else {
                  iVar12 = *pCVar17->m_modelSec;
                }
                lVar9 = lVar13 + 1;
                if (iVar12 <= lVar9) {
LAB_004a1cc4:
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
                  lVar13 = (long)pCVar17->m_nNoOfBoxes;
                  while( true ) {
                    lVar11 = (long)(int)lVar13;
                    lVar9 = (long)(int)lVar13 * 0x1c;
                    do {
                      lVar13 = lVar11 + -1;
                      if (lVar11 < 1) {
                        return bVar6;
                      }
                    /* Begin: inline bool SphereCastVsBBox(CColSphere * pA, CColSphere * pB, CColBox
                       * pBox)
                       Unresolved local var: float rad@[???]
                       Unresolved local var: CColLine line@[???] */
                      puVar1 = (undefined8 *)
                               ((long)&pCVar17->m_pBoxArray[-1].super_CBox.m_vecMin.super_RwV3d.x +
                               lVar9);
                      local_110.m_vecEnd.super_RwV3d.x =
                           (RwReal)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20);
                      local_110.m_vecStart.super_RwV3d.z = (RwReal)puVar1[1];
                      local_110.m_pad = (uint32)((ulong)puVar1[1] >> 0x20);
                      local_110.m_vecStart.super_RwV3d.x = (RwReal)*puVar1;
                      local_110.m_vecStart.super_RwV3d.y = (RwReal)((ulong)*puVar1 >> 0x20);
                      local_110.m_vecStart.super_RwV3d.y =
                           local_110.m_vecStart.super_RwV3d.y - local_88.super_CSphere.m_fRadius;
                      local_110.m_vecStart.super_RwV3d.x =
                           local_110.m_vecStart.super_RwV3d.x - local_88.super_CSphere.m_fRadius;
                      local_110.m_vecStart.super_RwV3d.z =
                           local_110.m_vecStart.super_RwV3d.z - local_88.super_CSphere.m_fRadius;
                      local_110.m_pad =
                           (uint32)(local_88.super_CSphere.m_fRadius + (float)local_110.m_pad);
                      local_110.m_vecEnd.super_RwV3d.x =
                           local_88.super_CSphere.m_fRadius + local_110.m_vecEnd.super_RwV3d.x;
                      local_110.m_vecEnd.super_RwV3d.y =
                           (RwReal)*(undefined8 *)((long)puVar1 + 0x14);
                      local_110.m_vecEnd.super_RwV3d.z =
                           (RwReal)((ulong)*(undefined8 *)((long)puVar1 + 0x14) >> 0x20);
                      local_110.m_vecEnd.super_RwV3d.y =
                           local_88.super_CSphere.m_fRadius + local_110.m_vecEnd.super_RwV3d.y;
                      CColLine::CColLine((CColLine *)&CStack_f0,(CVector *)&local_88,
                                         (CVector *)&local_a0);
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
                      bVar7 = TestLineBox_DW((CColLine *)&CStack_f0,(CBox *)&local_110);
                      lVar11 = lVar13;
                      lVar9 = lVar9 + -0x1c;
                    } while (!bVar7);
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: CColBox * pBox@[???] */
                    lVar9 = (long)gNumColCacheEntries;
                    if (0x62 < gNumColCacheEntries) break;
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
                    pCVar2 = (CEntity *)0x0;
                    if (!bVar6) {
                      pCVar2 = pEntity;
                    }
                    pCVar4[lVar9].type = '\0';
                    pCVar4[lVar9].pEnt = pCVar2;
                    lVar9 = (long)gNumColCacheEntries;
                    bVar6 = true;
                    gNumColCacheEntries = gNumColCacheEntries + 1;
                    /* Begin: inline bool AddNewBox(CColCacheEntry * this, int32 id) */
                    pCVar4[lVar9].boxId = (uint16)lVar13;
                    pCVar4[lVar9].type = '\x03';
                  }
                  return true;
                }
                    /* Begin: lexical_block_4_2_0_1 - Disjoint
                       Unresolved local var: CColModelSection * section@[???] */
                piVar15 = pCVar17->m_modelSec;
                CColBox::Set((CColBox *)&local_130,(CVector *)((long)piVar15 + lVar10 + -0x1c),
                             (CVector *)((long)piVar15 + lVar10 + -0x10),'\0','\0',0xff);
                    /* Begin: inline bool SphereCastVsBBox(CColSphere * pA, CColSphere * pB, CColBox
                       * pBox)
                       Unresolved local var: float rad@[???]
                       Unresolved local var: CColLine line@[???] */
                local_110.m_vecStart.super_RwV3d.x = local_130.m_vecStart.super_RwV3d.x;
                local_110.m_vecStart.super_RwV3d.y = local_130.m_vecStart.super_RwV3d.y;
                local_110.m_vecStart.super_RwV3d.y =
                     local_110.m_vecStart.super_RwV3d.y - local_88.super_CSphere.m_fRadius;
                local_110.m_vecStart.super_RwV3d.x =
                     local_110.m_vecStart.super_RwV3d.x - local_88.super_CSphere.m_fRadius;
                local_110.m_vecStart.super_RwV3d.z =
                     local_130.m_vecStart.super_RwV3d.z - local_88.super_CSphere.m_fRadius;
                local_110.m_pad =
                     (uint32)(local_88.super_CSphere.m_fRadius + (float)local_130.m_pad);
                local_110.m_vecEnd.super_RwV3d.x =
                     local_88.super_CSphere.m_fRadius + local_130.m_vecEnd.super_RwV3d.x;
                local_110.m_vecEnd.super_RwV3d.z = local_130.m_vecEnd.super_RwV3d.z;
                local_110.m_vecEnd.super_RwV3d.y =
                     local_88.super_CSphere.m_fRadius + local_130.m_vecEnd.super_RwV3d.y;
                CColLine::CColLine((CColLine *)&CStack_f0,(CVector *)&local_88,(CVector *)&local_a0)
                ;
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
                bVar7 = TestLineBox_DW((CColLine *)&CStack_f0,(CBox *)&local_110);
                lVar11 = lVar10 + -0x1c;
              } while (!bVar7);
                    /* Begin: lexical_block_4_2_0_1_2
                       Unresolved local var: int32 i@[???] */
              sVar3 = *(short *)((long)piVar15 + lVar10 + -4);
              lVar13 = lVar13 + 2;
              if (sVar3 <= *(short *)((long)piVar15 + lVar10 + -2)) {
                lVar9 = (long)sVar3;
                    /* Begin: lexical_block_4_2_0_1_2_0
                       Unresolved local var: CColTriangle * pTriangle@[???]
                       Unresolved local var: CColTrianglePlane * pPlane@[???]
                       Unresolved local var: bool bCollides@[???] */
                pP = pCVar14 + lVar9;
                pPlane = pCVar16 + lVar9;
                local_150 = 0xffff - lVar9;
                do {
                  bVar7 = SphereCastVersusVsPoly(&local_88,&local_a0,pP,pPlane,pVerts);
                  if (bVar7) {
                    lVar11 = (long)gNumColCacheEntries;
                    if (0x62 < gNumColCacheEntries) {
                      return true;
                    }
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
                    pCVar2 = (CEntity *)0x0;
                    if (!bVar6) {
                      pCVar2 = pEntity;
                    }
                    pCVar4[lVar11].type = '\0';
                    pCVar4[lVar11].pEnt = pCVar2;
                    lVar11 = (long)gNumColCacheEntries;
                    bVar6 = true;
                    gNumColCacheEntries = gNumColCacheEntries + 1;
                    /* Begin: inline bool AddNewTri(CColCacheEntry * this, int32 id) */
                    pCVar4[lVar11].type = '\x01';
                    pCVar4[lVar11].triId = (uint16)lVar9;
                  }
                  if (((cVar5 != '\0') && (ABS((pPlane->m_compressedNormal).super_RwV3d.z) < 0.05))
                     && (bVar7 = SphereCastVersusVsPoly(&local_a0,&local_88,pP,pPlane,pVerts), bVar7
                        )) {
                    lVar11 = (long)gNumColCacheEntries;
                    if (0x62 < gNumColCacheEntries) {
                      return true;
                    }
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
                    pCVar2 = (CEntity *)0x0;
                    if (!bVar6) {
                      pCVar2 = pEntity;
                    }
                    pCVar4[lVar11].type = '\0';
                    pCVar4[lVar11].pEnt = pCVar2;
                    lVar11 = (long)gNumColCacheEntries;
                    bVar6 = true;
                    gNumColCacheEntries = gNumColCacheEntries + 1;
                    /* Begin: inline bool AddNewTri(CColCacheEntry * this, int32 id) */
                    pCVar4[lVar11].type = '\x01';
                    pCVar4[lVar11].triId = (uint16)local_150;
                  }
                  pP = pP + 1;
                  pPlane = pPlane + 1;
                  local_150 = local_150 + -1;
                  bVar7 = lVar9 < *(short *)((long)piVar15 + lVar10 + -2);
                  lVar9 = lVar9 + 1;
                } while (bVar7);
              }
            } while( true );
          }
          bVar7 = SphereCastVsSphere(&local_88,&local_a0,
                                     (CColSphere *)
                                     ((long)&pCVar17->m_pSphereArray[-1].super_CSphere.m_vecCentre.
                                             super_RwV3d.x + lVar9));
          lVar11 = lVar13;
          lVar9 = lVar9 + -0x14;
        } while (!bVar7);
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: CColSphere * colSphere@[???] */
        lVar9 = (long)gNumColCacheEntries;
        if (0x62 < gNumColCacheEntries) {
          return true;
        }
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
        pCVar2 = (CEntity *)0x0;
        if (!bVar6) {
          pCVar2 = pEntity;
        }
        pCVar4[lVar9].type = '\0';
        pCVar4[lVar9].pEnt = pCVar2;
        lVar9 = (long)gNumColCacheEntries;
        bVar6 = true;
        gNumColCacheEntries = gNumColCacheEntries + 1;
                    /* Begin: inline bool AddNewSph(CColCacheEntry * this, int32 id) */
        pCVar4[lVar9].sphId = (uint16)lVar13;
        pCVar4[lVar9].type = '\x02';
      } while( true );
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1688` | **LOAD** | `(unique, 0x10000885, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a1688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a1694` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c8, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a1694` | **CBRANCH** | `` | `(ram, 0x4a185c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a1694` | **INT_AND** | `(unique, 0x100002c8, 1)` | `(unique, 0x10000996, 8), (const, 0x1, 8)` | Bitwise AND |
| 5 | `0x4a1694` | **CAST** | `(unique, 0x10000996, 8)` | `(unique, 0x10000885, 8)` | Type cast without changing bit representation |
| 6 | `0x4a16a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3290b0, 8), (unique, 0x10000378, 8), (register, 0x4010, 8)` | Direct function call |
| 7 | `0x4a16a4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4a16a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4a16a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4a16a4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4a16a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4a16a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4a16a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4a16a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4a16a4` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4a16a4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4a16a4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a16a8` | **CBRANCH** | `` | `(ram, 0x4a185c, 1), (unique, 0x1000034a, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4a16a8` | **BOOL_NEGATE** | `(unique, 0x1000034a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x4a16ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4a16ac` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a16ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a16b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x4a16b0` | **CBRANCH** | `` | `(ram, 0x4a16cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a16b8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000099e, 8)` | Direct function call |
| 26 | `0x4a16b8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4a16b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4a16b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a16b8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a16b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a16b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a16b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4a16b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4a16b8` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4a16b8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4a16b8` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a16bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4a16bc` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a16bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000398, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a16c0` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a16c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a16c4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x4a16c4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a16c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4a16c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a16c4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a16c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a16c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a16c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a16c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4a16c4` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4a16c4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4a16c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4a16c8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a16c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a16cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4a16cc` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4a16cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a16cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4a16cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4a16cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4a16cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4a16cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4a16cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4a16cc` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4a16cc` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4a16cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a16d0` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x4a16d4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x4a16d8` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x4a16d8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4a16d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4a16d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4a16d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4a16d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4a16d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4a16d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4a16d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4a16d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4a16d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a16d8` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4a16d8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4a16dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a16ec` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x100009a6, 8), (u...` | Direct function call |
| 85 | `0x4a16ec` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4a16ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4a16ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4a16ec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4a16ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4a16ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4a16ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4a16ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4a16ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4a16ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a16ec` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4a16ec` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4a16ec` | **CAST** | `(unique, 0x100009a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x4a16ec` | **CAST** | `(unique, 0x100009ae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x4a16f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a16f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a16f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x100009b6, 8)` | Direct function call |
| 102 | `0x4a16f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x4a16f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4a16f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x4a16f8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4a16f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4a16f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4a16f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4a16f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4a16f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4a16f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4a16f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4a16f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4a16f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4a16f8` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4a16f8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4a16f8` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a16fc` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a16fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a1700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a170c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x4a170c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x4a170c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x4a170c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x4a170c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4a170c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4a170c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4a170c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4a170c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4a170c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4a170c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4a170c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4a170c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4a170c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4a170c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5020, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4a170c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4a170c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4a170c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4a170c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4a1710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a1714` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4a1718` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4a1724` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x100009be, 8), (u...` | Direct function call |
| 144 | `0x4a1724` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4a1724` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4a1724` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4a1724` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4a1724` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4a1724` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4a1724` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4a1724` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4a1724` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4a1724` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4a1724` | **CAST** | `(unique, 0x100009be, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 163 | `0x4a1724` | **CAST** | `(unique, 0x100009c6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 164 | `0x4a1730` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4a1734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a1738` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 167 | `0x4a173c` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x4a173c` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x4a173c` | **PIECE** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 170 | `0x4a173c` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 171 | `0x4a173c` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 172 | `0x4a1740` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x4a1740` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4a1740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4a1750` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 176 | `0x4a1750` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4a1750` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4a1750` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4a1750` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4a1750` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4a1750` | **CAST** | `(unique, 0x100009ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 197 | `0x4a175c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4a1760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4a1764` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 200 | `0x4a176c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x4a176c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4a176c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000440, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4a177c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 204 | `0x4a177c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4a177c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4a177c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4a177c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4a177c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4a177c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4a177c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4a177c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4a177c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4a177c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4a177c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4a177c` | **CAST** | `(unique, 0x100009d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 224 | `0x4a1780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4a1784` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 226 | `0x4a1784` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4a1784` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4a1784` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4a1784` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4a1784` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4a1784` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4a1784` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4a1784` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4a1784` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4a1784` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4a1784` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4a178c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4010, 8)` | Direct function call |
| 246 | `0x4a178c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4a178c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4a178c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4a178c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4a178c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4a178c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4a178c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4a178c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4a178c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4a178c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4a178c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4a1794` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x4a1794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4a1798` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x4a1798` | **CBRANCH** | `` | `(ram, 0x4a185c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4a179c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4a179c` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4a179c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4a17a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4a17b4` | **CALL** | `` | `(ram, 0x3241b0, 8), (unique, 0x100009de, 8), (unique, 0x100009e6, 8),...` | Direct function call |
| 274 | `0x4a17b4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4a17b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4a17b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4a17b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4a17b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4a17b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4a17b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4a17b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4a17b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4a17b4` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4a17b4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4a17b4` | **CAST** | `(unique, 0x100009de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 294 | `0x4a17b4` | **CAST** | `(unique, 0x100009e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 295 | `0x4a17c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4a17c4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4a17d4` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x4a17d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4a17dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 300 | `0x4a17e0` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x4a17e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 302 | `0x4a17ec` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 303 | `0x4a17ec` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 304 | `0x4a17ec` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 305 | `0x4a17f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 306 | `0x4a1800` | **FLOAT_ADD** | `(unique, 0x100009f2, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100009ee, 4)` | Floating-point addition |
| 307 | `0x4a1800` | **CAST** | `(unique, 0x100009ee, 4)` | `(stack, 0xfffffffffffffedc, 4)` | Type cast without changing bit representation |
| 308 | `0x4a1800` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| 309 | `0x4a180c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point addition |
| 310 | `0x4a1818` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee4, 4)` | Floating-point addition |
| 311 | `0x4a181c` | **PIECE** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff04, 4)` | Concatenate two values into a larger one |
| 312 | `0x4a181c` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 313 | `0x4a181c` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 314 | `0x4a1820` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x100009f6, 8), (unique, 0x100009fe, 8),...` | Direct function call |
| 315 | `0x4a1820` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5020, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4a1820` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4a1820` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4a1820` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4a1820` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4a1820` | **CAST** | `(unique, 0x100009f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 340 | `0x4a1820` | **CAST** | `(unique, 0x100009fe, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 341 | `0x4a1820` | **CAST** | `(unique, 0x10000a06, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 342 | `0x4a1824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4a1828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4a182c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x10000a0e, 8), (unique, 0x10000a16, 8)` | Direct function call |
| 345 | `0x4a182c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4a182c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4a182c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4a182c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4a182c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4a182c` | **COPY** | `(unique, 0x100008ad, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 370 | `0x4a182c` | **CAST** | `(unique, 0x10000a0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 371 | `0x4a182c` | **CAST** | `(unique, 0x10000a16, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 372 | `0x4a1834` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 373 | `0x4a1834` | **CBRANCH** | `` | `(ram, 0x4a1860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x4a1840` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 375 | `0x4a1840` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 376 | `0x4a1840` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4a1844` | **COPY** | `(unique, 0x10000362, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 378 | `0x4a1858` | **BRANCH** | `` | `(ram, 0x4a18d0, 1)` | Unconditional jump to target address |
| 379 | `0x4a185c` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4a185c` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4a185c` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4a1860` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 383 | `0x4a1860` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 384 | `0x4a1860` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 385 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 386 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 387 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 388 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 389 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 390 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 391 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 392 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 393 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 394 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 395 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000035b, 1)` | Direct copy/assignment of a value |
| 396 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 397 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 398 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 399 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 400 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 401 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 402 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 403 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 404 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 405 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 406 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 407 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 408 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 409 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 410 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 411 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 412 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 413 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 414 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 415 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 416 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 417 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 418 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 419 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 420 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 421 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 422 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 423 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 424 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 425 | `0x4a1884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 426 | `0x4a1884` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 427 | `0x4a1884` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 428 | `0x4a1884` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 429 | `0x4a1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 430 | `0x4a1890` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 431 | `0x4a1898` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x62, 4), (ram, 0xa76000, 4)` | Signed integer less-than (<) |
| 432 | `0x4a1898` | **CBRANCH** | `` | `(ram, 0x4a1dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 433 | `0x4a18a0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x4a18a4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 435 | `0x4a18a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000363, 1)` | Conditional branch based on boolean condition |
| 436 | `0x4a18a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000906, 8), (unique, 0x1000090e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4a18a4` | **BOOL_NEGATE** | `(unique, 0x10000363, 1)` | `(unique, 0x1000034d, 1)` | Boolean NOT (logical negation) |
| 438 | `0x4a18a4` | **COPY** | `(unique, 0x10000906, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 439 | `0x4a18a4` | **COPY** | `(unique, 0x1000090e, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 440 | `0x4a18a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 441 | `0x4a18a8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4a18a8` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4a18a8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4a18a8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4a18ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 446 | `0x4a18ac` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4a18ac` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4a18ac` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4a18ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4a18b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 451 | `0x4a18b4` | **COPY** | `(unique, 0x10000361, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 452 | `0x4a18b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76000, 4), (const, 0x1, 4)` | Integer addition |
| 453 | `0x4a18bc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x4a18c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 455 | `0x4a18c8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x7b000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x4a18c8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4a18c8` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4a18c8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(unique, 0x22f00, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4a18c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4a18cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0x2, 1)` | Store value to memory address |
| 461 | `0x4a18cc` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4a18cc` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4a18cc` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4a18cc` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4a18d0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x4a18d0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x4a18d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x7b000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x4a18d0` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4a18d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4a18d0` | **MULTIEQUAL** | `(unique, 0x1000034d, 1)` | `(unique, 0x10000362, 1), (unique, 0x10000361, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4a18d0` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4a18d0` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4a18d4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 494 | `0x4a18d4` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x14, 8)` | Integer multiplication |
| 495 | `0x4a18d4` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x100002d1, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 496 | `0x4a18d4` | **COPY** | `(unique, 0x1000094e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 497 | `0x4a18d4` | **COPY** | `(unique, 0x10000976, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 498 | `0x4a18d8` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 499 | `0x4a18d8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000094e, 8), (unique, 0x10000956, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4a18d8` | **MULTIEQUAL** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000976, 8), (unique, 0x1000097e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4a18d8` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4a18d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4a18d8` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4a18d8` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4a18d8` | **COPY** | `(unique, 0x100008b5, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 526 | `0x4a18dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 527 | `0x4a18dc` | **CBRANCH** | `` | `(ram, 0x4a1900, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 528 | `0x4a18e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x4a18e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4a18e4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4a18e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4a18ec` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x4a18ec` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4a18ec` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4a18ec` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4a18ec` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4a18ec` | **INT_ADD** | `(unique, 0x10000b30, 8)` | `(unique, 0x10000b28, 8), (unique, 0x100002d1, 8)` | Integer addition |
| 538 | `0x4a18ec` | **CAST** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000861, 8)` | Type cast without changing bit representation |
| 539 | `0x4a18ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b30, 8)` | Type cast without changing bit representation |
| 540 | `0x4a18f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a2e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 541 | `0x4a18f0` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4a18f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4a18f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4a18f0` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4a18f0` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4a18f8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 566 | `0x4a18f8` | **CBRANCH** | `` | `(ram, 0x4a18d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 567 | `0x4a18f8` | **COPY** | `(unique, 0x10000956, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 568 | `0x4a18f8` | **COPY** | `(unique, 0x1000097e, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 569 | `0x4a1904` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 570 | `0x4a1904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4a1910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 572 | `0x4a1910` | **CBRANCH** | `` | `(ram, 0x4a1918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 573 | `0x4a1914` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x4000, 8)` | Direct function call |
| 574 | `0x4a1914` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4a1914` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4a1914` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4a1914` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4a1914` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4a1918` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 599 | `0x4a1918` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4a1918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4a1918` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4a1918` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4a1918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4a191c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 625 | `0x4a191c` | **CBRANCH** | `` | `(ram, 0x4a1cc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 626 | `0x4a1920` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 627 | `0x4a1920` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 628 | `0x4a1920` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4a1920` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4a1924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 631 | `0x4a1924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4a1928` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x4a1928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4a192c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 635 | `0x4a192c` | **CBRANCH** | `` | `(ram, 0x4a1a60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 636 | `0x4a192c` | **INT_RIGHT** | `(unique, 0x100002c9, 1)` | `(unique, 0x10000a1e, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 637 | `0x4a192c` | **INT_AND** | `(unique, 0x100002ca, 1)` | `(unique, 0x100002c9, 1), (const, 0x1, 1)` | Bitwise AND |
| 638 | `0x4a192c` | **CAST** | `(unique, 0x10000a1e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 639 | `0x4a1930` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 640 | `0x4a1934` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 641 | `0x4a1934` | **CBRANCH** | `` | `(ram, 0x4a1cc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 642 | `0x4a1940` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 643 | `0x4a1948` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 644 | `0x4a194c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 645 | `0x4a1950` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x4a1954` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x4a1958` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 648 | `0x4a1960` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4a1960` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4a1960` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4a1960` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4a1960` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4a1960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4a1960` | **MULTIEQUAL** | `(unique, 0x10000350, 1)` | `(unique, 0x1000034d, 1), (unique, 0x10000353, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4a1960` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4a1960` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4a1960` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4a1964` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4a1974` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a3724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 674 | `0x4a1974` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4a1974` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4a1974` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4a1974` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4a1974` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4a1974` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4a1974` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4a1974` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4a1978` | **CBRANCH** | `` | `(ram, 0x4a19c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 693 | `0x4a1988` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 694 | `0x4a1990` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x62, 4), (ram, 0xa76000, 4)` | Signed integer less-than (<) |
| 695 | `0x4a1990` | **CBRANCH** | `` | `(ram, 0x4a1dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 696 | `0x4a1998` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100008ad, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x4a199c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 698 | `0x4a199c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000366, 1)` | Conditional branch based on boolean condition |
| 699 | `0x4a199c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008f6, 8), (unique, 0x100008fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4a199c` | **BOOL_NEGATE** | `(unique, 0x10000366, 1)` | `(unique, 0x10000350, 1)` | Boolean NOT (logical negation) |
| 701 | `0x4a199c` | **COPY** | `(unique, 0x100008f6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 702 | `0x4a199c` | **COPY** | `(unique, 0x100008fe, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 703 | `0x4a19a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x0, 1)` | Store value to memory address |
| 704 | `0x4a19a0` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4a19a0` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4a19a0` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4a19a0` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x4a19a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 709 | `0x4a19a4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4a19a4` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4a19a4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4a19a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4a19a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 714 | `0x4a19ac` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x100002cb, 2), (const, 0x2, 2)` | Integer subtraction |
| 715 | `0x4a19b0` | **COPY** | `(unique, 0x10000352, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 716 | `0x4a19b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76000, 4), (const, 0x1, 4)` | Integer addition |
| 717 | `0x4a19b8` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100008ad, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x4a19c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 719 | `0x4a19c0` | **SUBPIECE** | `(unique, 0x100002cb, 2)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x4a19c0` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4a19c0` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4a19c0` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(unique, 0x22f00, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4a19c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4a19c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x1, 1)` | Store value to memory address |
| 725 | `0x4a19c4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4a19c4` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4a19c4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4a19c4` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4a19c8` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x4a19c8` | **MULTIEQUAL** | `(unique, 0x10000351, 1)` | `(unique, 0x10000350, 1), (unique, 0x10000352, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x4a19c8` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x4a19c8` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x4a19cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100008b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 734 | `0x4a19cc` | **CBRANCH** | `` | `(ram, 0x4a1a44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 735 | `0x4a19d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x4a19d0` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4a19d0` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4a19d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4a19d4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 740 | `0x4a19d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 741 | `0x4a19dc` | **CBRANCH** | `` | `(ram, 0x4a1a44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 742 | `0x4a19e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4a19e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4a19f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a3724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 745 | `0x4a19f4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4a19f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4a19f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4a19f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4a19f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4a19f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4a19f4` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4a19f4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4a19f8` | **CBRANCH** | `` | `(ram, 0x4a1a44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 764 | `0x4a1a08` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 765 | `0x4a1a10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x62, 4), (ram, 0xa76000, 4)` | Signed integer less-than (<) |
| 766 | `0x4a1a10` | **CBRANCH** | `` | `(ram, 0x4a1dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 767 | `0x4a1a18` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100008ad, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x4a1a1c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 769 | `0x4a1a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000036d, 1)` | Conditional branch based on boolean condition |
| 770 | `0x4a1a1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008d6, 8), (unique, 0x100008de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x4a1a1c` | **BOOL_NEGATE** | `(unique, 0x1000036d, 1)` | `(unique, 0x10000351, 1)` | Boolean NOT (logical negation) |
| 772 | `0x4a1a1c` | **COPY** | `(unique, 0x100008d6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 773 | `0x4a1a1c` | **COPY** | `(unique, 0x100008de, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 774 | `0x4a1a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 775 | `0x4a1a20` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4a1a20` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4a1a20` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4a1a20` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4a1a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 780 | `0x4a1a24` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4a1a24` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4a1a24` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4a1a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x4a1a28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 785 | `0x4a1a2c` | **COPY** | `(unique, 0x10000354, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 786 | `0x4a1a30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76000, 4), (const, 0x1, 4)` | Integer addition |
| 787 | `0x4a1a34` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100008ad, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x4a1a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 789 | `0x4a1a3c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 790 | `0x4a1a3c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4a1a3c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4a1a3c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(unique, 0x22f00, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4a1a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x4a1a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8), (const, 0x1, 1)` | Store value to memory address |
| 795 | `0x4a1a40` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4a1a40` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4a1a40` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4a1a40` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x4a1a44` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 800 | `0x4a1a44` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4a1a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x4a1a44` | **MULTIEQUAL** | `(unique, 0x10000353, 1)` | `(unique, 0x10000351, 1), (unique, 0x10000351, 1), (unique, 0x10000351...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4a1a44` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4a1a44` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4a1a48` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x4a1a4c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x4a1a54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 822 | `0x4a1a58` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x40e0, 8)` | Signed integer less-than (<) |
| 823 | `0x4a1a58` | **CBRANCH** | `` | `(ram, 0x4a1960, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 824 | `0x4a1a68` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 825 | `0x4a1a74` | **BRANCH** | `` | `(ram, 0x4a1a7c, 1)` | Unconditional jump to target address |
| 826 | `0x4a1a7c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 827 | `0x4a1a7c` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 828 | `0x4a1a7c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4a1a7c` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4a1a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4a1a7c` | **MULTIEQUAL** | `(unique, 0x1000034f, 1)` | `(unique, 0x1000034d, 1), (unique, 0x1000034f, 1), (unique, 0x1000035a...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4a1a7c` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4a1a7c` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4a1a80` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 855 | `0x4a1a80` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x70200, 8), (const, 0xffffffffffffffe4, 8)` | Integer multiplication |
| 856 | `0x4a1a84` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 857 | `0x4a1a84` | **COPY** | `(unique, 0x10000916, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 858 | `0x4a1a84` | **COPY** | `(unique, 0x1000095e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 859 | `0x4a1a88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 860 | `0x4a1a88` | **MULTIEQUAL** | `(unique, 0x10000926, 8)` | `(unique, 0x10000916, 8), (unique, 0x1000091e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4a1a88` | **MULTIEQUAL** | `(unique, 0x1000096e, 8)` | `(unique, 0x1000095e, 8), (unique, 0x10000966, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4a1a88` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4a1a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x4a1a88` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x4a1a88` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x4a1a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x4a1a88` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000926, 8)` | Direct copy/assignment of a value |
| 888 | `0x4a1a88` | **COPY** | `(register, 0x40b0, 8)` | `(unique, 0x1000096e, 8)` | Direct copy/assignment of a value |
| 889 | `0x4a1a8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002d0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 890 | `0x4a1a8c` | **CBRANCH** | `` | `(ram, 0x4a1a98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 891 | `0x4a1a8c` | **INT_RIGHT** | `(unique, 0x100002cf, 1)` | `(unique, 0x10000a1f, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 892 | `0x4a1a8c` | **INT_AND** | `(unique, 0x100002d0, 1)` | `(unique, 0x100002cf, 1), (const, 0x1, 1)` | Bitwise AND |
| 893 | `0x4a1a8c` | **CAST** | `(unique, 0x10000a1f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 894 | `0x4a1a90` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 895 | `0x4a1a94` | **BRANCH** | `` | `(ram, 0x4a1aa0, 1)` | Unconditional jump to target address |
| 896 | `0x4a1a98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 897 | `0x4a1a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x4a1a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 899 | `0x4a1aa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 900 | `0x4a1aa0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4a1aa4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 902 | `0x4a1aa8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0xb700, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 903 | `0x4a1aa8` | **CBRANCH** | `` | `(ram, 0x4a1cc4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 904 | `0x4a1aac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 905 | `0x4a1aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x4a1ab0` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 907 | `0x4a1ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x4a1ac0` | **INT_ADD** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (unique, 0x10000608, 8)` | Integer addition |
| 909 | `0x4a1ac0` | **INT_ADD** | `(unique, 0x10000608, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 910 | `0x4a1ac0` | **CAST** | `(unique, 0x10000a20, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 911 | `0x4a1ac0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000a28, 8)` | Type cast without changing bit representation |
| 912 | `0x4a1ac4` | **INT_ADD** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (unique, 0x10000610, 8)` | Integer addition |
| 913 | `0x4a1ac4` | **INT_ADD** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 914 | `0x4a1ac4` | **CAST** | `(unique, 0x10000a30, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 915 | `0x4a1ac4` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 916 | `0x4a1ad0` | **CALL** | `` | `(ram, 0x3241b0, 8), (unique, 0x10000a40, 8), (register, 0x4008, 8), (...` | Direct function call |
| 917 | `0x4a1ad0` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4a1ad0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4a1ad0` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4a1ad0` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4a1ad0` | **CAST** | `(unique, 0x10000a40, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 942 | `0x4a1adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4a1ae0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4a1af0` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 945 | `0x4a1af4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4a1af8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 947 | `0x4a1afc` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 948 | `0x4a1b04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 949 | `0x4a1b08` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 950 | `0x4a1b08` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 951 | `0x4a1b08` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 952 | `0x4a1b10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 953 | `0x4a1b1c` | **FLOAT_ADD** | `(unique, 0x10000a4c, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000a48, 4)` | Floating-point addition |
| 954 | `0x4a1b1c` | **CAST** | `(unique, 0x10000a48, 4)` | `(stack, 0xfffffffffffffedc, 4)` | Type cast without changing bit representation |
| 955 | `0x4a1b1c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000a4c, 4)` | Type cast without changing bit representation |
| 956 | `0x4a1b28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point addition |
| 957 | `0x4a1b34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee4, 4)` | Floating-point addition |
| 958 | `0x4a1b38` | **PIECE** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff04, 4)` | Concatenate two values into a larger one |
| 959 | `0x4a1b38` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 960 | `0x4a1b38` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 961 | `0x4a1b3c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x10000a50, 8), (unique, 0x10000a58, 8),...` | Direct function call |
| 962 | `0x4a1b3c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5020, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4a1b3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4a1b3c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4a1b3c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4a1b3c` | **CAST** | `(unique, 0x10000a50, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 987 | `0x4a1b3c` | **CAST** | `(unique, 0x10000a58, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 988 | `0x4a1b3c` | **CAST** | `(unique, 0x10000a60, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 989 | `0x4a1b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x4a1b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x4a1b48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x10000a68, 8), (unique, 0x10000a70, 8)` | Direct function call |
| 992 | `0x4a1b48` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4a1b48` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4a1b48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4a1b48` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4a1b48` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4a1b48` | **CAST** | `(unique, 0x10000a68, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1017 | `0x4a1b48` | **CAST** | `(unique, 0x10000a70, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1018 | `0x4a1b50` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1019 | `0x4a1b50` | **CBRANCH** | `` | `(ram, 0x4a1a88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x4a1b50` | **COPY** | `(unique, 0x1000091e, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1021 | `0x4a1b50` | **COPY** | `(unique, 0x10000966, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1022 | `0x4a1b58` | **INT_ADD** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000a78, 8), (unique, 0x10000640, 8)` | Integer addition |
| 1023 | `0x4a1b58` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1024 | `0x4a1b58` | **INT_ADD** | `(unique, 0x10000640, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 1025 | `0x4a1b58` | **CAST** | `(unique, 0x10000a78, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1026 | `0x4a1b58` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a80, 8)` | Type cast without changing bit representation |
| 1027 | `0x4a1b5c` | **INT_ADD** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000a88, 8), (unique, 0x10000648, 8)` | Integer addition |
| 1028 | `0x4a1b5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1029 | `0x4a1b5c` | **INT_ADD** | `(unique, 0x10000648, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 1030 | `0x4a1b5c` | **CAST** | `(unique, 0x10000a88, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1031 | `0x4a1b5c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a90, 8)` | Type cast without changing bit representation |
| 1032 | `0x4a1b60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer addition |
| 1033 | `0x4a1b6c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 1034 | `0x4a1b6c` | **CBRANCH** | `` | `(ram, 0x4a1a7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x4a1b70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1036 | `0x4a1b7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x4a1b84` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1038 | `0x4a1b8c` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0xffff, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1039 | `0x4a1b90` | **COPY** | `(unique, 0x1000092e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1040 | `0x4a1b94` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4a1b94` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000092e, 8), (unique, 0x10000936, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4a1b94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4a1b94` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4a1b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4a1b94` | **MULTIEQUAL** | `(unique, 0x10000355, 1)` | `(unique, 0x1000034f, 1), (unique, 0x1000035a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4a1b94` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x4a1b94` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x4a1b94` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x4a1b98` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x4a1bac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a3724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1072 | `0x4a1bac` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4a1bac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4a1bac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4a1bac` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4a1bac` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4a1bb0` | **CBRANCH** | `` | `(ram, 0x4a1c08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x4a1bbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 1098 | `0x4a1bc4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x62, 4), (ram, 0xa76000, 4)` | Signed integer less-than (<) |
| 1099 | `0x4a1bc4` | **CBRANCH** | `` | `(ram, 0x4a1dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x4a1bd0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x4a1bd4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1102 | `0x4a1bd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000036f, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x4a1bd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008c6, 8), (unique, 0x100008ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4a1bd4` | **BOOL_NEGATE** | `(unique, 0x1000036f, 1)` | `(unique, 0x10000355, 1)` | Boolean NOT (logical negation) |
| 1105 | `0x4a1bd4` | **COPY** | `(unique, 0x100008c6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1106 | `0x4a1bd4` | **COPY** | `(unique, 0x100008ce, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1107 | `0x4a1bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x0, 1)` | Store value to memory address |
| 1108 | `0x4a1bd8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4a1bd8` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4a1bd8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4a1bd8` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x4a1bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1113 | `0x4a1bdc` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4a1bdc` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4a1bdc` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4a1bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x4a1be0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 1118 | `0x4a1be4` | **COPY** | `(unique, 0x10000359, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1119 | `0x4a1be8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76000, 4), (const, 0x1, 4)` | Integer addition |
| 1120 | `0x4a1bf8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1121 | `0x4a1bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x1, 1)` | Store value to memory address |
| 1122 | `0x4a1bfc` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4a1bfc` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4a1bfc` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(unique, 0x22f00, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4a1bfc` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x4a1c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1127 | `0x4a1c00` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1128 | `0x4a1c00` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4a1c00` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4a1c00` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4a1c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x4a1c04` | **BRANCH** | `` | `(ram, 0x4a1c0c, 1)` | Unconditional jump to target address |
| 1133 | `0x4a1c0c` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x4a1c0c` | **MULTIEQUAL** | `(unique, 0x10000356, 1)` | `(unique, 0x10000359, 1), (unique, 0x10000355, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4a1c0c` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x4a1c0c` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4a1c14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100008b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1138 | `0x4a1c14` | **CBRANCH** | `` | `(ram, 0x4a1c98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x4a1c18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1140 | `0x4a1c18` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x4a1c18` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x4a1c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x4a1c1c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1144 | `0x4a1c20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 1145 | `0x4a1c24` | **CBRANCH** | `` | `(ram, 0x4a1c98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x4a1c28` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x4a1c2c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x4a1c38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a3724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1149 | `0x4a1c38` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4a1c38` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4a1c38` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4a1c38` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4a1c3c` | **CBRANCH** | `` | `(ram, 0x4a1c90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x4a1c48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 1175 | `0x4a1c50` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x62, 4), (ram, 0xa76000, 4)` | Signed integer less-than (<) |
| 1176 | `0x4a1c50` | **CBRANCH** | `` | `(ram, 0x4a1dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x4a1c5c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x4a1c60` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1179 | `0x4a1c60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000376, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x4a1c60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008b6, 8), (unique, 0x100008be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4a1c60` | **BOOL_NEGATE** | `(unique, 0x10000376, 1)` | `(unique, 0x10000356, 1)` | Boolean NOT (logical negation) |
| 1182 | `0x4a1c60` | **COPY** | `(unique, 0x100008b6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1183 | `0x4a1c60` | **COPY** | `(unique, 0x100008be, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1184 | `0x4a1c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 1185 | `0x4a1c64` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4a1c64` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4a1c64` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4a1c64` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x4a1c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1190 | `0x4a1c68` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4a1c68` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4a1c68` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4a1c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x4a1c6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 1195 | `0x4a1c70` | **COPY** | `(unique, 0x10000358, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1196 | `0x4a1c74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76000, 4), (const, 0x1, 4)` | Integer addition |
| 1197 | `0x4a1c84` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x4a1c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x1, 1)` | Store value to memory address |
| 1199 | `0x4a1c88` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4a1c88` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4a1c88` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(unique, 0x22f00, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4a1c88` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x4a1c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1204 | `0x4a1c8c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1205 | `0x4a1c8c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4a1c8c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4a1c8c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4a1c8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x4a1c98` | **INT_ADD** | `(unique, 0x10000aa0, 8)` | `(unique, 0x10000a98, 8), (unique, 0x10000650, 8)` | Integer addition |
| 1210 | `0x4a1c98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1211 | `0x4a1c98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1212 | `0x4a1c98` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x4a1c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x4a1c98` | **MULTIEQUAL** | `(unique, 0x1000035a, 1)` | `(unique, 0x10000356, 1), (unique, 0x10000356, 1), (unique, 0x10000356...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x4a1c98` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x4a1c98` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x4a1c98` | **INT_ADD** | `(unique, 0x10000650, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 1238 | `0x4a1c98` | **CAST** | `(unique, 0x10000a98, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1239 | `0x4a1c98` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aa0, 8)` | Type cast without changing bit representation |
| 1240 | `0x4a1c9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x4a1ca0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x4a1ca8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1243 | `0x4a1cb0` | **INT_ADD** | `(register, 0x4048, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1244 | `0x4a1cbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1245 | `0x4a1cbc` | **CBRANCH** | `` | `(ram, 0x4a1b94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x4a1cbc` | **COPY** | `(unique, 0x10000936, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1247 | `0x4a1cc4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1248 | `0x4a1cc4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1249 | `0x4a1cc4` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4a1cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x4a1cc4` | **MULTIEQUAL** | `(unique, 0x1000034e, 1)` | `(unique, 0x1000034d, 1), (unique, 0x1000034d, 1), (unique, 0x1000034f...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x4a1cc4` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x4a1cc4` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4a1cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x4a1cd8` | **BRANCH** | `` | `(ram, 0x4a1d20, 1)` | Unconditional jump to target address |
| 1265 | `0x4a1ce4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 1266 | `0x4a1cec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x62, 4), (ram, 0xa76000, 4)` | Signed integer less-than (<) |
| 1267 | `0x4a1cec` | **CBRANCH** | `` | `(ram, 0x4a1dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x4a1cf4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x4a1cf8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1270 | `0x4a1cf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000377, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x4a1cf8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008e6, 8), (unique, 0x100008ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x4a1cf8` | **BOOL_NEGATE** | `(unique, 0x10000377, 1)` | `(unique, 0x1000035b, 1)` | Boolean NOT (logical negation) |
| 1273 | `0x4a1cf8` | **COPY** | `(unique, 0x100008e6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1274 | `0x4a1cf8` | **COPY** | `(unique, 0x100008ee, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1275 | `0x4a1cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 1)` | Store value to memory address |
| 1276 | `0x4a1cfc` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4a1cfc` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4a1cfc` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4a1cfc` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x4a1d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1281 | `0x4a1d00` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4a1d00` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4a1d00` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4a1d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x4a1d04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76000, 4)` | Sign-extend integer to a larger bit-width |
| 1286 | `0x4a1d08` | **COPY** | `(unique, 0x10000360, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1287 | `0x4a1d0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76000, 4), (const, 0x1, 4)` | Integer addition |
| 1288 | `0x4a1d10` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1289 | `0x4a1d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1290 | `0x4a1d18` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x7b000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1291 | `0x4a1d18` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4a1d18` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4a1d18` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(unique, 0x22f00, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4a1d18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x4a1d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x3, 1)` | Store value to memory address |
| 1296 | `0x4a1d1c` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4a1d1c` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4a1d1c` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4a1d1c` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x4a1d20` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 1301 | `0x4a1d20` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1302 | `0x4a1d20` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x7b000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4a1d20` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x4a1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4a1d20` | **MULTIEQUAL** | `(unique, 0x1000035b, 1)` | `(unique, 0x1000034e, 1), (unique, 0x10000360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x4a1d20` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4a1d20` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x4a1d24` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 1318 | `0x4a1d24` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x1c, 8)` | Integer multiplication |
| 1319 | `0x4a1d24` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x100002d9, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 1320 | `0x4a1d24` | **COPY** | `(unique, 0x1000093e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1321 | `0x4a1d24` | **COPY** | `(unique, 0x10000986, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 1322 | `0x4a1d28` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1323 | `0x4a1d28` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000093e, 8), (unique, 0x10000946, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4a1d28` | **MULTIEQUAL** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000986, 8), (unique, 0x1000098e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4a1d28` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4a1d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4a1d28` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4a1d28` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4a1d2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 1339 | `0x4a1d2c` | **CBRANCH** | `` | `(ram, 0x4a1860, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x4a1d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1341 | `0x4a1d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x4a1d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x4a1d38` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x4a1d3c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x4a1d40` | **PTRADD** | `(unique, 0x10000760, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x4a1d40` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x4a1d40` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x4a1d40` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x4a1d40` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x4a1d40` | **INT_ADD** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000aa8, 8), (unique, 0x100002d9, 8)` | Integer addition |
| 1351 | `0x4a1d40` | **CAST** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000871, 8)` | Type cast without changing bit representation |
| 1352 | `0x4a1d40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ab0, 8)` | Type cast without changing bit representation |
| 1353 | `0x4a1d44` | **INT_ADD** | `(unique, 0x10000ac0, 8)` | `(unique, 0x10000ab8, 8), (const, 0xc, 8)` | Integer addition |
| 1354 | `0x4a1d44` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 1355 | `0x4a1d44` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1356 | `0x4a1d44` | **INT_ADD** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000ac8, 8), (const, 0x14, 8)` | Integer addition |
| 1357 | `0x4a1d44` | **CAST** | `(unique, 0x10000ab8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1358 | `0x4a1d44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ac0, 8)` | Type cast without changing bit representation |
| 1359 | `0x4a1d44` | **CAST** | `(unique, 0x10000ac8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1360 | `0x4a1d44` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000ad0, 8)` | Type cast without changing bit representation |
| 1361 | `0x4a1d48` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000088d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1362 | `0x4a1d48` | **INT_RIGHT** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000ad8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1363 | `0x4a1d48` | **CAST** | `(unique, 0x10000ad8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1364 | `0x4a1d4c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 1365 | `0x4a1d4c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1366 | `0x4a1d4c` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x4a1d50` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1368 | `0x4a1d50` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000895, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1369 | `0x4a1d50` | **INT_RIGHT** | `(unique, 0x10000895, 8)` | `(unique, 0x10000ae0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1370 | `0x4a1d50` | **CAST** | `(unique, 0x10000ae0, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1371 | `0x4a1d58` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1372 | `0x4a1d5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 1373 | `0x4a1d60` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000089d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1374 | `0x4a1d60` | **INT_RIGHT** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000ae8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1375 | `0x4a1d60` | **CAST** | `(unique, 0x10000ae8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1376 | `0x4a1d68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 1377 | `0x4a1d6c` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 1378 | `0x4a1d6c` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1379 | `0x4a1d6c` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1380 | `0x4a1d74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 1381 | `0x4a1d80` | **FLOAT_ADD** | `(unique, 0x10000af4, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000af0, 4)` | Floating-point addition |
| 1382 | `0x4a1d80` | **CAST** | `(unique, 0x10000af0, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Type cast without changing bit representation |
| 1383 | `0x4a1d80` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000af4, 4)` | Type cast without changing bit representation |
| 1384 | `0x4a1d8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 1385 | `0x4a1d94` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1386 | `0x4a1d98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point addition |
| 1387 | `0x4a1d9c` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100008a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1388 | `0x4a1d9c` | **PIECE** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff04, 4)` | Concatenate two values into a larger one |
| 1389 | `0x4a1d9c` | **INT_RIGHT** | `(unique, 0x100008a5, 8)` | `(unique, 0x10000af8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1390 | `0x4a1d9c` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1391 | `0x4a1d9c` | **CAST** | `(unique, 0x10000af8, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1392 | `0x4a1da0` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x10000b00, 8), (unique, 0x10000b08, 8),...` | Direct function call |
| 1393 | `0x4a1da0` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4a1da0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4a1da0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4a1da0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5020, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4a1da0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4a1da0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4a1da0` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4a1da0` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4a1da0` | **CAST** | `(unique, 0x10000b00, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1412 | `0x4a1da0` | **CAST** | `(unique, 0x10000b08, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1413 | `0x4a1da0` | **CAST** | `(unique, 0x10000b10, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1414 | `0x4a1da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x4a1da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x4a1dac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x10000b18, 8), (unique, 0x10000b20, 8)` | Direct function call |
| 1417 | `0x4a1dac` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4a1dac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4a1dac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4a1dac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4a1dac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4a1dac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4a1dac` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4a1dac` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4a1dac` | **CAST** | `(unique, 0x10000b18, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1436 | `0x4a1dac` | **CAST** | `(unique, 0x10000b20, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1437 | `0x4a1db4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1438 | `0x4a1db4` | **CBRANCH** | `` | `(ram, 0x4a1d28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x4a1db4` | **COPY** | `(unique, 0x10000946, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 1440 | `0x4a1db4` | **COPY** | `(unique, 0x1000098e, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 97 | 5298 | 5201 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5298 | 5299 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5299 | 5300 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5300 | 5301 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5301 | 5302 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5302 | 5303 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5303 | 5304 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5304 | 5305 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5305 | 5306 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5306 | 5307 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5307 | 5308 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5308 | 5309 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5309 | 5334 | 25 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5333 | 5334 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5310 | 5333 | 23 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5320 | 5334 | 14 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5310 | 5332 | 22 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5324 | 5332 | 8 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5316 | 5326 | 10 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5316 | 5325 | 9 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5317 | 5325 | 8 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5325 | 5327 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5324 | 5328 | 4 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5311 | 5328 | 17 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5311 | 5312 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5312 | 5313 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5313 | 5328 | 15 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5314 | 5323 | 9 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5314 | 5322 | 8 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5315 | 5322 | 7 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5322 | 5324 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5327 | 5330 | 3 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5329 | 5330 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5318 | 5329 | 11 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5318 | 5319 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5319 | 5330 | 11 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1688 | 6789 | 5101 |
| local_150 | (register, 0x4040, 8) | ? | — | 1359 | 4647 | 3288 |
| local_150 | (register, 0x4048, 8) | ? | — | 1591 | 4647 | 3056 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 1591 | 4647 | 3056 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1419 | 2140 | 721 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1529 | 2137 | 608 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 713 | 2149 | 1436 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 819 | 2144 | 1325 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1077 | 2147 | 1070 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 505 | 2153 | 1648 |
| pCVar2 | (unique, 0x100008b6, 8) | ? | — | 2137 | 6719 | 4582 |
| pCVar2 | (unique, 0x100008be, 8) | ? | — | 2137 | 6720 | 4583 |
| pCVar2 | (unique, 0x100008c6, 8) | ? | — | 2140 | 6721 | 4581 |
| pCVar2 | (unique, 0x100008ce, 8) | ? | — | 2140 | 6722 | 4582 |
| pCVar2 | (unique, 0x100008d6, 8) | ? | — | 2144 | 6723 | 4579 |
| pCVar2 | (unique, 0x100008de, 8) | ? | — | 2144 | 6724 | 4580 |
| pCVar2 | (unique, 0x100008e6, 8) | ? | — | 2147 | 6725 | 4578 |
| pCVar2 | (unique, 0x100008ee, 8) | ? | — | 2147 | 6726 | 4579 |
| pCVar2 | (unique, 0x100008f6, 8) | ? | — | 2149 | 6727 | 4578 |
| pCVar2 | (unique, 0x100008fe, 8) | ? | — | 2149 | 6728 | 4579 |
| pCVar2 | (unique, 0x10000906, 8) | ? | — | 2153 | 6729 | 4576 |
| pCVar2 | (unique, 0x1000090e, 8) | ? | — | 2153 | 6730 | 4577 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 596 | 3065 | 2469 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 1313 | 1340 | 27 |
| pCVar4 | (unique, 0x100008ad, 8) | ? | — | 6487 | 6717 | 230 |
| cVar5 | (unique, 0x100008b5, 1) | ? | — | 739 | 6718 | 5979 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4787 | 4787 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4787 | 4828 | 41 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4788 | 4789 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4789 | 4828 | 39 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4790 | 4828 | 38 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4790 | 4791 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4791 | 4792 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4792 | 4793 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4793 | 4794 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4794 | 6698 | 1904 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4795 | 4796 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4796 | 4797 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4797 | 4798 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4798 | 4799 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4799 | 5052 | 253 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4800 | 4801 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4801 | 4826 | 25 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4825 | 4826 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4802 | 4825 | 23 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4812 | 4826 | 14 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4802 | 4824 | 22 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4816 | 4824 | 8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4816 | 4820 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4803 | 4820 | 17 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4803 | 5054 | 251 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4804 | 4805 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4805 | 4820 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4806 | 4815 | 9 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4806 | 4814 | 8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4807 | 4814 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 4814 | 4816 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5059 | 5077 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5077 | 5078 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5078 | 5103 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5102 | 5103 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5079 | 5102 | 23 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5089 | 5103 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5079 | 5101 | 22 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5093 | 5101 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5085 | 5095 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5085 | 5094 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5086 | 5094 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5094 | 5095 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5093 | 5097 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5080 | 5097 | 17 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5080 | 5080 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5061 | 5081 | 20 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5081 | 5082 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5082 | 5097 | 15 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5083 | 5092 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5083 | 5091 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5084 | 5091 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5091 | 5093 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5063 | 5087 | 24 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5087 | 5088 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5088 | 5088 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 4711 | 6699 | 1988 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 4711 | 4711 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 1677 | 5386 | 3709 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5386 | 5387 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5387 | 5388 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5388 | 5389 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5389 | 5390 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5390 | 5391 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5391 | 5392 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5392 | 5393 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5393 | 5418 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5417 | 5418 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5394 | 5417 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5404 | 5418 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5394 | 5416 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5408 | 5416 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5400 | 5410 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5400 | 5409 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5401 | 5409 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5409 | 5411 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5408 | 5412 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5395 | 5412 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5395 | 5396 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5396 | 5397 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5397 | 5412 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5398 | 5407 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5398 | 5406 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5399 | 5406 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5406 | 5408 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5411 | 5414 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5413 | 5414 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5402 | 5413 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5402 | 5403 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5403 | 5414 | 11 |
| lVar11 | (unique, 0x10000916, 8) | ? | — | 3130 | 6731 | 3601 |
| lVar11 | (unique, 0x1000091e, 8) | ? | — | 3130 | 6732 | 3602 |
| lVar11 | (unique, 0x10000926, 8) | ? | — | 3130 | 6733 | 3603 |
| lVar11 | (unique, 0x1000093e, 8) | ? | — | 3351 | 6736 | 3385 |
| lVar11 | (unique, 0x10000946, 8) | ? | — | 3351 | 6737 | 3386 |
| lVar11 | (unique, 0x1000094e, 8) | ? | — | 3367 | 6738 | 3371 |
| lVar11 | (unique, 0x10000956, 8) | ? | — | 3367 | 6739 | 3372 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1381 | 6545 | 5164 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1422 | 6548 | 5126 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1491 | 6555 | 5064 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1532 | 6558 | 5026 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 888 | 3351 | 2463 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 435 | 3367 | 2932 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 1605 | 4352 | 2747 |
| iVar12 | (register, 0x4048, 4) | ? | — | 1134 | 4352 | 3218 |
| iVar12 | (register, 0x4048, 4) | ? | — | 4351 | 4352 | 1 |
| local_88 | (register, 0x5000, 4) | ? | — | 1673 | 5511 | 3838 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5511 | 5512 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5512 | 5513 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5513 | 5514 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5514 | 5515 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5515 | 5516 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5516 | 5517 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5517 | 5518 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5518 | 5519 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5519 | 5544 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5543 | 5544 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5520 | 5543 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5530 | 5544 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5520 | 5542 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5534 | 5542 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5526 | 5536 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5526 | 5535 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5527 | 5535 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5535 | 5537 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5534 | 5538 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5521 | 5538 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5521 | 5522 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5522 | 5523 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5523 | 5538 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5524 | 5533 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5524 | 5532 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5525 | 5532 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5532 | 5534 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5537 | 5540 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5539 | 5540 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5528 | 5539 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5528 | 5529 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5529 | 5540 | 11 |
| pVerts | (register, 0x40a0, 8) | ? | — | 610 | 1480 | 870 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1321 | 3420 | 2099 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 640 | 3422 | 2782 |
| lVar13 | (unique, 0x7b000, 8) | ? | — | 435 | 6739 | 6304 |
| lVar13 | (unique, 0x7b000, 8) | ? | — | 888 | 6737 | 5849 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 3347 | 3353 | 6 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 868 | 3353 | 2485 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 3356 | 3366 | 10 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 416 | 3366 | 2950 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 1130 | 6742 | 5612 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 3419 | 3420 | 1 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 1106 | 3420 | 2314 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 841 | 4450 | 3609 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 841 | 3422 | 2581 |
| pCVar14 | (unique, 0x24100, 8) | ? | — | 3363 | 6505 | 3142 |
| pCVar14 | (unique, 0x48400, 8) | ? | — | 601 | 6541 | 5940 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 666 | 6525 | 5859 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 3363 | 6525 | 3162 |
| piVar15 | (register, 0x40a8, 8) | ? | — | 1149 | 6783 | 5634 |
| pCVar16 | (unique, 0x48700, 8) | ? | — | 603 | 6542 | 5939 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 666 | 6526 | 5860 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 3372 | 6506 | 3134 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 3372 | 6526 | 3154 |
| pPlane | (unique, 0x23700, 8) | ? | — | 3369 | 6562 | 3193 |
| pPlane | (register, 0x40b0, 8) | ? | — | 1370 | 6562 | 5192 |
| pPlane | (register, 0x40b0, 8) | ? | — | 3369 | 6542 | 3173 |
| bVar6 | (unique, 0x1000034d, 1) | ? | — | 6265 | 6287 | 22 |
| bVar6 | (unique, 0x1000034e, 1) | ? | — | 6266 | 6279 | 13 |
| bVar6 | (unique, 0x1000034f, 1) | ? | — | 6266 | 6273 | 7 |
| bVar6 | (unique, 0x10000350, 1) | ? | — | 6268 | 6290 | 22 |
| bVar6 | (unique, 0x10000351, 1) | ? | — | 6269 | 6297 | 28 |
| bVar6 | (unique, 0x10000352, 1) | ? | — | 6269 | 6270 | 1 |
| bVar6 | (unique, 0x10000353, 1) | ? | — | 6266 | 6271 | 5 |
| bVar6 | (unique, 0x10000354, 1) | ? | — | 6271 | 6272 | 1 |
| bVar6 | (unique, 0x10000355, 1) | ? | — | 6273 | 6299 | 26 |
| bVar6 | (unique, 0x10000356, 1) | ? | — | 6274 | 6306 | 32 |
| bVar6 | (unique, 0x10000358, 1) | ? | — | 6276 | 6278 | 2 |
| bVar6 | (unique, 0x10000359, 1) | ? | — | 6274 | 6277 | 3 |
| bVar6 | (unique, 0x1000035a, 1) | ? | — | 6267 | 6278 | 11 |
| bVar6 | (unique, 0x1000035b, 1) | ? | — | 6279 | 6624 | 345 |
| bVar6 | (unique, 0x10000360, 1) | ? | — | 6279 | 6284 | 5 |
| bVar6 | (unique, 0x10000361, 1) | ? | — | 6265 | 6285 | 20 |
| bVar6 | (unique, 0x10000362, 1) | ? | — | 6265 | 6286 | 21 |
| bVar6 | (register, 0x4000, 1) | ? | — | 62 | 6262 | 6200 |
| bVar6 | (register, 0x4000, 1) | ? | — | 403 | 408 | 5 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 1595 | 1596 | 1 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1298 | 1302 | 4 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1370 | 1375 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1480 | 1485 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 666 | 671 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 772 | 777 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1029 | 1033 | 4 |
| bVar7 | (register, 0x4000, 1) | ? | — | 457 | 461 | 4 |
| m | (register, 0x4000, 8) | ? | — | 102 | 2829 | 2727 |
| m | (register, 0x4000, 8) | ? | — | 69 | 2829 | 2760 |
| m | (register, 0x4000, 8) | ? | — | 87 | 2829 | 2742 |
| vecMin | (register, 0x4000, 8) | ? | — | 251 | 6757 | 6506 |
| pP | (unique, 0x23700, 8) | ? | — | 2902 | 6561 | 3659 |
| pP | (unique, 0x24100, 8) | ? | — | 2902 | 6541 | 3639 |
| pP | (register, 0x4010, 8) | ? | — | 1370 | 6561 | 5191 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 857 | 4315 | 3458 |
| iVar8 | (unique, 0x56900, 4) | ? | — | 655 | 4315 | 3660 |
| iVar8 | (register, 0x4040, 4) | ? | — | 635 | 3065 | 2430 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 857 | 4315 | 3458 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1130 | 6741 | 5611 |
| lVar9 | (unique, 0x100002d1, 8) | ? | — | 431 | 6608 | 6177 |
| lVar9 | (unique, 0x100002d9, 8) | ? | — | 884 | 6610 | 5726 |
| lVar9 | (unique, 0x1000092e, 8) | ? | — | 3195 | 6734 | 3539 |
| lVar9 | (unique, 0x10000936, 8) | ? | — | 3195 | 6735 | 3540 |
| lVar9 | (unique, 0x1000095e, 8) | ? | — | 3374 | 6740 | 3366 |
| lVar9 | (unique, 0x10000966, 8) | ? | — | 3374 | 6741 | 3367 |
| lVar9 | (unique, 0x1000096e, 8) | ? | — | 3374 | 6742 | 3368 |
| lVar9 | (unique, 0x10000976, 8) | ? | — | 4454 | 6743 | 2289 |
| lVar9 | (unique, 0x1000097e, 8) | ? | — | 4454 | 6744 | 2290 |
| lVar9 | (unique, 0x10000986, 8) | ? | — | 4455 | 6745 | 2290 |
| lVar9 | (unique, 0x1000098e, 8) | ? | — | 4455 | 6746 | 2291 |
| lVar9 | (register, 0x4040, 8) | ? | — | 1042 | 6564 | 5522 |
| lVar9 | (register, 0x4040, 8) | ? | — | 1080 | 6567 | 5487 |
| lVar9 | (register, 0x4040, 8) | ? | — | 470 | 6487 | 6017 |
| lVar9 | (register, 0x4040, 8) | ? | — | 508 | 6490 | 5982 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1585 | 3195 | 1610 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1340 | 6734 | 5394 |
| lVar9 | (register, 0x4048, 8) | ? | — | 644 | 6506 | 5862 |
| lVar9 | (register, 0x4048, 8) | ? | — | 678 | 6509 | 5831 |
| lVar9 | (register, 0x4048, 8) | ? | — | 716 | 6512 | 5796 |
| lVar9 | (register, 0x4048, 8) | ? | — | 784 | 6519 | 5735 |
| lVar9 | (register, 0x4048, 8) | ? | — | 822 | 6522 | 5700 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1150 | 6733 | 5583 |
| pCVar17 | (register, 0x40b8, 8) | ? | — | 254 | 6570 | 6316 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 136 | 1673 | 1537 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 158 | 1677 | 1519 |
| pA | (register, 0x4000, 8) | ? | — | 6470 | 6749 | 279 |
| pEntity | (register, 0x4010, 8) | ? | — | 62 | 6748 | 6686 |
| pB | (register, 0x4008, 8) | ? | — | 6750 | 6750 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pA | CColSphere * | 1 |
| pEntity | CEntity * | 1 |
| pB | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a18d0 | MULTIEQUAL@0x4a18d8 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a18d8 | INDIRECT@0x4a1914, MULTIEQUAL@0x4a1918, INDIRECT@0x4a18f0 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1918 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4, MULTIEQUAL@0x4a1cc4 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1960 | INDIRECT@0x4a1974 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1a44 | MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1a7c | MULTIEQUAL@0x4a1a88 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1a88 | INDIRECT@0x4a1ad0, MULTIEQUAL@0x4a1cc4 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1b94 | INDIRECT@0x4a1bac |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1c98 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1b94 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1cc4 | MULTIEQUAL@0x4a1d20 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1d20 | MULTIEQUAL@0x4a1d28 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4a1d28 | INDIRECT@0x4a1da0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4a1b94 | SUBPIECE@0x4a1c8c, INT_ADD@0x4a1cb0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a1bd4 | STORE@0x4a1bdc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a1c60 | STORE@0x4a1c68 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a199c | STORE@0x4a19a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a1a1c | STORE@0x4a1a24 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a1cf8 | STORE@0x4a1d00 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a18a4 | STORE@0x4a18ac |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a16cc | INDIRECT@0x4a16d8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a18d0 | MULTIEQUAL@0x4a18d8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a18d8 | INDIRECT@0x4a1914, MULTIEQUAL@0x4a1918, INDIRECT@0x4a18f0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a1918 | MULTIEQUAL@0x4a1a7c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a1a7c | MULTIEQUAL@0x4a1a88 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a1a88 | INDIRECT@0x4a1ad0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a1b94 | INDIRECT@0x4a1bac |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x4a1c98 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1b94 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a18d0 | MULTIEQUAL@0x4a18d8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a18d8 | INDIRECT@0x4a1914, MULTIEQUAL@0x4a1918, INDIRECT@0x4a18f0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a1918 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1960 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a1960 | INDIRECT@0x4a1974 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a1a44 | MULTIEQUAL@0x4a1960 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a1a7c | MULTIEQUAL@0x4a1a88 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a1a88 | INDIRECT@0x4a1ad0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a1b94 | INDIRECT@0x4a1bac |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4a1c98 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1b94 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a18d0 | MULTIEQUAL@0x4a18d8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a18d8 | INDIRECT@0x4a1914, MULTIEQUAL@0x4a1918, INDIRECT@0x4a18f0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1918 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4, MULTIEQUAL@0x4a1cc4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1960 | INDIRECT@0x4a1974 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1a44 | MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1a7c | MULTIEQUAL@0x4a1a88 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1a88 | INDIRECT@0x4a1ad0, MULTIEQUAL@0x4a1cc4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1b94 | INDIRECT@0x4a1bac |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1c98 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1b94 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1cc4 | MULTIEQUAL@0x4a1d20 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1d20 | MULTIEQUAL@0x4a1d28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4a1d28 | INDIRECT@0x4a1da0 |
| lVar11 | (unique, 0x10000926, 8) | 0x4a1a88 | COPY@0x4a1a88 |
| lVar11 | (register, 0x40a0, 8) | 0x4a1d28 | INT_ADD@0x4a1d28, INT_SLESS@0x4a1d2c |
| lVar11 | (register, 0x40a8, 8) | 0x4a18d8 | INT_ADD@0x4a18d8, INT_SLESS@0x4a18dc |
| iVar12 | (register, 0x4048, 4) | 0x4a1aa0 | INT_SEXT@0x4a1aa4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a18d0 | MULTIEQUAL@0x4a18d8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a18d8 | INDIRECT@0x4a1914, MULTIEQUAL@0x4a1918, INDIRECT@0x4a18f0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1918 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4, MULTIEQUAL@0x4a1cc4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1960 | INDIRECT@0x4a1974 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1a44 | MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1a7c | MULTIEQUAL@0x4a1a88 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1a88 | INDIRECT@0x4a1ad0, MULTIEQUAL@0x4a1cc4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1b94 | INDIRECT@0x4a1bac |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1c98 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1b94 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1cc4 | MULTIEQUAL@0x4a1d20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1d20 | MULTIEQUAL@0x4a1d28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4a1d28 | INDIRECT@0x4a1da0 |
| lVar13 | (register, 0x40a0, 8) | 0x4a1d20 | SUBPIECE@0x4a1d20 |
| lVar13 | (register, 0x40a8, 8) | 0x4a18d0 | SUBPIECE@0x4a18d0 |
| lVar13 | (register, 0x40e0, 8) | 0x4a1a7c | SUBPIECE@0x4a1a7c |
| lVar13 | (register, 0x40e0, 8) | 0x4a1960 | SUBPIECE@0x4a19c0, INT_ADD@0x4a1a44 |
| pCVar14 | (register, 0x40a8, 8) | 0x4a1960 | CALL@0x4a1974, CALL@0x4a19f4, PTRADD@0x4a1a48 |
| pCVar16 | (register, 0x40b0, 8) | 0x4a1960 | CALL@0x4a1974, PTRSUB@0x4a19d0, CALL@0x4a19f4, PTRADD@0x4a1a4c |
| pPlane | (register, 0x40b0, 8) | 0x4a1b94 | CALL@0x4a1bac, PTRSUB@0x4a1c18, CALL@0x4a1c38, PTRADD@0x4a1ca0 |
| bVar6 | (unique, 0x1000034d, 1) | 0x4a18d0 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4, MULTIEQUAL@0x4a1cc4, BOO... |
| bVar6 | (unique, 0x1000034e, 1) | 0x4a1cc4 | MULTIEQUAL@0x4a1d20 |
| bVar6 | (unique, 0x1000034f, 1) | 0x4a1a7c | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1b94, MULTIEQUAL@0x4a1cc4 |
| bVar6 | (unique, 0x10000350, 1) | 0x4a1960 | BOOL_NEGATE@0x4a199c, MULTIEQUAL@0x4a19c8 |
| bVar6 | (unique, 0x10000351, 1) | 0x4a19c8 | BOOL_NEGATE@0x4a1a1c, MULTIEQUAL@0x4a1a44, MULTIEQUAL@0x4a1a44, MULTIEQUAL@0x4a1a44 |
| bVar6 | (unique, 0x10000353, 1) | 0x4a1a44 | MULTIEQUAL@0x4a1960, MULTIEQUAL@0x4a1cc4 |
| bVar6 | (unique, 0x10000355, 1) | 0x4a1b94 | BOOL_NEGATE@0x4a1bd4, MULTIEQUAL@0x4a1c0c |
| bVar6 | (unique, 0x10000356, 1) | 0x4a1c0c | BOOL_NEGATE@0x4a1c60, MULTIEQUAL@0x4a1c98, MULTIEQUAL@0x4a1c98, MULTIEQUAL@0x4a1c98 |
| bVar6 | (unique, 0x1000035a, 1) | 0x4a1c98 | MULTIEQUAL@0x4a1a7c, MULTIEQUAL@0x4a1b94 |
| bVar6 | (unique, 0x1000035b, 1) | 0x4a1d20 | COPY@0x4a1884, BOOL_NEGATE@0x4a1cf8 |
| m | (register, 0x4000, 8) | 0x4a16cc | CALL@0x4a16d8 |
| pP | (register, 0x4010, 8) | 0x4a1b94 | CALL@0x4a1bac, CALL@0x4a1c38, PTRADD@0x4a1c9c |
| iVar8 | (register, 0x40c8, 4) | 0x4a1960 | SUBPIECE@0x4a1a3c, INT_ADD@0x4a1a54 |
| lVar9 | (unique, 0x100002d1, 8) | 0x4a18d8 | INT_ADD@0x4a18d4, INT_ADD@0x4a18ec |
| lVar9 | (unique, 0x100002d9, 8) | 0x4a1d28 | INT_ADD@0x4a1d24, INT_ADD@0x4a1d40 |
| lVar9 | (unique, 0x1000096e, 8) | 0x4a1a88 | COPY@0x4a1a88 |
| lVar9 | (register, 0x4048, 8) | 0x4a1b94 | SUBPIECE@0x4a1c00, INT_ADD@0x4a1ca8, INT_SLESS@0x4a1cbc |

### SSA Def-Use Graph

Nodes: 295 | Edges: 782

## Decompiler AST

Nodes: 2955 | Edges: 2954

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a1660 | — |
| block_1 | BlockNode | B1 | 0x4a1698 | — |
| block_2 | BlockNode | B2 | 0x4a16ac | — |
| block_3 | BlockNode | B3 | 0x4a16b4 | — |
| block_4 | BlockNode | B4 | 0x4a16cc | — |
| block_5 | BlockNode | B5 | 0x4a179c | — |
| block_6 | BlockNode | B6 | 0x4a1860 | — |
| block_7 | BlockNode | B7 | 0x4a1838 | — |
| block_8 | BlockNode | B8 | 0x4a18d0 | — |
| block_9 | BlockNode | B9 | 0x4a18d8 | — |
| block_10 | BlockNode | B10 | 0x4a1900 | — |
| block_11 | BlockNode | B11 | 0x4a1914 | — |
| block_12 | BlockNode | B12 | 0x4a1918 | — |
| block_13 | BlockNode | B13 | 0x4a1920 | — |
| block_14 | BlockNode | B14 | 0x4a1a60 | — |
| block_15 | BlockNode | B15 | 0x4a1a7c | — |
| block_16 | BlockNode | B16 | 0x4a1a88 | — |
| block_17 | BlockNode | B17 | 0x4a1a98 | — |
| block_18 | BlockNode | B18 | 0x4a1a90 | — |
| block_19 | BlockNode | B19 | 0x4a1aa0 | — |
| block_20 | BlockNode | B20 | 0x4a1aac | — |
| block_21 | BlockNode | B21 | 0x4a1b54 | — |
| block_22 | BlockNode | B22 | 0x4a1b70 | — |
| block_23 | BlockNode | B23 | 0x4a1b94 | — |
| block_24 | BlockNode | B24 | 0x4a1bb4 | — |
| block_25 | BlockNode | B25 | 0x4a1860 | — |
| block_26 | BlockNode | B26 | 0x4a1bc8 | — |
| block_27 | BlockNode | B27 | 0x4a1bd4 | — |
| block_28 | BlockNode | B28 | 0x4a1bd4 | — |
| block_29 | BlockNode | B29 | 0x4a1c0c | — |
| block_30 | BlockNode | B30 | 0x4a1c18 | — |
| block_31 | BlockNode | B31 | 0x4a1c28 | — |
| block_32 | BlockNode | B32 | 0x4a1c40 | — |
| block_33 | BlockNode | B33 | 0x4a1860 | — |
| block_34 | BlockNode | B34 | 0x4a1c54 | — |
| block_35 | BlockNode | B35 | 0x4a1c60 | — |
| block_36 | BlockNode | B36 | 0x4a1c60 | — |
| block_37 | BlockNode | B37 | 0x4a1c98 | — |
| block_38 | BlockNode | B38 | 0x4a1930 | — |
| block_39 | BlockNode | B39 | 0x4a1938 | — |
| block_40 | BlockNode | B40 | 0x4a1960 | — |
| block_41 | BlockNode | B41 | 0x4a197c | — |
| block_42 | BlockNode | B42 | 0x4a1860 | — |
| block_43 | BlockNode | B43 | 0x4a1994 | — |
| block_44 | BlockNode | B44 | 0x4a199c | — |
| block_45 | BlockNode | B45 | 0x4a199c | — |
| block_46 | BlockNode | B46 | 0x4a19c8 | — |
| block_47 | BlockNode | B47 | 0x4a19d0 | — |
| block_48 | BlockNode | B48 | 0x4a19e0 | — |
| block_49 | BlockNode | B49 | 0x4a19fc | — |
| block_50 | BlockNode | B50 | 0x4a1860 | — |
| block_51 | BlockNode | B51 | 0x4a1a14 | — |
| block_52 | BlockNode | B52 | 0x4a1a1c | — |
| block_53 | BlockNode | B53 | 0x4a1a1c | — |
| block_54 | BlockNode | B54 | 0x4a1a44 | — |
| block_55 | BlockNode | B55 | 0x4a1cc4 | — |
| block_56 | BlockNode | B56 | 0x4a1d20 | — |
| block_57 | BlockNode | B57 | 0x4a1d28 | — |
| block_58 | BlockNode | B58 | 0x4a1860 | — |
| block_59 | BlockNode | B59 | 0x4a1d30 | — |
| block_60 | BlockNode | B60 | 0x4a1cdc | — |
| block_61 | BlockNode | B61 | 0x4a1860 | — |
| block_62 | BlockNode | B62 | 0x4a1cf0 | — |
| block_63 | BlockNode | B63 | 0x4a1cf8 | — |
| block_64 | BlockNode | B64 | 0x4a1cf8 | — |
| block_65 | BlockNode | B65 | 0x4a18e0 | — |
| block_66 | BlockNode | B66 | 0x4a1888 | — |
| block_67 | BlockNode | B67 | 0x4a1860 | — |
| block_68 | BlockNode | B68 | 0x4a189c | — |
| block_69 | BlockNode | B69 | 0x4a18a4 | — |
| block_70 | BlockNode | B70 | 0x4a18a4 | — |
| block_71 | BlockNode | B71 | 0x4a185c | — |
| stmt_0 | StmtNode | load | 0x4a1688 | 0 |
| expr_1 | ExprNode | (unique, 0x10000885, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a1688 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a1694 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c8, 1), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a1694 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a185c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a1694 | 4 |
| expr_9 | ExprNode | (unique, 0x100002c8, 1) (unique, 0x10000996, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a1694 | 5 |
| expr_11 | ExprNode | (unique, 0x10000996, 8) (unique, 0x10000885, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4a16a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x3290b0, 8), (unique, 0x10000378, 8), (register,... | — | — |
| stmt_14 | StmtNode | assignment | 0x4a16a4 | 7 |
| expr_15 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a16a4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a16a4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a16a4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a16a4 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a16a4 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a16a4 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a16a4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a16a4 | 15 |
| expr_31 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a16a4 | 16 |
| expr_33 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a16a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000378, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4a16a8 | 18 |
| expr_37 | ExprNode | None (ram, 0x4a185c, 1), (unique, 0x1000034a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a16a8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000034a, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4a16ac | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a16ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000388, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a16ac | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a16b0 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4a16b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x4a16cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4a16b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000099e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a16b8 | 26 |
| expr_53 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a16b8 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a16b8 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a16b8 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a16b8 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a16b8 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a16b8 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a16b8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a16b8 | 34 |
| expr_69 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a16b8 | 35 |
| expr_71 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a16b8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000099e, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4a16bc | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a16bc | 38 |
| expr_77 | ExprNode | (unique, 0x10000398, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a16bc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000398, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a16c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a16c0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4a16c4 | 42 |
| expr_85 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a16c4 | 43 |
| expr_87 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a16c4 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a16c4 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a16c4 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a16c4 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a16c4 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a16c4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a16c4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a16c4 | 51 |
| expr_103 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a16c4 | 52 |
| expr_105 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4a16c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a16c8 | 54 |
| expr_109 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a16c8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b8, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a16cc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a16cc | 57 |
| expr_115 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (ram, 0xa76080, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a16cc | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x4a16cc | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4a16cc | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x4a16cc | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x4a16cc | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x4a16cc | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x4a16cc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x4a16cc | 65 |
| expr_131 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a16cc | 66 |
| expr_133 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (ram, 0xa76000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a16cc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a16d0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a16d4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x4a16d8 | 70 |
| expr_141 | ExprNode | None (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a16d8 | 71 |
| expr_143 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a16d8 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a16d8 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a16d8 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a16d8 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x66, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a16d8 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x66, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a16d8 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a16d8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a16d8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a16d8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a16d8 | 81 |
| expr_163 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a16d8 | 82 |
| expr_165 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a16dc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x4a16ec | 84 |
| expr_169 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x100009a6, 8), (uniq... | — | — |
| stmt_170 | StmtNode | assignment | 0x4a16ec | 85 |
| expr_171 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x78, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a16ec | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x78, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a16ec | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x78, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a16ec | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x78, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a16ec | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x78, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a16ec | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x78, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a16ec | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x78, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a16ec | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x78, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a16ec | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a16ec | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x78, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a16ec | 95 |
| expr_191 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x78, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a16ec | 96 |
| expr_193 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x78, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a16ec | 97 |
| expr_195 | ExprNode | (unique, 0x100009a6, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a16ec | 98 |
| expr_197 | ExprNode | (unique, 0x100009ae, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a16f0 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a16f4 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_202 | StmtNode | call | 0x4a16f8 | 101 |
| expr_203 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_204 | StmtNode | assignment | 0x4a16f8 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a16f8 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a16f8 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a16f8 | 105 |
| expr_211 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x88, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a16f8 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x88, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a16f8 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x88, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a16f8 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x88, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a16f8 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x88, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a16f8 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x88, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a16f8 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x88, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a16f8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x88, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a16f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x88, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a16f8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x88, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a16f8 | 115 |
| expr_231 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x88, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a16f8 | 116 |
| expr_233 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x88, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a16f8 | 117 |
| expr_235 | ExprNode | (unique, 0x100009b6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a16fc | 118 |
| expr_237 | ExprNode | (unique, 0x100007b1, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a16fc | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007b1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a1700 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_242 | StmtNode | call | 0x4a170c | 121 |
| expr_243 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_244 | StmtNode | assignment | 0x4a170c | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a170c | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a170c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a170c | 125 |
| expr_251 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x9e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a170c | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x9e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a170c | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x9e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a170c | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x9e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a170c | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x9e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a170c | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x9e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a170c | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a170c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a170c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a170c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0x9e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a170c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5020, 4), (const, 0x9e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a170c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5040, 4), (const, 0x9e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a170c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a170c | 138 |
| expr_277 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x9e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a170c | 139 |
| expr_279 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x9e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a1710 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a1714 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a1718 | 142 |
| expr_285 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4a1724 | 143 |
| expr_287 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x100009be, 8), (uniq... | — | — |
| stmt_288 | StmtNode | assignment | 0x4a1724 | 144 |
| expr_289 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0xaf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a1724 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xaf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a1724 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xaf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a1724 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0xaf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a1724 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0xaf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a1724 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xaf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a1724 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xaf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a1724 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xaf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a1724 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xaf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a1724 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0xaf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a1724 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0xaf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a1724 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0xaf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a1724 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xaf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a1724 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xaf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a1724 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a1724 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xaf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a1724 | 160 |
| expr_321 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0xaf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a1724 | 161 |
| expr_323 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0xaf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a1724 | 162 |
| expr_325 | ExprNode | (unique, 0x100009be, 8) (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a1724 | 163 |
| expr_327 | ExprNode | (unique, 0x100009c6, 8) (register, 0x4010, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a1730 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a1734 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a1738 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffed8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a173c | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a173c | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed0, 8), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a173c | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x4a173c | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffed0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a173c | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffed4, 4) | — | — |
| stmt_344 | StmtNode | load | 0x4a1740 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a1740 | 173 |
| expr_347 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a1740 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000420, 8), (const, 0xc, 8) | — | — |
| stmt_350 | StmtNode | call | 0x4a1750 | 175 |
| expr_351 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (uniqu... | — | — |
| stmt_352 | StmtNode | assignment | 0x4a1750 | 176 |
| expr_353 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0xcf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a1750 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xcf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a1750 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xcf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a1750 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xcf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a1750 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a1750 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0xcf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a1750 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0xcf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a1750 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xcf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a1750 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xcf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a1750 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xcf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a1750 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xcf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a1750 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xcf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a1750 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xcf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a1750 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xcf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a1750 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xcf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a1750 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a1750 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a1750 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xcf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a1750 | 194 |
| expr_389 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0xcf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a1750 | 195 |
| expr_391 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0xcf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a1750 | 196 |
| expr_393 | ExprNode | (unique, 0x100009ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a175c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a1760 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a1764 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffee8, 4) | — | — |
| stmt_400 | StmtNode | load | 0x4a176c | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a176c | 201 |
| expr_403 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a176c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000440, 8), (const, 0xc, 8) | — | — |
| stmt_406 | StmtNode | call | 0x4a177c | 203 |
| expr_407 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (uniqu... | — | — |
| stmt_408 | StmtNode | assignment | 0x4a177c | 204 |
| expr_409 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0xef, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a177c | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xef, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a177c | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xef, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a177c | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xef, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a177c | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0xef, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a177c | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0xef, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a177c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xef, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a177c | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xef, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a177c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xef, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a177c | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a1688 | (unique, 0x10000885, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000885, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a1688 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 2 | 0x4a1694 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002c8, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100002c8, 1), (const, 0x0, 8) | inferred |
| 3 | 0x4a1694 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a185c, 1) |  | (ram, 0x4a185c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x4a1694 | (unique, 0x100002c8, 1) = int_and((unique, 0x10000996, 8), (const, 0x1, 8)) | (unique, 0x100002c8, 1) | (unique, 0x10000996, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4a1694 | (unique, 0x10000996, 8) = cast((unique, 0x10000885, 8)) | (unique, 0x10000996, 8) | (unique, 0x10000885, 8) | inferred |
| 6 | 0x4a16a4 | (register, 0x4000, 1) = (ram, 0x3290b0, 8)((unique, 0x10000378, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x3290b0, 8), (unique, 0x10000378, 8), (register, 0x4010, 8) | inferred |
| 7 | 0x4a16a4 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x3e, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x3e, 4) | inferred |
| 8 | 0x4a16a4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x3e, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x3e, 4) | inferred |
| 9 | 0x4a16a4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x3e, 4) | inferred |
| 10 | 0x4a16a4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x4a16a4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x4a16a4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x4a16a4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x4a16a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x4a16a4 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x3e, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x3e, 4) | inferred |
| 16 | 0x4a16a4 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x3e, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x4a16a4 | (unique, 0x10000378, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000378, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 18 | 0x4a16a8 | if ((unique, 0x1000034a, 1)) goto (ram, 0x4a185c, 1) |  | (ram, 0x4a185c, 1), (unique, 0x1000034a, 1) | inferred |
| 19 | 0x4a16a8 | (unique, 0x1000034a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000034a, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x4a16ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4a16ac | (unique, 0x10000388, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a16ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x18, 8) | inferred |
| 23 | 0x4a16b0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a16b0 | if ((unique, 0x31400, 1)) goto (ram, 0x4a16cc, 1) |  | (ram, 0x4a16cc, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x4a16b8 | (ram, 0x325610, 8)((unique, 0x1000099e, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000099e, 8) | inferred |
| 26 | 0x4a16b8 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x4a, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x4a, 4) | inferred |
| 27 | 0x4a16b8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x4a16b8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x4a16b8 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x4a16b8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x4a16b8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x4a16b8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x4a16b8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4a, 4) | inferred |
| 34 | 0x4a16b8 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x4a, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x4a16b8 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x4a, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x4a16b8 | (unique, 0x1000099e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000099e, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4a16bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4a16bc | (unique, 0x10000398, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a16bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000398, 8), (const, 0x18, 8) | inferred |
| 40 | 0x4a16c0 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4a16c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4a16c4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x4a16c4 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x55, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x55, 4) | inferred |
| 44 | 0x4a16c4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x55, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x55, 4) | inferred |
| 45 | 0x4a16c4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x55, 4) | inferred |
| 46 | 0x4a16c4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x55, 4) | inferred |
| 47 | 0x4a16c4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x55, 4) | inferred |
| 48 | 0x4a16c4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x55, 4) | inferred |
| 49 | 0x4a16c4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x55, 4) | inferred |
| 50 | 0x4a16c4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x55, 4) | inferred |
| 51 | 0x4a16c4 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x55, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x55, 4) | inferred |
| 52 | 0x4a16c4 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x55, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x55, 4) | inferred |
| 53 | 0x4a16c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4a16c8 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a16c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b8, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4a16cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4a16cc | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 58 | 0x4a16cc | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 59 | 0x4a16cc | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 60 | 0x4a16cc | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 61 | 0x4a16cc | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 62 | 0x4a16cc | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 63 | 0x4a16cc | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 64 | 0x4a16cc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 65 | 0x4a16cc | (ram, 0xa75ff0, 8) = phi((ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | inferred |
| 66 | 0x4a16cc | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 67 | 0x4a16cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 68 | 0x4a16d0 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x4a16d4 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x4a16d8 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x4a16d8 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x66, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x66, 4) | inferred |
| 72 | 0x4a16d8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x66, 4) | inferred |
| 73 | 0x4a16d8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x66, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x66, 4) | inferred |
| 74 | 0x4a16d8 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x66, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x66, 4) | inferred |
| 75 | 0x4a16d8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x66, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x66, 4) | inferred |
| 76 | 0x4a16d8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x66, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x66, 4) | inferred |
| 77 | 0x4a16d8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x66, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x66, 4) | inferred |
| 78 | 0x4a16d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x66, 4) | inferred |
| 79 | 0x4a16d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x66, 4) | inferred |
| 80 | 0x4a16d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x66, 4) | inferred |
| 81 | 0x4a16d8 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x66, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x66, 4) | inferred |
| 82 | 0x4a16d8 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x66, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x66, 4) | inferred |
| 83 | 0x4a16dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 84 | 0x4a16ec | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (unique, 0x100009a6, 8), (unique, 0x100009ae, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x100009a6, 8), ... | inferred |
| 85 | 0x4a16ec | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x78, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x78, 4) | inferred |
| 86 | 0x4a16ec | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x78, 4) | inferred |
| 87 | 0x4a16ec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x78, 4) | inferred |
| 88 | 0x4a16ec | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x78, 4) | inferred |
| 89 | 0x4a16ec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x78, 4) | inferred |
| 90 | 0x4a16ec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x78, 4) | inferred |
| 91 | 0x4a16ec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x78, 4) | inferred |
| 92 | 0x4a16ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x78, 4) | inferred |
| 93 | 0x4a16ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | inferred |
| 94 | 0x4a16ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x78, 4) | inferred |
| 95 | 0x4a16ec | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x78, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x78, 4) | inferred |
| 96 | 0x4a16ec | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x78, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x78, 4) | inferred |
| 97 | 0x4a16ec | (unique, 0x100009a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009a6, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x4a16ec | (unique, 0x100009ae, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009ae, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x4a16f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 100 | 0x4a16f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 101 | 0x4a16f8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x100009b6, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x100009b6, 8) | inferred |
| 102 | 0x4a16f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 103 | 0x4a16f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 104 | 0x4a16f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 105 | 0x4a16f8 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x88, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x88, 4) | inferred |
| 106 | 0x4a16f8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x88, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x88, 4) | inferred |
| 107 | 0x4a16f8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x88, 4) | inferred |
| 108 | 0x4a16f8 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x88, 4) | inferred |
| 109 | 0x4a16f8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x88, 4) | inferred |
| 110 | 0x4a16f8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x88, 4) | inferred |
| 111 | 0x4a16f8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x88, 4) | inferred |
| 112 | 0x4a16f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x88, 4) | inferred |
| 113 | 0x4a16f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x88, 4) | inferred |
| 114 | 0x4a16f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x88, 4) | inferred |
| 115 | 0x4a16f8 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x88, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x88, 4) | inferred |
| 116 | 0x4a16f8 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x88, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x88, 4) | inferred |
| 117 | 0x4a16f8 | (unique, 0x100009b6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009b6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 118 | 0x4a16fc | (unique, 0x100007b1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100007b1, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 119 | 0x4a16fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x4a1700 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 121 | 0x4a170c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x4a170c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 123 | 0x4a170c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 124 | 0x4a170c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 125 | 0x4a170c | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x9e, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x9e, 4) | inferred |
| 126 | 0x4a170c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x9e, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x9e, 4) | inferred |
| 127 | 0x4a170c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x9e, 4) | inferred |
| 128 | 0x4a170c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x9e, 4) | inferred |
| 129 | 0x4a170c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x9e, 4) | inferred |
| 130 | 0x4a170c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x9e, 4) | inferred |
| 131 | 0x4a170c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4) | inferred |
| 132 | 0x4a170c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9e, 4) | inferred |
| 133 | 0x4a170c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | inferred |
| 134 | 0x4a170c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x9e, 4) | inferred |
| 135 | 0x4a170c | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5020, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5020, 4), (const, 0x9e, 4) | inferred |
| 136 | 0x4a170c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0x9e, 4) | inferred |
| 137 | 0x4a170c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9e, 4) | inferred |
| 138 | 0x4a170c | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x9e, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x9e, 4) | inferred |
| 139 | 0x4a170c | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x9e, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x9e, 4) | inferred |
| 140 | 0x4a1710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 141 | 0x4a1714 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 142 | 0x4a1718 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 143 | 0x4a1724 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (unique, 0x100009be, 8), (unique, 0x100009c6, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x100009be, 8), ... | inferred |
| 144 | 0x4a1724 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0xaf, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0xaf, 4) | inferred |
| 145 | 0x4a1724 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xaf, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xaf, 4) | inferred |
| 146 | 0x4a1724 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xaf, 4) | inferred |
| 147 | 0x4a1724 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xaf, 4) | inferred |
| 148 | 0x4a1724 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xaf, 4) | inferred |
| 149 | 0x4a1724 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xaf, 4) | inferred |
| 150 | 0x4a1724 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xaf, 4) | inferred |
| 151 | 0x4a1724 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaf, 4) | inferred |
| 152 | 0x4a1724 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaf, 4) | inferred |
| 153 | 0x4a1724 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0xaf, 4) | inferred |
| 154 | 0x4a1724 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0xaf, 4) | inferred |
| 155 | 0x4a1724 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0xaf, 4) | inferred |
| 156 | 0x4a1724 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xaf, 4) | inferred |
| 157 | 0x4a1724 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xaf, 4) | inferred |
| 158 | 0x4a1724 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | inferred |
| 159 | 0x4a1724 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xaf, 4) | inferred |
| 160 | 0x4a1724 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0xaf, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0xaf, 4) | inferred |
| 161 | 0x4a1724 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0xaf, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0xaf, 4) | inferred |
| 162 | 0x4a1724 | (unique, 0x100009be, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009be, 8) | (register, 0x4008, 8) | inferred |
| 163 | 0x4a1724 | (unique, 0x100009c6, 8) = cast((register, 0x4010, 8)) | (unique, 0x100009c6, 8) | (register, 0x4010, 8) | inferred |
| 164 | 0x4a1730 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 165 | 0x4a1734 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 166 | 0x4a1738 | (stack, 0xfffffffffffffec8, 4) = copy((stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffed8, 4) | inferred |
| 167 | 0x4a173c | (stack, 0xfffffffffffffed0, 4) = subpiece((stack, 0xfffffffffffffed0, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 8), (const, 0x0, 4) | inferred |
| 168 | 0x4a173c | (stack, 0xfffffffffffffed4, 4) = subpiece((stack, 0xfffffffffffffed0, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed0, 8), (const, 0x4, 4) | inferred |
| 169 | 0x4a173c | (stack, 0xfffffffffffffec0, 8) = piece((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 170 | 0x4a173c | (stack, 0xfffffffffffffec0, 4) = copy((stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffed0, 4) | inferred |
| 171 | 0x4a173c | (stack, 0xfffffffffffffec4, 4) = copy((stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffed4, 4) | inferred |
| 172 | 0x4a1740 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x4a1740 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4a1740 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0xc, 8) | inferred |
| 175 | 0x4a1750 | (ram, 0x32b450, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x100009ce, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 176 | 0x4a1750 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0xcf, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0xcf, 4) | inferred |
| 177 | 0x4a1750 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xcf, 4) | inferred |
| 178 | 0x4a1750 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xcf, 4) | inferred |
| 179 | 0x4a1750 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xcf, 4) | inferred |
| 180 | 0x4a1750 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xcf, 4) | inferred |
| 181 | 0x4a1750 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xcf, 4) | inferred |
| 182 | 0x4a1750 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xcf, 4) | inferred |
| 183 | 0x4a1750 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xcf, 4) | inferred |
| 184 | 0x4a1750 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xcf, 4) | inferred |
| 185 | 0x4a1750 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcf, 4) | inferred |
| 186 | 0x4a1750 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcf, 4) | inferred |
| 187 | 0x4a1750 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xcf, 4) | inferred |
| 188 | 0x4a1750 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcf, 4) | inferred |
| 189 | 0x4a1750 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xcf, 4) | inferred |
| 190 | 0x4a1750 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xcf, 4) | inferred |
| 191 | 0x4a1750 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4) | inferred |
| 192 | 0x4a1750 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcf, 4) | inferred |
| 193 | 0x4a1750 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xcf, 4) | inferred |
| 194 | 0x4a1750 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0xcf, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0xcf, 4) | inferred |
| 195 | 0x4a1750 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0xcf, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0xcf, 4) | inferred |
| 196 | 0x4a1750 | (unique, 0x100009ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ce, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x4a175c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 198 | 0x4a1760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 199 | 0x4a1764 | (stack, 0xfffffffffffffec8, 4) = copy((stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffee8, 4) | inferred |
| 200 | 0x4a176c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x4a176c | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4a176c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000440, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000440, 8), (const, 0xc, 8) | inferred |
| 203 | 0x4a177c | (ram, 0x32b450, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x100009d6, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 204 | 0x4a177c | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0xef, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0xef, 4) | inferred |
| 205 | 0x4a177c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xef, 4) | inferred |
| 206 | 0x4a177c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xef, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xef, 4) | inferred |
| 207 | 0x4a177c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xef, 4) | inferred |
| 208 | 0x4a177c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xef, 4) | inferred |
| 209 | 0x4a177c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xef, 4) | inferred |
| 210 | 0x4a177c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xef, 4) | inferred |
| 211 | 0x4a177c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xef, 4) | inferred |
| 212 | 0x4a177c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xef, 4) | inferred |
| 213 | 0x4a177c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xef, 4) | inferred |
| 214 | 0x4a177c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xef, 4) | inferred |
| 215 | 0x4a177c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xef, 4) | inferred |
| 216 | 0x4a177c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xef, 4) | inferred |
| 217 | 0x4a177c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xef, 4) | inferred |
| 218 | 0x4a177c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xef, 4) | inferred |
| 219 | 0x4a177c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xef, 4) | inferred |
| 220 | 0x4a177c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xef, 4) | inferred |
| 221 | 0x4a177c | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0xef, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0xef, 4) | inferred |
| 222 | 0x4a177c | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0xef, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0xef, 4) | inferred |
| 223 | 0x4a177c | (unique, 0x100009d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d6, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x4a1780 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 225 | 0x4a1784 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x4a1784 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0xf8, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0xf8, 4) | inferred |
| 227 | 0x4a1784 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xf8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xf8, 4) | inferred |
| 228 | 0x4a1784 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xf8, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xf8, 4) | inferred |
| 229 | 0x4a1784 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xf8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xf8, 4) | inferred |
| 230 | 0x4a1784 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xf8, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xf8, 4) | inferred |
| 231 | 0x4a1784 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xf8, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xf8, 4) | inferred |
| 232 | 0x4a1784 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xf8, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xf8, 4) | inferred |
| 233 | 0x4a1784 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xf8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xf8, 4) | inferred |
| 234 | 0x4a1784 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf8, 4) | inferred |
| 235 | 0x4a1784 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf8, 4) | inferred |
| 236 | 0x4a1784 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf8, 4) | inferred |
| 237 | 0x4a1784 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf8, 4) | inferred |
| 238 | 0x4a1784 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf8, 4) | inferred |
| 239 | 0x4a1784 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf8, 4) | inferred |
| 240 | 0x4a1784 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf8, 4) | inferred |
| 241 | 0x4a1784 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf8, 4) | inferred |
| 242 | 0x4a1784 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf8, 4) | inferred |
| 243 | 0x4a1784 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0xf8, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0xf8, 4) | inferred |
| 244 | 0x4a1784 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0xf8, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0xf8, 4) | inferred |
| 245 | 0x4a178c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4010, 8) | inferred |
| 246 | 0x4a178c | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0xfb, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0xfb, 4) | inferred |
| 247 | 0x4a178c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xfb, 4) | inferred |
| 248 | 0x4a178c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xfb, 4) | inferred |
| 249 | 0x4a178c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xfb, 4) | inferred |
| 250 | 0x4a178c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xfb, 4) | inferred |
| 251 | 0x4a178c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xfb, 4) | inferred |
| 252 | 0x4a178c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xfb, 4) | inferred |
| 253 | 0x4a178c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xfb, 4) | inferred |
| 254 | 0x4a178c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xfb, 4) | inferred |
| 255 | 0x4a178c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfb, 4) | inferred |
| 256 | 0x4a178c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfb, 4) | inferred |
| 257 | 0x4a178c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfb, 4) | inferred |
| 258 | 0x4a178c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfb, 4) | inferred |
| 259 | 0x4a178c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfb, 4) | inferred |
| 260 | 0x4a178c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4) | inferred |
| 261 | 0x4a178c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xfb, 4) | inferred |
| 262 | 0x4a178c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xfb, 4) | inferred |
| 263 | 0x4a178c | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0xfb, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0xfb, 4) | inferred |
| 264 | 0x4a178c | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0xfb, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0xfb, 4) | inferred |
| 265 | 0x4a1794 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x4a1794 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 267 | 0x4a1798 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4a1798 | if ((unique, 0x31600, 1)) goto (ram, 0x4a185c, 1) |  | (ram, 0x4a185c, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x4a179c | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4a179c | (unique, 0x100007d1, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4a179c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007d1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d1, 8), (const, 0xc, 8) | inferred |
| 272 | 0x4a17a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 273 | 0x4a17b4 | (ram, 0x3241b0, 8)((unique, 0x100009de, 8), (unique, 0x100009e6, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x3241b0, 8), (unique, 0x100009de, 8), (unique, 0x100009e6, 8... | inferred |
| 274 | 0x4a17b4 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x118, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x118, 4) | inferred |
| 275 | 0x4a17b4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x118, 4) | inferred |
| 276 | 0x4a17b4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x118, 4) | inferred |
| 277 | 0x4a17b4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x118, 4) | inferred |
| 278 | 0x4a17b4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x118, 4) | inferred |
| 279 | 0x4a17b4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x118, 4) | inferred |
| 280 | 0x4a17b4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x118, 4) | inferred |
| 281 | 0x4a17b4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x118, 4) | inferred |
| 282 | 0x4a17b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x118, 4) | inferred |
| 283 | 0x4a17b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x118, 4) | inferred |
| 284 | 0x4a17b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x118, 4) | inferred |
| 285 | 0x4a17b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x118, 4) | inferred |
| 286 | 0x4a17b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x118, 4) | inferred |
| 287 | 0x4a17b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x118, 4) | inferred |
| 288 | 0x4a17b4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x118, 4) | inferred |
| 289 | 0x4a17b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | inferred |
| 290 | 0x4a17b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x118, 4) | inferred |
| 291 | 0x4a17b4 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x118, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x118, 4) | inferred |
| 292 | 0x4a17b4 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x118, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x118, 4) | inferred |
| 293 | 0x4a17b4 | (unique, 0x100009de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009de, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x4a17b4 | (unique, 0x100009e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009e6, 8) | (register, 0x4000, 8) | inferred |
| 295 | 0x4a17c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 296 | 0x4a17c4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 297 | 0x4a17d4 | (stack, 0xfffffffffffffef0, 4) = subpiece((stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffed0, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4a17d8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 299 | 0x4a17dc | (register, 0x5020, 4) = float_sub((stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 300 | 0x4a17e0 | (stack, 0xfffffffffffffef4, 4) = subpiece((stack, 0xfffffffffffffed0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffed0, 8), (const, 0x4, 8) | inferred |
| 301 | 0x4a17e8 | (register, 0x5020, 4) = float_sub((stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 302 | 0x4a17ec | (stack, 0xfffffffffffffef0, 8) = piece((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 303 | 0x4a17ec | (stack, 0xfffffffffffffef4, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x5020, 4) | inferred |
| 304 | 0x4a17ec | (stack, 0xfffffffffffffef0, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5020, 4) | inferred |
| 305 | 0x4a17f4 | (register, 0x5020, 4) = float_sub((stack, 0xfffffffffffffed8, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 306 | 0x4a1800 | (unique, 0x100009f2, 4) = float_add((stack, 0xffffffffffffff84, 4), (unique, 0x100009ee, 4)) | (unique, 0x100009f2, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x100009ee, 4) | inferred |
| 307 | 0x4a1800 | (unique, 0x100009ee, 4) = cast((stack, 0xfffffffffffffedc, 4)) | (unique, 0x100009ee, 4) | (stack, 0xfffffffffffffedc, 4) | inferred |
| 308 | 0x4a1800 | (register, 0x5020, 4) = cast((unique, 0x100009f2, 4)) | (register, 0x5020, 4) | (unique, 0x100009f2, 4) | inferred |
| 309 | 0x4a180c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 310 | 0x4a1818 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee4, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 311 | 0x4a181c | (stack, 0xffffffffffffff04, 8) = piece((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 8) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 312 | 0x4a181c | (stack, 0xffffffffffffff08, 4) = copy((stack, 0xfffffffffffffee8, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xfffffffffffffee8, 4) | inferred |
| 313 | 0x4a181c | (stack, 0xffffffffffffff04, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5000, 4) | inferred |
| 314 | 0x4a1820 | (ram, 0x3281a0, 8)((unique, 0x100009f6, 8), (unique, 0x100009fe, 8), (unique, 0x10000a06, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x100009f6, 8), (unique, 0x100009fe, 8... | inferred |
| 315 | 0x4a1820 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x183, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x183, 4) | inferred |
| 316 | 0x4a1820 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x183, 4) | inferred |
| 317 | 0x4a1820 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x183, 4) | inferred |
| 318 | 0x4a1820 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x183, 4) | inferred |
| 319 | 0x4a1820 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x183, 4) | inferred |
| 320 | 0x4a1820 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x183, 4) | inferred |
| 321 | 0x4a1820 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x183, 4) | inferred |
| 322 | 0x4a1820 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x183, 4) | inferred |
| 323 | 0x4a1820 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x183, 4) | inferred |
| 324 | 0x4a1820 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5020, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5020, 4), (const, 0x183, 4) | inferred |
| 325 | 0x4a1820 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5020, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (const, 0x183, 4) | inferred |
| 326 | 0x4a1820 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5020, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5020, 4), (const, 0x183, 4) | inferred |
| 327 | 0x4a1820 | (stack, 0xffffffffffffff04, 8) = indirect((stack, 0xffffffffffffff04, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff04, 8) | (stack, 0xffffffffffffff04, 8), (const, 0x183, 4) | inferred |
| 328 | 0x4a1820 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x183, 4) | inferred |
| 329 | 0x4a1820 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x183, 4) | inferred |
| 330 | 0x4a1820 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x183, 4) | inferred |
| 331 | 0x4a1820 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x183, 4) | inferred |
| 332 | 0x4a1820 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x183, 4) | inferred |
| 333 | 0x4a1820 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x183, 4) | inferred |
| 334 | 0x4a1820 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x183, 4) | inferred |
| 335 | 0x4a1820 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x183, 4) | inferred |
| 336 | 0x4a1820 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x183, 4) | inferred |
| 337 | 0x4a1820 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x183, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x183, 4) | inferred |
| 338 | 0x4a1820 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x183, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x183, 4) | inferred |
| 339 | 0x4a1820 | (unique, 0x100009f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f6, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x4a1820 | (unique, 0x100009fe, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009fe, 8) | (register, 0x4008, 8) | inferred |
| 341 | 0x4a1820 | (unique, 0x10000a06, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000a06, 8) | (register, 0x4010, 8) | inferred |
| 342 | 0x4a1824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 343 | 0x4a1828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 344 | 0x4a182c | (register, 0x4000, 1) = (ram, 0x49da3c, 8)((unique, 0x10000a0e, 8), (unique, 0x10000a16, 8)) | (register, 0x4000, 1) | (ram, 0x49da3c, 8), (unique, 0x10000a0e, 8), (unique, 0x10000a16, 8) | inferred |
| 345 | 0x4a182c | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x193, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x193, 4) | inferred |
| 346 | 0x4a182c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x193, 4) | inferred |
| 347 | 0x4a182c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x193, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x193, 4) | inferred |
| 348 | 0x4a182c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x193, 4) | inferred |
| 349 | 0x4a182c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x193, 4) | inferred |
| 350 | 0x4a182c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x193, 4) | inferred |
| 351 | 0x4a182c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x193, 4) | inferred |
| 352 | 0x4a182c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x193, 4) | inferred |
| 353 | 0x4a182c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x193, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x193, 4) | inferred |
| 354 | 0x4a182c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x193, 4) | inferred |
| 355 | 0x4a182c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x193, 4) | inferred |
| 356 | 0x4a182c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x193, 4) | inferred |
| 357 | 0x4a182c | (stack, 0xffffffffffffff04, 8) = indirect((stack, 0xffffffffffffff04, 8), (const, 0x193, 4)) | (stack, 0xffffffffffffff04, 8) | (stack, 0xffffffffffffff04, 8), (const, 0x193, 4) | inferred |
| 358 | 0x4a182c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x193, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x193, 4) | inferred |
| 359 | 0x4a182c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x193, 4) | inferred |
| 360 | 0x4a182c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x193, 4) | inferred |
| 361 | 0x4a182c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x193, 4) | inferred |
| 362 | 0x4a182c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x193, 4) | inferred |
| 363 | 0x4a182c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x193, 4) | inferred |
| 364 | 0x4a182c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x193, 4) | inferred |
| 365 | 0x4a182c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x193, 4) | inferred |
| 366 | 0x4a182c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x193, 4) | inferred |
| 367 | 0x4a182c | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x193, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x193, 4) | inferred |
| 368 | 0x4a182c | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x193, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x193, 4) | inferred |
| 369 | 0x4a182c | (unique, 0x100008ad, 8) = copy((ram, 0xa75ff0, 8)) | (unique, 0x100008ad, 8) | (ram, 0xa75ff0, 8) | inferred |
| 370 | 0x4a182c | (unique, 0x10000a0e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x23700, 8) | inferred |
| 371 | 0x4a182c | (unique, 0x10000a16, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a16, 8) | (unique, 0x23700, 8) | inferred |
| 372 | 0x4a1834 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 373 | 0x4a1834 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a1860, 1) |  | (ram, 0x4a1860, 1), (unique, 0x30c00, 1) | inferred |
| 374 | 0x4a1840 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 375 | 0x4a1840 | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 376 | 0x4a1840 | (unique, 0x100004a0, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4a1844 | (unique, 0x10000362, 1) = copy((const, 0x0, 1)) | (unique, 0x10000362, 1) | (const, 0x0, 1) | inferred |
| 378 | 0x4a1858 | branch((ram, 0x4a18d0, 1)) |  | (ram, 0x4a18d0, 1) | inferred |
| 379 | 0x4a185c | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 380 | 0x4a185c | (ram, 0xa75ff0, 8) = phi((ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | inferred |
| 381 | 0x4a185c | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 382 | 0x4a1860 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 383 | 0x4a1860 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 384 | 0x4a1860 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 385 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 386 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 387 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 388 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 389 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 390 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 391 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 392 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 393 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 394 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 395 | 0x4a1884 | (register, 0x4000, 1) = copy((unique, 0x1000035b, 1)) | (register, 0x4000, 1) | (unique, 0x1000035b, 1) | inferred |
| 396 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 397 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 398 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 399 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 400 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 401 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 402 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 403 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 404 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 405 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 406 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 407 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 408 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 409 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 410 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 411 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 412 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 413 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 414 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 415 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 416 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 417 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 418 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 419 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 420 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 421 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 422 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 423 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 424 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 425 | 0x4a1884 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 426 | 0x4a1884 | (ram, 0xa76080, 1) = copy((ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1) | inferred |
| 427 | 0x4a1884 | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 428 | 0x4a1884 | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 429 | 0x4a1884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 430 | 0x4a1890 | (register, 0x4040, 8) = int_sext((ram, 0xa76000, 4)) | (register, 0x4040, 8) | (ram, 0xa76000, 4) | inferred |
| 431 | 0x4a1898 | (unique, 0x2800, 1) = int_sless((const, 0x62, 4), (ram, 0xa76000, 4)) | (unique, 0x2800, 1) | (const, 0x62, 4), (ram, 0xa76000, 4) | inferred |
| 432 | 0x4a1898 | if ((unique, 0x2800, 1)) goto (ram, 0x4a1dbc, 1) |  | (ram, 0x4a1dbc, 1), (unique, 0x2800, 1) | inferred |
| 433 | 0x4a18a0 | (register, 0x4040, 8) = ptradd((unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 434 | 0x4a18a4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 435 | 0x4a18a4 | if ((unique, 0x10000363, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000363, 1) | inferred |
| 436 | 0x4a18a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000906, 8), (unique, 0x1000090e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000906, 8), (unique, 0x1000090e, 8) | inferred |
| 437 | 0x4a18a4 | (unique, 0x10000363, 1) = bool_negate((unique, 0x1000034d, 1)) | (unique, 0x10000363, 1) | (unique, 0x1000034d, 1) | inferred |
| 438 | 0x4a18a4 | (unique, 0x10000906, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000906, 8) | (unique, 0x3b500, 8) | inferred |
| 439 | 0x4a18a4 | (unique, 0x1000090e, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000090e, 8) | (register, 0x4010, 8) | inferred |
| 440 | 0x4a18a8 | *((unique, 0x100004b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1) | exact |
| 441 | 0x4a18a8 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1f7, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1f7, 4) | inferred |
| 442 | 0x4a18a8 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x1f7, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x1f7, 4) | inferred |
| 443 | 0x4a18a8 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1f7, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1f7, 4) | inferred |
| 444 | 0x4a18a8 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4a18ac | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 446 | 0x4a18ac | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1f9, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1f9, 4) | inferred |
| 447 | 0x4a18ac | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x1f9, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x1f9, 4) | inferred |
| 448 | 0x4a18ac | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1f9, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1f9, 4) | inferred |
| 449 | 0x4a18ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 450 | 0x4a18b0 | (register, 0x4040, 8) = int_sext((ram, 0xa76000, 4)) | (register, 0x4040, 8) | (ram, 0xa76000, 4) | inferred |
| 451 | 0x4a18b4 | (unique, 0x10000361, 1) = copy((const, 0x1, 1)) | (unique, 0x10000361, 1) | (const, 0x1, 1) | inferred |
| 452 | 0x4a18b8 | (unique, 0x22f00, 4) = (ram, 0xa76000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa76000, 4), (const, 0x1, 4) | exact |
| 453 | 0x4a18bc | (register, 0x4040, 8) = ptradd((unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 454 | 0x4a18c8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 455 | 0x4a18c8 | (unique, 0x74a00, 2) = subpiece((unique, 0x7b000, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x7b000, 8), (const, 0x0, 4) | inferred |
| 456 | 0x4a18c8 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x20c, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x20c, 4) | inferred |
| 457 | 0x4a18c8 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x20c, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x20c, 4) | inferred |
| 458 | 0x4a18c8 | (ram, 0xa76000, 4) = indirect((unique, 0x22f00, 4), (const, 0x20c, 4)) | (ram, 0xa76000, 4) | (unique, 0x22f00, 4), (const, 0x20c, 4) | inferred |
| 459 | 0x4a18c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 460 | 0x4a18cc | *((unique, 0x100004d0, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0x2, 1) | exact |
| 461 | 0x4a18cc | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x20f, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x20f, 4) | inferred |
| 462 | 0x4a18cc | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x20f, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x20f, 4) | inferred |
| 463 | 0x4a18cc | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x20f, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x20f, 4) | inferred |
| 464 | 0x4a18cc | (unique, 0x100004d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4a18d0 | (register, 0x40a8, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x40a8, 8) | (register, 0x40a8, 4) | inferred |
| 466 | 0x4a18d0 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 467 | 0x4a18d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x7b000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x7b000, 8) | inferred |
| 468 | 0x4a18d0 | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 469 | 0x4a18d0 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 470 | 0x4a18d0 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 471 | 0x4a18d0 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 472 | 0x4a18d0 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 473 | 0x4a18d0 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 474 | 0x4a18d0 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 475 | 0x4a18d0 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 476 | 0x4a18d0 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 477 | 0x4a18d0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 478 | 0x4a18d0 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 479 | 0x4a18d0 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 480 | 0x4a18d0 | (stack, 0xffffffffffffff04, 8) = phi((stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)) | (stack, 0xffffffffffffff04, 8) | (stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8) | inferred |
| 481 | 0x4a18d0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 482 | 0x4a18d0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 483 | 0x4a18d0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 484 | 0x4a18d0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 485 | 0x4a18d0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 486 | 0x4a18d0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 487 | 0x4a18d0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 488 | 0x4a18d0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 489 | 0x4a18d0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 490 | 0x4a18d0 | (unique, 0x1000034d, 1) = phi((unique, 0x10000362, 1), (unique, 0x10000361, 1)) | (unique, 0x1000034d, 1) | (unique, 0x10000362, 1), (unique, 0x10000361, 1) | inferred |
| 491 | 0x4a18d0 | (ram, 0xa75ff0, 8) = phi((ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | inferred |
| 492 | 0x4a18d0 | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 493 | 0x4a18d4 | (unique, 0x6db00, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x6db00, 8) | (register, 0x40a8, 4) | inferred |
| 494 | 0x4a18d4 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 495 | 0x4a18d4 | (register, 0x40e0, 8) = (unique, 0x100002d1, 8) + (const, 0xffffffffffffffec, 8) | (register, 0x40e0, 8) | (unique, 0x100002d1, 8), (const, 0xffffffffffffffec, 8) | exact |
| 496 | 0x4a18d4 | (unique, 0x1000094e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000094e, 8) | (register, 0x40a8, 8) | inferred |
| 497 | 0x4a18d4 | (unique, 0x10000976, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10000976, 8) | (unique, 0x6df00, 8) | inferred |
| 498 | 0x4a18d8 | (unique, 0x7b000, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 499 | 0x4a18d8 | (register, 0x40a8, 8) = phi((unique, 0x1000094e, 8), (unique, 0x10000956, 8)) | (register, 0x40a8, 8) | (unique, 0x1000094e, 8), (unique, 0x10000956, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1[28] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[28] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1660\n0x4a1694"]
    BB1["Block 1\n0x4a1698\n0x4a16a8"]
    BB2["Block 2\n0x4a16ac\n0x4a16b0"]
    BB3["Block 3\n0x4a16b4\n0x4a16c8"]
    BB4["Block 4\n0x4a16cc\n0x4a1798"]
    BB5["Block 5\n0x4a179c\n0x4a1834"]
    BB6["Block 6\n0x4a1860\n0x4a1884"]
    BB7["Block 7\n0x4a1838\n0x4a1858"]
    BB8["Block 8\n0x4a18d0\n0x4a18d4"]
    BB9["Block 9\n0x4a18d8\n0x4a18dc"]
    BB10["Block 10\n0x4a1900\n0x4a1910"]
    BB11["Block 11\n0x4a1914\n0x4a1914"]
    BB12["Block 12\n0x4a1918\n0x4a191c"]
    BB13["Block 13\n0x4a1920\n0x4a192c"]
    BB14["Block 14\n0x4a1a60\n0x4a1a74"]
    BB15["Block 15\n0x4a1a7c\n0x4a1a84"]
    BB16["Block 16\n0x4a1a88\n0x4a1a8c"]
    BB17["Block 17\n0x4a1a98\n0x4a1a9c"]
    BB18["Block 18\n0x4a1a90\n0x4a1a94"]
    BB19["Block 19\n0x4a1aa0\n0x4a1aa8"]
    BB20["Block 20\n0x4a1aac\n0x4a1b50"]
    BB21["Block 21\n0x4a1b54\n0x4a1b6c"]
    BB22["Block 22\n0x4a1b70\n0x4a1b90"]
    BB23["Block 23\n0x4a1b94\n0x4a1bb0"]
    BB24["Block 24\n0x4a1bb4\n0x4a1bc4"]
    BB25["Block 25\n0x4a1860\n0x4a1dc0"]
    BB26["Block 26\n0x4a1bc8\n0x4a1bd4"]
    BB27["Block 27\n0x4a1bd4\n0x4a1bd4"]
    BB28["Block 28\n0x4a1bd4\n0x4a1c04"]
    BB29["Block 29\n0x4a1c0c\n0x4a1c14"]
    BB30["Block 30\n0x4a1c18\n0x4a1c24"]
    BB31["Block 31\n0x4a1c28\n0x4a1c3c"]
    BB32["Block 32\n0x4a1c40\n0x4a1c50"]
    BB33["Block 33\n0x4a1860\n0x4a1dc0"]
    BB34["Block 34\n0x4a1c54\n0x4a1c60"]
    BB35["Block 35\n0x4a1c60\n0x4a1c60"]
    BB36["Block 36\n0x4a1c60\n0x4a1c8c"]
    BB37["Block 37\n0x4a1c98\n0x4a1cbc"]
    BB38["Block 38\n0x4a1930\n0x4a1934"]
    BB39["Block 39\n0x4a1938\n0x4a195c"]
    BB40["Block 40\n0x4a1960\n0x4a1978"]
    BB41["Block 41\n0x4a197c\n0x4a1990"]
    BB42["Block 42\n0x4a1860\n0x4a1dc0"]
    BB43["Block 43\n0x4a1994\n0x4a199c"]
    BB44["Block 44\n0x4a199c\n0x4a199c"]
    BB45["Block 45\n0x4a199c\n0x4a19c4"]
    BB46["Block 46\n0x4a19c8\n0x4a19cc"]
    BB47["Block 47\n0x4a19d0\n0x4a19dc"]
    BB48["Block 48\n0x4a19e0\n0x4a19f8"]
    BB49["Block 49\n0x4a19fc\n0x4a1a10"]
    BB50["Block 50\n0x4a1860\n0x4a1dc0"]
    BB51["Block 51\n0x4a1a14\n0x4a1a1c"]
    BB52["Block 52\n0x4a1a1c\n0x4a1a1c"]
    BB53["Block 53\n0x4a1a1c\n0x4a1a40"]
    BB54["Block 54\n0x4a1a44\n0x4a1a58"]
    BB55["Block 55\n0x4a1cc4\n0x4a1cd8"]
    BB56["Block 56\n0x4a1d20\n0x4a1d24"]
    BB57["Block 57\n0x4a1d28\n0x4a1d2c"]
    BB58["Block 58\n0x4a1860\n0x4a1884"]
    BB59["Block 59\n0x4a1d30\n0x4a1db4"]
    BB60["Block 60\n0x4a1cdc\n0x4a1db8"]
    BB61["Block 61\n0x4a1860\n0x4a1dc0"]
    BB62["Block 62\n0x4a1cf0\n0x4a1cf8"]
    BB63["Block 63\n0x4a1cf8\n0x4a1cf8"]
    BB64["Block 64\n0x4a1cf8\n0x4a1d1c"]
    BB65["Block 65\n0x4a18e0\n0x4a18f8"]
    BB66["Block 66\n0x4a1888\n0x4a18fc"]
    BB67["Block 67\n0x4a1860\n0x4a1dc0"]
    BB68["Block 68\n0x4a189c\n0x4a18a4"]
    BB69["Block 69\n0x4a18a4\n0x4a18a4"]
    BB70["Block 70\n0x4a18a4\n0x4a18cc"]
    BB71["Block 71\n0x4a185c\n0x4a1884"]
    BB0 -->|"branch false"| BB71
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB71
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB71
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB67
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB65
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB55
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB38
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB55
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB15
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB67
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB67
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB15
    BB37 -->|"branch true"| BB23
    BB38 -->|"branch false"| BB55
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB67
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB54
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB67
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB40
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB67
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB57
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB67
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB56
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB9
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1660 | 0x4a1694 | 0 | 2 |
| 1 | 0x4a1698 | 0x4a16a8 | 1 | 2 |
| 2 | 0x4a16ac | 0x4a16b0 | 1 | 2 |
| 3 | 0x4a16b4 | 0x4a16c8 | 1 | 1 |
| 4 | 0x4a16cc | 0x4a1798 | 2 | 2 |
| 5 | 0x4a179c | 0x4a1834 | 1 | 2 |
| 6 | 0x4a1860 | 0x4a1884 | 1 | 0 |
| 7 | 0x4a1838 | 0x4a1858 | 1 | 1 |
| 8 | 0x4a18d0 | 0x4a18d4 | 2 | 1 |
| 9 | 0x4a18d8 | 0x4a18dc | 2 | 2 |
| 10 | 0x4a1900 | 0x4a1910 | 1 | 2 |
| 11 | 0x4a1914 | 0x4a1914 | 1 | 1 |
| 12 | 0x4a1918 | 0x4a191c | 2 | 2 |
| 13 | 0x4a1920 | 0x4a192c | 1 | 2 |
| 14 | 0x4a1a60 | 0x4a1a74 | 1 | 1 |
| 15 | 0x4a1a7c | 0x4a1a84 | 3 | 1 |
| 16 | 0x4a1a88 | 0x4a1a8c | 2 | 2 |
| 17 | 0x4a1a98 | 0x4a1a9c | 1 | 1 |
| 18 | 0x4a1a90 | 0x4a1a94 | 1 | 1 |
| 19 | 0x4a1aa0 | 0x4a1aa8 | 2 | 2 |
| 20 | 0x4a1aac | 0x4a1b50 | 1 | 2 |
| 21 | 0x4a1b54 | 0x4a1b6c | 1 | 2 |
| 22 | 0x4a1b70 | 0x4a1b90 | 1 | 1 |
| 23 | 0x4a1b94 | 0x4a1bb0 | 2 | 2 |
| 24 | 0x4a1bb4 | 0x4a1bc4 | 1 | 2 |
| 25 | 0x4a1860 | 0x4a1dc0 | 1 | 0 |
| 26 | 0x4a1bc8 | 0x4a1bd4 | 1 | 2 |
| 27 | 0x4a1bd4 | 0x4a1bd4 | 1 | 1 |
| 28 | 0x4a1bd4 | 0x4a1c04 | 2 | 1 |
| 29 | 0x4a1c0c | 0x4a1c14 | 2 | 2 |
| 30 | 0x4a1c18 | 0x4a1c24 | 1 | 2 |
| 31 | 0x4a1c28 | 0x4a1c3c | 1 | 2 |
| 32 | 0x4a1c40 | 0x4a1c50 | 1 | 2 |
| 33 | 0x4a1860 | 0x4a1dc0 | 1 | 0 |
| 34 | 0x4a1c54 | 0x4a1c60 | 1 | 2 |
| 35 | 0x4a1c60 | 0x4a1c60 | 1 | 1 |
| 36 | 0x4a1c60 | 0x4a1c8c | 2 | 1 |
| 37 | 0x4a1c98 | 0x4a1cbc | 4 | 2 |
| 38 | 0x4a1930 | 0x4a1934 | 1 | 2 |
| 39 | 0x4a1938 | 0x4a195c | 1 | 1 |
| 40 | 0x4a1960 | 0x4a1978 | 2 | 2 |
| 41 | 0x4a197c | 0x4a1990 | 1 | 2 |
| 42 | 0x4a1860 | 0x4a1dc0 | 1 | 0 |
| 43 | 0x4a1994 | 0x4a199c | 1 | 2 |
| 44 | 0x4a199c | 0x4a199c | 1 | 1 |
| 45 | 0x4a199c | 0x4a19c4 | 2 | 1 |
| 46 | 0x4a19c8 | 0x4a19cc | 2 | 2 |
| 47 | 0x4a19d0 | 0x4a19dc | 1 | 2 |
| 48 | 0x4a19e0 | 0x4a19f8 | 1 | 2 |
| 49 | 0x4a19fc | 0x4a1a10 | 1 | 2 |
| 50 | 0x4a1860 | 0x4a1dc0 | 1 | 0 |
| 51 | 0x4a1a14 | 0x4a1a1c | 1 | 2 |
| 52 | 0x4a1a1c | 0x4a1a1c | 1 | 1 |
| 53 | 0x4a1a1c | 0x4a1a40 | 2 | 1 |
| 54 | 0x4a1a44 | 0x4a1a58 | 4 | 2 |
| 55 | 0x4a1cc4 | 0x4a1cd8 | 4 | 1 |
| 56 | 0x4a1d20 | 0x4a1d24 | 2 | 1 |
| 57 | 0x4a1d28 | 0x4a1d2c | 2 | 2 |
| 58 | 0x4a1860 | 0x4a1884 | 1 | 0 |
| 59 | 0x4a1d30 | 0x4a1db4 | 1 | 2 |
| 60 | 0x4a1cdc | 0x4a1db8 | 1 | 2 |
| 61 | 0x4a1860 | 0x4a1dc0 | 1 | 0 |
| 62 | 0x4a1cf0 | 0x4a1cf8 | 1 | 2 |
| 63 | 0x4a1cf8 | 0x4a1cf8 | 1 | 1 |
| 64 | 0x4a1cf8 | 0x4a1d1c | 2 | 1 |
| 65 | 0x4a18e0 | 0x4a18f8 | 1 | 2 |
| 66 | 0x4a1888 | 0x4a18fc | 1 | 2 |
| 67 | 0x4a1860 | 0x4a1dc0 | 1 | 0 |
| 68 | 0x4a189c | 0x4a18a4 | 1 | 2 |
| 69 | 0x4a18a4 | 0x4a18a4 | 1 | 1 |
| 70 | 0x4a18a4 | 0x4a18cc | 2 | 1 |
| 71 | 0x4a185c | 0x4a1884 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1660\n0x4a1697"]
    BB1["Block 1\n0x4a1698\n0x4a16ab"]
    BB2["Block 2\n0x4a16ac\n0x4a16b3"]
    BB3["Block 3\n0x4a16b4\n0x4a16cb"]
    BB4["Block 4\n0x4a16cc\n0x4a179b"]
    BB5["Block 5\n0x4a179c\n0x4a1837"]
    BB6["Block 6\n0x4a1838\n0x4a185b"]
    BB7["Block 7\n0x4a185c\n0x4a185f"]
    BB8["Block 8\n0x4a1860\n0x4a1887"]
    BB9["Block 9\n0x4a1888\n0x4a189b"]
    BB10["Block 10\n0x4a189c\n0x4a18cf"]
    BB11["Block 11\n0x4a18d0\n0x4a18d7"]
    BB12["Block 12\n0x4a18d8\n0x4a18df"]
    BB13["Block 13\n0x4a18e0\n0x4a18fb"]
    BB14["Block 14\n0x4a18fc\n0x4a18ff"]
    BB15["Block 15\n0x4a1900\n0x4a1913"]
    BB16["Block 16\n0x4a1914\n0x4a1917"]
    BB17["Block 17\n0x4a1918\n0x4a191f"]
    BB18["Block 18\n0x4a1920\n0x4a192f"]
    BB19["Block 19\n0x4a1930\n0x4a1937"]
    BB20["Block 20\n0x4a1938\n0x4a195f"]
    BB21["Block 21\n0x4a1960\n0x4a197b"]
    BB22["Block 22\n0x4a197c\n0x4a1993"]
    BB23["Block 23\n0x4a1994\n0x4a19c7"]
    BB24["Block 24\n0x4a19c8\n0x4a19cf"]
    BB25["Block 25\n0x4a19d0\n0x4a19df"]
    BB26["Block 26\n0x4a19e0\n0x4a19fb"]
    BB27["Block 27\n0x4a19fc\n0x4a1a13"]
    BB28["Block 28\n0x4a1a14\n0x4a1a43"]
    BB29["Block 29\n0x4a1a44\n0x4a1a5b"]
    BB30["Block 30\n0x4a1a5c\n0x4a1a5f"]
    BB31["Block 31\n0x4a1a60\n0x4a1a77"]
    BB32["Block 32\n0x4a1a78\n0x4a1a7b"]
    BB33["Block 33\n0x4a1a7c\n0x4a1a87"]
    BB34["Block 34\n0x4a1a88\n0x4a1a8f"]
    BB35["Block 35\n0x4a1a90\n0x4a1a97"]
    BB36["Block 36\n0x4a1a98\n0x4a1a9f"]
    BB37["Block 37\n0x4a1aa0\n0x4a1aab"]
    BB38["Block 38\n0x4a1aac\n0x4a1b53"]
    BB39["Block 39\n0x4a1b54\n0x4a1b6f"]
    BB40["Block 40\n0x4a1b70\n0x4a1b93"]
    BB41["Block 41\n0x4a1b94\n0x4a1bb3"]
    BB42["Block 42\n0x4a1bb4\n0x4a1bc7"]
    BB43["Block 43\n0x4a1bc8\n0x4a1c07"]
    BB44["Block 44\n0x4a1c08\n0x4a1c0b"]
    BB45["Block 45\n0x4a1c0c\n0x4a1c17"]
    BB46["Block 46\n0x4a1c18\n0x4a1c27"]
    BB47["Block 47\n0x4a1c28\n0x4a1c3f"]
    BB48["Block 48\n0x4a1c40\n0x4a1c53"]
    BB49["Block 49\n0x4a1c54\n0x4a1c8f"]
    BB50["Block 50\n0x4a1c90\n0x4a1c97"]
    BB51["Block 51\n0x4a1c98\n0x4a1cbf"]
    BB52["Block 52\n0x4a1cc0\n0x4a1cc3"]
    BB53["Block 53\n0x4a1cc4\n0x4a1cdb"]
    BB54["Block 54\n0x4a1cdc\n0x4a1cef"]
    BB55["Block 55\n0x4a1cf0\n0x4a1d1f"]
    BB56["Block 56\n0x4a1d20\n0x4a1d27"]
    BB57["Block 57\n0x4a1d28\n0x4a1d2f"]
    BB58["Block 58\n0x4a1d30\n0x4a1db7"]
    BB59["Block 59\n0x4a1db8\n0x4a1dbb"]
    BB60["Block 60\n0x4a1dbc\n0x4a1dc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB60
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB9
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB53
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB53
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB60
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB60
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB21
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB53
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB53
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB34
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB33
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB60
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB60
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB41
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB32
    BB53 -->|"UNCONDITIONAL JUMP"| BB56
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB8
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB54
    BB60 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a1660 | 0x4a1697 | 14 |
| 1 | 0x4a1698 | 0x4a16ab | 5 |
| 2 | 0x4a16ac | 0x4a16b3 | 2 |
| 3 | 0x4a16b4 | 0x4a16cb | 6 |
| 4 | 0x4a16cc | 0x4a179b | 52 |
| 5 | 0x4a179c | 0x4a1837 | 39 |
| 6 | 0x4a1838 | 0x4a185b | 9 |
| 7 | 0x4a185c | 0x4a185f | 1 |
| 8 | 0x4a1860 | 0x4a1887 | 10 |
| 9 | 0x4a1888 | 0x4a189b | 5 |
| 10 | 0x4a189c | 0x4a18cf | 13 |
| 11 | 0x4a18d0 | 0x4a18d7 | 2 |
| 12 | 0x4a18d8 | 0x4a18df | 2 |
| 13 | 0x4a18e0 | 0x4a18fb | 7 |
| 14 | 0x4a18fc | 0x4a18ff | 1 |
| 15 | 0x4a1900 | 0x4a1913 | 5 |
| 16 | 0x4a1914 | 0x4a1917 | 1 |
| 17 | 0x4a1918 | 0x4a191f | 2 |
| 18 | 0x4a1920 | 0x4a192f | 4 |
| 19 | 0x4a1930 | 0x4a1937 | 2 |
| 20 | 0x4a1938 | 0x4a195f | 10 |
| 21 | 0x4a1960 | 0x4a197b | 7 |
| 22 | 0x4a197c | 0x4a1993 | 6 |
| 23 | 0x4a1994 | 0x4a19c7 | 13 |
| 24 | 0x4a19c8 | 0x4a19cf | 2 |
| 25 | 0x4a19d0 | 0x4a19df | 4 |
| 26 | 0x4a19e0 | 0x4a19fb | 7 |
| 27 | 0x4a19fc | 0x4a1a13 | 6 |
| 28 | 0x4a1a14 | 0x4a1a43 | 12 |
| 29 | 0x4a1a44 | 0x4a1a5b | 6 |
| 30 | 0x4a1a5c | 0x4a1a5f | 1 |
| 31 | 0x4a1a60 | 0x4a1a77 | 6 |
| 32 | 0x4a1a78 | 0x4a1a7b | 1 |
| 33 | 0x4a1a7c | 0x4a1a87 | 3 |
| 34 | 0x4a1a88 | 0x4a1a8f | 2 |
| 35 | 0x4a1a90 | 0x4a1a97 | 2 |
| 36 | 0x4a1a98 | 0x4a1a9f | 2 |
| 37 | 0x4a1aa0 | 0x4a1aab | 3 |
| 38 | 0x4a1aac | 0x4a1b53 | 42 |
| 39 | 0x4a1b54 | 0x4a1b6f | 7 |
| 40 | 0x4a1b70 | 0x4a1b93 | 9 |
| 41 | 0x4a1b94 | 0x4a1bb3 | 8 |
| 42 | 0x4a1bb4 | 0x4a1bc7 | 5 |
| 43 | 0x4a1bc8 | 0x4a1c07 | 16 |
| 44 | 0x4a1c08 | 0x4a1c0b | 1 |
| 45 | 0x4a1c0c | 0x4a1c17 | 3 |
| 46 | 0x4a1c18 | 0x4a1c27 | 4 |
| 47 | 0x4a1c28 | 0x4a1c3f | 6 |
| 48 | 0x4a1c40 | 0x4a1c53 | 5 |
| 49 | 0x4a1c54 | 0x4a1c8f | 15 |
| 50 | 0x4a1c90 | 0x4a1c97 | 2 |
| 51 | 0x4a1c98 | 0x4a1cbf | 10 |
| 52 | 0x4a1cc0 | 0x4a1cc3 | 1 |
| 53 | 0x4a1cc4 | 0x4a1cdb | 6 |
| 54 | 0x4a1cdc | 0x4a1cef | 5 |
| 55 | 0x4a1cf0 | 0x4a1d1f | 12 |
| 56 | 0x4a1d20 | 0x4a1d27 | 2 |
| 57 | 0x4a1d28 | 0x4a1d2f | 2 |
| 58 | 0x4a1d30 | 0x4a1db7 | 34 |
| 59 | 0x4a1db8 | 0x4a1dbb | 1 |
| 60 | 0x4a1dbc | 0x4a1dc3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 23 | 24 |
| 24 | 26 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 34 |
| 13 | 38 |
| 38 | 39 |
| 40 | 41 |
| 41 | 43 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 51 |
| 56 | 57 |
| 57 | 59 |
| 59 | 60 |
| 60 | 62 |
| 9 | 65 |
| 65 | 66 |
| 66 | 68 |
| 0 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pA | CColSphere * |
| parameter | pEntity | CEntity * |
| parameter | pB | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3290b0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3241b0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x49da3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100004b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100004d0, 8) |
| call_arg | callee: (ram, 0x4a2e40, 8) |
| call_arg | callee: (ram, 0x49c41c, 8) |

## Call Graph

```mermaid
flowchart LR
    SphereCastVsEntity["SphereCastVsEntity"]
    CheckCameraCollisionObjects_caller["CheckCameraCollisionObjects"]
    CheckCameraCollisionObjects_caller --> SphereCastVsEntity
    CheckCameraCollisionVehicles_caller["CheckCameraCollisionVehicles"]
    CheckCameraCollisionVehicles_caller --> SphereCastVsEntity
    CheckCameraCollisionBuildings_caller["CheckCameraCollisionBuildings"]
    CheckCameraCollisionBuildings_caller --> SphereCastVsEntity
    IsExtraEntityToIgnore_callee["IsExtraEntityToIgnore"]
    SphereCastVsEntity -->|"call"| IsExtraEntityToIgnore_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SphereCastVsEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SphereCastVsEntity -->|"call"| UpdateMatrix_callee
    Invert_callee["Invert"]
    SphereCastVsEntity -->|"call"| Invert_callee
    CColLine_callee["CColLine"]
    SphereCastVsEntity -->|"call"| CColLine_callee
    operator__callee["operator*"]
    SphereCastVsEntity -->|"call"| operator__callee
    operator__callee["operator*"]
    SphereCastVsEntity -->|"call"| operator__callee
    CColLine_callee["CColLine"]
    SphereCastVsEntity -->|"call"| CColLine_callee
    Set_callee["Set"]
    SphereCastVsEntity -->|"call"| Set_callee
    Set_callee["Set"]
    SphereCastVsEntity -->|"call"| Set_callee
    _CMatrix_callee["~CMatrix"]
    SphereCastVsEntity -->|"call"| _CMatrix_callee
    GetColModel_callee["GetColModel"]
    SphereCastVsEntity -->|"call"| GetColModel_callee
    Set_callee["Set"]
    SphereCastVsEntity -->|"call"| Set_callee
    CColLine_callee["CColLine"]
    SphereCastVsEntity -->|"call"| CColLine_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    SphereCastVsEntity -->|"call"| TestLineBox_DW_callee
    SphereCastVsSphere_callee["SphereCastVsSphere"]
    SphereCastVsEntity -->|"call"| SphereCastVsSphere_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    SphereCastVsEntity -->|"call"| CalculateTrianglePlanes_callee
    SphereCastVersusVsPoly_callee["SphereCastVersusVsPoly"]
    SphereCastVsEntity -->|"call"| SphereCastVersusVsPoly_callee
    SphereCastVersusVsPoly_callee["SphereCastVersusVsPoly"]
    SphereCastVsEntity -->|"call"| SphereCastVersusVsPoly_callee
    Set_callee["Set"]
    SphereCastVsEntity -->|"call"| Set_callee
    CColLine_callee["CColLine"]
    SphereCastVsEntity -->|"call"| CColLine_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    SphereCastVsEntity -->|"call"| TestLineBox_DW_callee
    SphereCastVersusVsPoly_callee["SphereCastVersusVsPoly"]
    SphereCastVsEntity -->|"call"| SphereCastVersusVsPoly_callee
    SphereCastVersusVsPoly_callee["SphereCastVersusVsPoly"]
    SphereCastVsEntity -->|"call"| SphereCastVersusVsPoly_callee
    CColLine_callee["CColLine"]
    SphereCastVsEntity -->|"call"| CColLine_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    SphereCastVsEntity -->|"call"| TestLineBox_DW_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCameraCollisionObjects` | `CCollision` | `0x4a20c8` |
| `CheckCameraCollisionVehicles` | `CCollision` | `0x4a1e64` |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x4a14c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsExtraEntityToIgnore` | `CCamera` | `0x3290b0` | `0x4a16a4` | No | Yes | IsExtraEntityToIgnore |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4a16b8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4a16c4` | No | Yes | UpdateMatrix |
| `Invert` | `—` | `0x328dc0` | `0x4a16d8` | No | Yes | Invert |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a16ec` | No | Yes | CColLine |
| `operator*` | `—` | `0x3272a0` | `0x4a16f8` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x4a170c` | No | Yes | operator* |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a1724` | No | Yes | CColLine |
| `Set` | `CColSphere` | `0x32b450` | `0x4a1750` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x4a177c` | No | Yes | Set |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4a1784` | No | Yes | ~CMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x4a178c` | No | Yes | GetColModel |
| `Set` | `CColBox` | `0x3241b0` | `0x4a17b4` | No | Yes | Set |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a1820` | No | Yes | CColLine |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x4a182c` | No | No |  |
| `SphereCastVsSphere` | `CCollision` | `0x4a2e40` | `0x4a18f0` | No | No |  |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` | `0x4a1914` | No | No |  |
| `SphereCastVersusVsPoly` | `CCollision` | `0x4a3724` | `0x4a1974` | No | No |  |
| `SphereCastVersusVsPoly` | `CCollision` | `0x4a3724` | `0x4a19f4` | No | No |  |
| `Set` | `CColBox` | `0x3241b0` | `0x4a1ad0` | No | Yes | Set |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a1b3c` | No | Yes | CColLine |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x4a1b48` | No | No |  |
| `SphereCastVersusVsPoly` | `CCollision` | `0x4a3724` | `0x4a1bac` | No | No |  |
| `SphereCastVersusVsPoly` | `CCollision` | `0x4a3724` | `0x4a1c38` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a1da0` | No | Yes | CColLine |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x4a1dac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e80` | — | — | INDIRECTION | No | Yes |
| `0x8b12a0` | — | — | DATA | No | Yes |
| `0x4a1618` | CCollision::CheckCameraCollisionBuildings | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a204c` | CCollision::CheckCameraCollisionVehicles | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a21f8` | CCollision::CheckCameraCollisionObjects | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

