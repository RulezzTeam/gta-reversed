_Part 1 of 2_ | [Next part](CPedGeometryAnalyser_ComputeRouteRoundEntityBoundingBox_0x6a80dc_2.md)

---

# Function: `ComputeRouteRoundEntityBoundingBox`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a80dc` |
| **Signature** | `int ComputeRouteRoundEntityBoundingBox(CPed * ped, CVector * vStartPos, CEntity * entity, CVector * vTargetPos, CPointRoute * route, int iForceDirection)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1149 |
| **Body Range** | `0x6a80dc` .. `0x6a92cf` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:754
DWARF DIE: d98b11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a80dc
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputeRouteRoundEntityBoundingBox(CPed * ped, CVector * vStartPos, CEntity * entity, CVector * vTargetPos, CPointRoute * route, int iForceDirection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanesUncached @ 0x6a7bb8 | CPedGeometryAnalyser
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ComputeEntityBoundingSphere @ 0x6a7f3c | CPedGeometryAnalyser
 * CALLEE: IntersectRay @ 0x324a90 | CColSphere
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ComputeEntityHitSide @ 0x6a7160 | CPedGeometryAnalyser
 * TYPE: int | int
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CPed * | CPed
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
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float[4] | float[4
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: RwV3d * | RwV3d
 * TYPE: char | char
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:754
   DWARF DIE: d98b11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
              (CPed *ped,CVector *vStartPos,CEntity *entity,CVector *vTargetPos,CPointRoute *route,
              int iForceDirection)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  CSimpleTransform *pCVar7;
  CSimpleTransform *pCVar8;
  byte bVar9;
  CPed *pCVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  CMatrix *pCVar18;
  long lVar19;
  ulong uVar20;
  RwV3d *pRVar21;
  char cVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float *pfVar25;
  undefined4 uVar27;
  undefined4 uVar28;
  RwReal *pRVar26;
  uint uVar29;
  ulong uVar30;
  uint uVar31;
  undefined4 uVar32;
  ulong uVar33;
  undefined4 uVar34;
  undefined8 *puVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  CVector *pCVar38;
  int iVar39;
  float fHeight;
  float fVar40;
  float fVar41;
  float fHeight_00;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  float fVar48;
  float fVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined8 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  float fVar55;
  RwReal RVar56;
  float fVar57;
  RwReal RVar58;
  float fVar59;
  RwReal RVar60;
  undefined8 uVar61;
  float fVar62;
  RwReal RVar63;
  float fVar64;
  RwReal RVar65;
  float fVar66;
  RwReal RVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  int local_260;
  int local_25c;
  CPed *local_240;
  CColPoint local_238;
  CVector local_208;
  CVector local_1f8;
  CVector local_1e8;
  CVector local_1d8;
  CPed *local_1c8;
  RwV3d local_1c0;
  RwV3d local_1b4;
  undefined8[5] local_1a8 [5];
  undefined1[16] local_180 [16];
  float fStack_170;
  float local_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  CVector local_140;
  RwV3d local_130;
  RwV3d local_120;
  float local_110 [4];
  CVector local_100;
  float local_f4;
  float fStack_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float fStack_d8;
  float local_d4;
  RwV3d local_d0;
  ulonglong local_c4;
  float local_bc;
  ulonglong local_b8;
  float local_b0;
  ulonglong local_ac;
  float local_a4;
  
                    /* Unresolved local var: CVector[4] corners@[DW_OP_fbreg: -192]
                       Unresolved local var: CVector[4] normals@[DW_OP_fbreg: -240]
                       Unresolved local var: float[4] ds@[DW_OP_fbreg: -256]
                       Unresolved local var: CVector[5] vPath1@[DW_OP_breg31(sp): +272]
                       Unresolved local var: CVector[5] vPath2@[DW_OP_breg31(sp): +208]
                       Unresolved local var: float fInitialPedRadius@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: bool bLiesOutside@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float fTolerance@[???]
                       Unresolved local var: int iPlane2@[???]
                       Unresolved local var: int iPlane1@[???]
                       Unresolved local var: int iTargetCorner2@[???]
                       Unresolved local var: int iStartCorner1@[???]
                       Unresolved local var: int iTargetCorner1@[???]
                       Unresolved local var: int iPath1Size@[???]
                       Unresolved local var: int iStartCorner2@[???]
                       Unresolved local var: CVector vPos2@[???]
                       Unresolved local var: CVector vPos1@[???]
                       Unresolved local var: int iPath2Size@[???]
                       Unresolved local var: int iChosenPath@[???]
                       Unresolved local var: CVector[4] seg_normals@[???]
                       Unresolved local var: float[4] seg_ds@[???]
                       Unresolved local var: CVector v@[???]
                       Unresolved local var: CVector * vStartPos2@[???] */
  route->m_iRouteSize = 0;
  fVar41 = ms_fPedNominalRadius;
  ms_fPedNominalRadius = 0.175;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar8 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar7 = pCVar8;
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar18->tx;
  }
                    /* Begin: inline void ComputeEntityBoundingBoxCorners(float fHeight, CEntity *
                       entity, CVector * corners) */
  ComputeEntityBoundingBoxCornersUncached
            ((pCVar7->m_translate).super_RwV3d.z,entity,(CVector *)&local_d0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity *
                       entity, CVector * out_normals, float * out_ds)
                       Begin: inline void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight,
                       CEntity * entity, CVector * out_normals, float * out_ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +272] */
  pCVar7 = pCVar8;
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar18->tx;
  }
  ComputeEntityBoundingBoxCornersUncached
            ((pCVar7->m_translate).super_RwV3d.z,entity,(CVector *)local_180);
  ComputeEntityBoundingBoxPlanesUncached(fHeight,(CVector *)local_180,&local_100,local_110);
  fVar55 = (vStartPos->super_RwV3d).x;
  fVar57 = (vStartPos->super_RwV3d).y;
                    /* Begin: lexical_block_5
                       Unresolved local var: float fStartDist@[???]
                       Unresolved local var: float fTargetDist@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar59 = (vStartPos->super_RwV3d).z;
  fVar40 = (vTargetPos->super_RwV3d).x;
  fVar49 = (vTargetPos->super_RwV3d).y;
  fVar48 = (vTargetPos->super_RwV3d).z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((0.0 < local_110[0] +
             local_100.super_RwV3d.y * fVar57 + fVar55 * local_100.super_RwV3d.x +
             fVar59 * local_100.super_RwV3d.z) &&
     (0.0 < local_110[0] +
            local_100.super_RwV3d.y * fVar49 + fVar40 * local_100.super_RwV3d.x +
            fVar48 * local_100.super_RwV3d.z)) {
    ms_fPedNominalRadius = fVar41;
    return 0;
  }
  if ((0.0 < local_110[1] + fStack_f0 * fVar57 + fVar55 * local_f4 + fVar59 * local_ec) &&
     (0.0 < local_110[1] + fStack_f0 * fVar49 + fVar40 * local_f4 + fVar48 * local_ec)) {
    ms_fPedNominalRadius = fVar41;
    return 0;
  }
  if ((0.0 < local_110[2] + fStack_e4 * fVar57 + fVar55 * local_e8 + fVar59 * local_e0) &&
     (0.0 < local_110[2] + fStack_e4 * fVar49 + fVar40 * local_e8 + fVar48 * local_e0)) {
    ms_fPedNominalRadius = fVar41;
    return 0;
  }
  if ((0.0 < local_110[3] + fStack_d8 * fVar57 + fVar55 * local_dc + fVar59 * local_d4) &&
     (0.0 < local_110[3] + fStack_d8 * fVar49 + fVar40 * local_dc + fVar48 * local_d4)) {
    ms_fPedNominalRadius = fVar41;
    return 0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ComputeEntityBoundingBoxSegmentPlanes(float fHeight,
                       CEntity * entity, CVector * normals, float * ds)
                       Begin: inline void ComputeEntityBoundingBoxSegmentPlanesUncachedAll(float
                       fHeight, CEntity * entity, CVector * normals, float * ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +272] */
  pCVar7 = pCVar8;
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar18->tx;
  }
  ms_fPedNominalRadius = fVar41;
  ComputeEntityBoundingBoxCornersUncached
            ((pCVar7->m_translate).super_RwV3d.z,entity,(CVector *)local_180);
                    /* Begin: inline void ComputeEntityBoundingBoxCentreUncached(float fHeight,
                       CVector * corners, CVector * vCentre) */
  fVar55 = ((float)local_180._4_4_ + 0.0 + fStack_170 + fStack_164 + local_158) * 0.25;
                    /* Begin: inline void ComputeEntityBoundingBoxSegmentPlanesUncached(CVector *
                       in_corners, CVector * in_center, CVector * normals, float * ds)
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar66 = ((float)local_180._0_4_ + 0.0 + (float)local_180._12_4_ + local_168 + local_15c) * 0.25;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar74 = (float)local_180._4_4_ - fVar55;
  fVar57 = (float)local_180._0_4_ - fVar66;
  fVar48 = (float)local_180._12_4_ - fVar66;
  fVar41 = local_168 - fVar66;
  fVar75 = local_158 - fVar55;
  fVar66 = local_15c - fVar66;
  fVar49 = (fStack_170 * fVar48 - (float)local_180._12_4_ * (fStack_170 - fVar55)) + local_16c * 0.0
  ;
  fVar69 = (vStartPos->super_RwV3d).x;
  fVar71 = (vStartPos->super_RwV3d).y;
  fVar64 = ((float)local_180._4_4_ * fVar57 - (float)local_180._0_4_ * fVar74) +
           (float)local_180._8_4_ * 0.0;
                    /* Begin: inline int ComputeEntityHitSide(CVector * vPos, CVector *
                       segmentplane_normals, float * segmentplane_ds)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iDir@[???]
                       Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: float f0@[???]
                       Unresolved local var: int i1@[???]
                       Unresolved local var: int i0@[???]
                       Unresolved local var: float f1@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar70 = (vStartPos->super_RwV3d).z * 0.0;
  fVar40 = (fStack_164 * fVar41 - local_168 * (fStack_164 - fVar55)) + local_160 * 0.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar59 = (local_158 * fVar66 - local_15c * fVar75) + local_154 * 0.0;
  fVar68 = ((fVar71 * fVar66 - fVar69 * fVar75) + fVar70) - fVar59;
  fVar62 = -(fStack_170 - fVar55);
  fVar55 = -(fStack_164 - fVar55);
  fVar72 = ((fVar71 * fVar57 - fVar69 * fVar74) + fVar70) - fVar64;
  if ((fVar68 < 0.0) || (0.0 <= fVar72)) {
    fVar73 = (fVar71 * fVar48 + fVar62 * fVar69 + fVar70) - fVar49;
    bVar12 = 0.0 <= fVar72 && fVar73 < 0.0;
    cVar16 = bVar12;
    if (0.0 > fVar72 || fVar73 >= 0.0) {
      fVar69 = (fVar71 * fVar41 + fVar55 * fVar69 + fVar70) - fVar40;
      if ((fVar73 < 0.0) || (0.0 <= fVar69)) {
        bVar13 = false;
        bVar11 = false;
        if (0.0 <= fVar69) {
          bVar13 = false;
          bVar11 = true;
          if (!NAN(fVar68)) {
            bVar13 = fVar68 < 0.0;
            bVar11 = false;
          }
        }
        cVar16 = '\x03';
        if (bVar13 == bVar11) {
          cVar16 = bVar12;
        }
      }
      else {
        cVar16 = '\x02';
      }
    }
  }
  else {
    cVar16 = '\0';
  }
  fVar69 = (vTargetPos->super_RwV3d).y;
  fVar70 = (vTargetPos->super_RwV3d).x;
                    /* Begin: inline int ComputeEntityHitSide(CVector * vPos, CVector *
                       segmentplane_normals, float * segmentplane_ds)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iDir@[???]
                       Begin: lexical_block_9_0 - Disjoint
                       Unresolved local var: float f0@[???]
                       Unresolved local var: int i1@[???]
                       Unresolved local var: int i0@[???]
                       Unresolved local var: float f1@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar68 = (vTargetPos->super_RwV3d).z * 0.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar59 = (fVar69 * fVar66 + -fVar75 * fVar70 + fVar68) - fVar59;
  fVar64 = (fVar69 * fVar57 + -fVar74 * fVar70 + fVar68) - fVar64;
  if ((fVar59 < 0.0) || (0.0 <= fVar64)) {
    fVar49 = (fVar69 * fVar48 + fVar62 * fVar70 + fVar68) - fVar49;
    bVar12 = 0.0 <= fVar64 && fVar49 < 0.0;
    cVar22 = bVar12;
    if (0.0 > fVar64 || fVar49 >= 0.0) {
      fVar40 = (fVar69 * fVar41 + fVar55 * fVar70 + fVar68) - fVar40;
      if ((0.0 <= fVar49) && (fVar40 < 0.0)) {
        if (cVar16 == '\x02') {
          return 0;
        }
        goto LAB_006a84e8;
      }
      bVar13 = false;
      bVar11 = false;
      if (0.0 <= fVar40) {
        bVar13 = false;
        bVar11 = true;
        if (!NAN(fVar59)) {
          bVar13 = fVar59 < 0.0;
          bVar11 = false;
        }
      }
      cVar22 = '\x03';
      if (bVar13 == bVar11) {
        cVar22 = bVar12;
      }
    }
    if (cVar16 == cVar22) {
      return 0;
    }
  }
  else if (cVar16 == '\0') {
    return 0;
  }
LAB_006a84e8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ComputeEntityBoundingBoxCorners(float fHeight, CEntity *
                       entity, CVector * corners) */
  pCVar7 = pCVar8;
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar18->tx;
  }
  ComputeEntityBoundingBoxCornersUncached
            ((pCVar7->m_translate).super_RwV3d.z,entity,(CVector *)&local_d0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void ComputeEntityBoundingBoxPlanes(float fHeight, CEntity *
                       entity, CVector * out_normals, float * out_ds)
                       Begin: inline void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight,
                       CEntity * entity, CVector * out_normals, float * out_ds)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +272] */
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar8 = (CSimpleTransform *)&pCVar18->tx;
  }
  ComputeEntityBoundingBoxCornersUncached
            ((pCVar8->m_translate).super_RwV3d.z,entity,(CVector *)local_180);
  ComputeEntityBoundingBoxPlanesUncached(fHeight_00,(CVector *)local_180,&local_100,local_110);
  local_120.z = (vStartPos->super_RwV3d).z;
  local_120.x = (vStartPos->super_RwV3d).x;
  local_120.y = (vStartPos->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_130.z = (vTargetPos->super_RwV3d).z;
  local_130.x = (vTargetPos->super_RwV3d).x;
  local_130.y = (vTargetPos->super_RwV3d).y;
  local_140.super_RwV3d.z = local_130.z - local_120.z;
  local_140.super_RwV3d.x = local_130.x - local_120.x;
  local_140.super_RwV3d.y = local_130.y - local_120.y;
  CVector::Normalise(&local_140);
  RVar56 = local_120.z;
  RVar63 = local_120.x;
  RVar67 = local_120.y;
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: float fSide1@[???]
                       Unresolved local var: float fSide2@[???]
                       Unresolved local var: int iSide1@[???]
                       Unresolved local var: int iSide2@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  lVar19 = 0;
  bVar12 = false;
  pfVar25 = (float *)((ulong)&local_100 | 4);
  fVar41 = local_120.x;
  fVar48 = local_120.z;
  RVar58 = local_130.x;
  RVar60 = local_130.y;
  RVar65 = local_130.z;
  fVar40 = local_120.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  do {
    fVar57 = pfVar25[-1];
    fVar55 = *pfVar25;
    fVar49 = pfVar25[1];
    fVar64 = *(float *)((long)local_110 + lVar19);
    fVar59 = fVar64 + fVar55 * fVar40 + fVar41 * fVar57 + fVar48 * fVar49;
    fVar62 = fVar64 + fVar55 * RVar60 + RVar58 * fVar57 + RVar65 * fVar49;
    iVar39 = -(uint)(fVar59 < -0.2);
    if (0.2 < fVar59) {
      iVar39 = 1;
    }
    iVar17 = -(uint)(fVar62 < -0.2);
    if (0.2 < fVar62) {
      iVar17 = 1;
    }
    if ((iVar39 == -1) || (iVar17 == -1)) {
      if ((iVar39 != -1) || (fVar62 <= 0.2)) {
        if ((0.2 < fVar59) && (iVar17 == -1)) {
                    /* Begin: lexical_block_15_5
                       Unresolved local var: float t@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar48 = -(RVar67 * fVar55 + fVar57 * RVar63 + fVar49 * RVar56 + fVar64) /
                   (fVar55 * local_140.super_RwV3d.y + local_140.super_RwV3d.x * fVar57 +
                   local_140.super_RwV3d.z * fVar49);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar41 = RVar63 + fVar48 * local_140.super_RwV3d.x;
          fVar40 = RVar67 + fVar48 * local_140.super_RwV3d.y;
          fVar48 = RVar56 + fVar48 * local_140.super_RwV3d.z;
          local_120.y = fVar40;
          local_120.x = fVar41;
          local_120.z = fVar48;
        }
      }
      else {
                    /* Begin: lexical_block_15_4
                       Unresolved local var: float t@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar49 = -(RVar67 * fVar55 + fVar57 * RVar63 + fVar49 * RVar56 + fVar64) /
                 (fVar55 * local_140.super_RwV3d.y + local_140.super_RwV3d.x * fVar57 +
                 local_140.super_RwV3d.z * fVar49);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        RVar58 = RVar63 + fVar49 * local_140.super_RwV3d.x;
        RVar60 = RVar67 + fVar49 * local_140.super_RwV3d.y;
        RVar65 = RVar56 + fVar49 * local_140.super_RwV3d.z;
        local_130.y = RVar60;
        local_130.x = RVar58;
        local_130.z = RVar65;
      }
    }
    else {
      if (iVar39 == 0) {
                    /* Begin: lexical_block_15_2
                       Unresolved local var: float fNewDist1@[???] */
        fVar59 = 0.2 - fVar59;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar41 = fVar41 + fVar59 * fVar57;
        fVar40 = fVar40 + fVar59 * fVar55;
        fVar48 = fVar48 + fVar59 * fVar49;
        local_120.y = fVar40;
        local_120.x = fVar41;
        local_120.z = fVar48;
      }
      if (iVar17 == 0) {
                    /* Begin: lexical_block_15_3
                       Unresolved local var: float fNewDist2@[???] */
        fVar62 = 0.2 - fVar62;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        RVar58 = RVar58 + fVar57 * fVar62;
        RVar60 = RVar60 + fVar55 * fVar62;
        RVar65 = RVar65 + fVar49 * fVar62;
        local_130.y = RVar60;
        local_130.x = RVar58;
        local_130.z = RVar65;
      }
      bVar12 = true;
    }
    lVar19 = lVar19 + 4;
    pfVar25 = pfVar25 + 3;
  } while (lVar19 != 0x10);
  if (!bVar12) {
                    /* Begin: lexical_block_19
                       Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: CVector v@[???] */
    ComputeEntityBoundingSphere(ped,entity,(CColSphere *)local_180);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_1c0.z = 0.0;
    local_1c0.x = (vTargetPos->super_RwV3d).x - (vStartPos->super_RwV3d).x;
    local_1c0.y = (vTargetPos->super_RwV3d).y - (vStartPos->super_RwV3d).y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (SQRT(local_1c0.y * local_1c0.y + local_1c0.x * local_1c0.x + 0.0) == 0.0) {
      return 0;
    }
    CVector::Normalise((CVector *)&local_1c0);
    local_238.m_vecPosition.super_RwV3d.z = (vStartPos->super_RwV3d).z;
    local_238.m_vecPosition.super_RwV3d.x = (vStartPos->super_RwV3d).x;
    local_238.m_vecPosition.super_RwV3d.y = (vStartPos->super_RwV3d).y;
    bVar12 = CColSphere::IntersectRay
                       ((CColSphere *)local_180,&local_238.m_vecPosition,(CVector *)&local_1c0,
                        (CVector *)&local_120,(CVector *)&local_130);
    if (!bVar12) {
      return 0;
    }
    fVar41 = local_120.x;
    fVar48 = local_120.z;
    RVar58 = local_130.x;
    RVar60 = local_130.y;
    RVar65 = local_130.z;
    fVar40 = local_120.y;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_140.super_RwV3d.x = RVar58 - fVar41;
  local_140.super_RwV3d.y = RVar60 - fVar40;
  local_140.super_RwV3d.z = RVar65 - fVar48;
  CVector::Normalise(&local_140);
  uVar20 = 0;
  pRVar26 = &local_100.super_RwV3d.z;
  uVar30 = 0xffffffff;
  uVar33 = 0xffffffff;
  RVar63 = local_120.z;
  RVar67 = local_130.z;
  RVar56 = local_120.x;
  RVar58 = local_120.y;
  RVar60 = local_130.x;
  RVar65 = local_130.y;
  do {
                    /* Begin: lexical_block_17
                       Unresolved local var: float ffSide1@[???]
                       Unresolved local var: float ffSide2@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar49 = ((RwV3d *)(pRVar26 + -2))->x;
    fVar57 = pRVar26[-1];
    fVar55 = *pRVar26;
    fVar59 = local_110[uVar20];
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar64 = fVar59 + fVar57 * RVar58 + RVar56 * fVar49 + RVar63 * fVar55;
    fVar62 = fVar59 + fVar57 * RVar65 + RVar60 * fVar49 + RVar67 * fVar55;
    if (fVar64 != 0.0 || fVar62 != 0.0) {
      if ((fVar64 < 0.0) || (0.0 < fVar62)) {
        if ((fVar64 <= 0.0) && (0.0 <= fVar62)) {
                    /* Begin: lexical_block_17_3
                       Unresolved local var: float t@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar49 = -(fVar59 + fVar40 * fVar57 + fVar49 * fVar41 + fVar55 * fVar48) /
                   (fVar57 * local_140.super_RwV3d.y + local_140.super_RwV3d.x * fVar49 +
                   local_140.super_RwV3d.z * fVar55);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          RVar60 = fVar41 + fVar49 * local_140.super_RwV3d.x;
          RVar65 = fVar40 + fVar49 * local_140.super_RwV3d.y;
          RVar67 = fVar48 + fVar49 * local_140.super_RwV3d.z;
          uVar33 = uVar20 & 0xffffffff;
          local_130.y = RVar65;
          local_130.x = RVar60;
          local_130.z = RVar67;
        }
      }
      else {
                    /* Begin: lexical_block_17_2
                       Unresolved local var: float t@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar49 = -(fVar59 + fVar40 * fVar57 + fVar49 * fVar41 + fVar55 * fVar48) /
                 (fVar57 * local_140.super_RwV3d.y + local_140.super_RwV3d.x * fVar49 +
                 local_140.super_RwV3d.z * fVar55);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        RVar56 = fVar41 + fVar49 * local_140.super_RwV3d.x;
        RVar58 = fVar40 + fVar49 * local_140.super_RwV3d.y;
        RVar63 = fVar48 + fVar49 * local_140.super_RwV3d.z;
        local_120.y = RVar58;
        local_120.x = RVar56;
        local_120.z = RVar63;
        uVar30 = uVar20 & 0xffffffff;
      }
    }
    uVar20 = uVar20 + 1;
    pRVar26 = pRVar26 + 3;
  } while (uVar20 != 4);
  uVar29 = (uint)uVar30;
  uVar31 = (uint)uVar33;
  if ((int)(uVar29 | uVar31) < 0) {
    return 0;
  }
  uVar2 = uVar31 + 4;
  uVar3 = uVar31 + 3;
  uVar4 = uVar29 + 3;
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: int iStart1@[???] */
  uVar6 = uVar31 + 7;
  if (-1 < (int)uVar2) {
    uVar6 = uVar2;
  }
  uVar5 = uVar29 + 4;
  iVar39 = uVar2 - (uVar6 & 0xfffffffc);
  uVar2 = uVar29 + 6;
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  uVar31 = uVar31 + 6;
  if (-1 < (int)uVar3) {
    uVar31 = uVar3;
  }
  local_180._8_4_ = (vStartPos->super_RwV3d).z;
  iVar17 = uVar4 - (uVar2 & 0xfffffffc);
  uVar29 = uVar29 + 7;
  if (-1 < (int)uVar5) {
    uVar29 = uVar5;
  }
  iVar14 = uVar3 - (uVar31 & 0xfffffffc);
  uVar36 = (vStartPos->super_RwV3d).x;
  uVar37 = (vStartPos->super_RwV3d).y;
  iVar15 = uVar5 - (uVar29 & 0xfffffffc);
  local_180._0_4_ = uVar36;
  local_180._4_4_ = uVar37;
  local_16c = (&local_d0)[iVar17].z;
  stack0xfffffffffffffe8c = *(undefined8 *)&(&local_d0)[iVar17].x;
  if (iVar17 == iVar39) {
    uVar29 = 2;
  }
  else {
    uVar29 = 2;
    pfVar25 = &local_168;
    do {
      uVar31 = iVar17 + 3;
      uVar2 = iVar17 + 6;
      if (-1 < (int)uVar31) {
        uVar2 = uVar31;
      }
      iVar17 = uVar31 - (uVar2 & 0xfffffffc);
      RVar63 = (&local_d0)[iVar17].x;
      RVar67 = (&local_d0)[iVar17].y;
      uVar29 = uVar29 + 1;
      pfVar25[2] = (&local_d0)[iVar17].z;
      pfVar25[0] = RVar63;
      pfVar25[1] = RVar67;
      pfVar25 = pfVar25 + 3;
    } while (iVar17 != iVar39);
  }
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: int iStart2@[???] */
  *(RwReal *)(local_180 + (long)(int)uVar29 * 0xc + 8) = (vTargetPos->super_RwV3d).z;
  *(undefined8 *)(local_180 + (long)(int)uVar29 * 0xc) = *(undefined8 *)&vTargetPos->super_RwV3d;
  local_1c0.z = (vStartPos->super_RwV3d).z;
  uVar32 = (vStartPos->super_RwV3d).x;
  uVar34 = (vStartPos->super_RwV3d).y;
  local_1b4.z = (&local_d0)[iVar15].z;
  local_1b4.x = (&local_d0)[iVar15].x;
  local_1b4.y = (&local_d0)[iVar15].y;
  if (iVar15 == iVar14) {
    uVar31 = 2;
  }
  else {
    uVar31 = 2;
    puVar35 = local_1a8;
    do {
      uVar2 = iVar15 + 5;
      uVar3 = iVar15 + 8;
      if (-1 < (int)uVar2) {
        uVar3 = uVar2;
      }
      iVar15 = uVar2 - (uVar3 & 0xfffffffc);
      uVar52 = *(undefined8 *)&(&local_d0)[iVar15].x;
      uVar31 = uVar31 + 1;
      *(RwReal *)(puVar35 + 1) = (&local_d0)[iVar15].z;
      *puVar35 = uVar52;
      puVar35 = (undefined8 *)((long)puVar35 + 0xc);
    } while (iVar15 != iVar14);
  }
  (&local_1c0)[(int)uVar31].z = (vTargetPos->super_RwV3d).z;
  RVar63 = (vTargetPos->super_RwV3d).y;
  local_1c0.x = (RwReal)uVar32;
  local_1c0.y = (RwReal)uVar34;
  (&local_1c0)[(int)uVar31].x = (vTargetPos->super_RwV3d).x;
  (&local_1c0)[(int)uVar31].y = RVar63;
  if (iForceDirection == 1) goto LAB_006a91c0;
  if (iForceDirection == 0) {
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: int iPath1Block@[???]
                       Unresolved local var: int iPath2Block@[???]
                       Unresolved local var: CEntity * pHitEntity1@[???]
                       Unresolved local var: bool bIsPath1Clear@[???]
                       Unresolved local var: CEntity * pHitEntity2@[???]
                       Unresolved local var: bool bIsPath2Clear@[???]
                       Unresolved local var: float fLength1@[???]
                       Unresolved local var: float fLength2@[???]
                       Unresolved local var: CVector vCentre@[???]
                       Unresolved local var: int k@[???]
                       Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_260 = uVar29 + 1;
    local_25c = uVar31 + 1;
                    /* Begin: lexical_block_21_1 - Disjoint
                       Unresolved local var: CVector v0@[???] */
    local_1d8.super_RwV3d.z = (RwReal)local_180._8_4_;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    uVar52 = NEON_fmov(0x3e800000,4);
    fVar41 = (local_d0.x + 0.0 + (float)local_c4 + (float)local_b8 + (float)local_ac) *
             (float)uVar52;
    fVar40 = (local_d0.y + 0.0 + (float)((ulong)local_c4 >> 0x20) + (float)((ulong)local_b8 >> 0x20)
             + (float)((ulong)local_ac >> 0x20)) * (float)((ulong)uVar52 >> 0x20);
    fVar48 = (local_d0.z + 0.0 + local_bc + local_b0 + local_a4) * 0.25;
    local_1c8 = (CPed *)0x0;
    local_1d8.super_RwV3d.x = (RwReal)local_180._0_4_;
    local_1d8.super_RwV3d.y = (RwReal)local_180._4_4_;
    if ((int)uVar29 < 1) {
      bVar12 = true;
    }
    else {
      bVar12 = true;
      lVar19 = 0;
      pCVar38 = (CVector *)(local_180 + 0xc);
      do {
                    /* Begin: lexical_block_21_1_0
                       Unresolved local var: CVector vDir@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector v1prime@[???]
                       Unresolved local var: CVector v0prime@[???]
                       Unresolved local var: CVector * v1@[???]
                       Unresolved local var: bool bHit@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_1e8.super_RwV3d.z = 0.0;
        local_1e8.super_RwV3d.x = (pCVar38->super_RwV3d).x - local_1d8.super_RwV3d.x;
        local_1e8.super_RwV3d.y = (pCVar38->super_RwV3d).y - local_1d8.super_RwV3d.y;
        CVector::Normalise(&local_1e8);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_208.super_RwV3d.x = (pCVar38->super_RwV3d).x;
        local_208.super_RwV3d.y = (pCVar38->super_RwV3d).y;
        local_208.super_RwV3d.z = (pCVar38->super_RwV3d).z;
        local_1e8.super_RwV3d.z = 0.0;
        fVar55 = local_1e8.super_RwV3d.x * 0.5;
        fVar49 = local_1e8.super_RwV3d.x * -0.5;
        local_1e8.super_RwV3d.x = local_1e8.super_RwV3d.y * 0.5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        local_1f8.super_RwV3d.z = 0.0;
        if (((local_208.super_RwV3d.x - fVar41) * local_1e8.super_RwV3d.x -
            (local_208.super_RwV3d.y - fVar40) * fVar55) + (local_208.super_RwV3d.z - fVar48) * 0.0
            < 0.0) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          local_1e8.super_RwV3d.x = -local_1e8.super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          local_1e8.super_RwV3d.z = -0.0;
          local_1f8.super_RwV3d.z = -0.0;
          fVar49 = fVar55;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_208.super_RwV3d.x = local_208.super_RwV3d.x + local_1e8.super_RwV3d.x;
        local_208.super_RwV3d.y = local_208.super_RwV3d.y + fVar49;
        local_208.super_RwV3d.z = local_208.super_RwV3d.z + local_1f8.super_RwV3d.z;
        local_1f8.super_RwV3d.x = local_1d8.super_RwV3d.x + local_1e8.super_RwV3d.x;
        local_1f8.super_RwV3d.y = local_1d8.super_RwV3d.y + fVar49;
        local_1f8.super_RwV3d.z = local_1d8.super_RwV3d.z + local_1f8.super_RwV3d.z;
        local_1e8.super_RwV3d.y = fVar49;
        bVar13 = CWorld::ProcessLineOfSight
                           (&local_1d8,pCVar38,&local_238,(CEntity **)&local_1c8,true,true,true,true
                            ,false,false,false,false);
        if ((bVar13) ||
           (bVar13 = CWorld::ProcessLineOfSight
                               (&local_1f8,&local_208,&local_238,(CEntity **)&local_1c8,true,true,
                                true,true,false,false,false,false), bVar13)) {
          pCVar10 = local_1c8;
          if ((local_1c8 != (CPed *)entity) && (local_1c8 != ped)) {
                    /* Begin: inline int32 GetType(CEntity * this) */
            if ((((byte)(local_1c8->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
               (local_1c8->m_eMoveState != PEDMOVE_STILL)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar50 = (pCVar38->super_RwV3d).y;
              uVar53 = (pCVar38->super_RwV3d).z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              pCVar18 = (local_1c8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              fVar49 = (pCVar38->super_RwV3d).x - local_1d8.super_RwV3d.x;
              fVar55 = (float)uVar50 - local_1d8.super_RwV3d.y;
              fVar57 = (float)uVar53 - local_1d8.super_RwV3d.z;
              if (pCVar18 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix((CPlaceable *)local_1c8);
                CSimpleTransform::UpdateMatrix
                          (&(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                           (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
                pCVar18 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              uVar42 = pCVar18->yy;
              uVar45 = pCVar18->zy;
              if (0.0 <= fVar55 * (float)uVar42 + pCVar18->xy * fVar49 + fVar57 * (float)uVar45)
              goto LAB_006a8d98;
            }
            bVar12 = false;
            local_260 = (int)lVar19 + 1;
            break;
          }
          local_1c8 = (CPed *)0x0;
        }
LAB_006a8d98:
        local_1d8.super_RwV3d.z = (pCVar38->super_RwV3d).z;
        uVar23 = (pCVar38->super_RwV3d).x;
        uVar27 = (pCVar38->super_RwV3d).y;
        lVar19 = lVar19 + 1;
        pCVar38 = pCVar38 + 1;
        local_1d8.super_RwV3d.x = (RwReal)uVar23;
        local_1d8.super_RwV3d.y = (RwReal)uVar27;
      } while (lVar19 < (int)uVar29);
    }
                    /* Begin: lexical_block_21_3 - Disjoint
                       Unresolved local var: CVector v0@[???] */
    local_240 = (CPed *)0x0;
    local_1d8.super_RwV3d.z = local_1c0.z;
    local_1d8.super_RwV3d.x = local_1c0.x;
    local_1d8.super_RwV3d.y = local_1c0.y;
    if ((int)uVar31 < 1) {
      bVar9 = 1;
    }
    else {
      bVar9 = 1;
      lVar19 = 0;
      pRVar21 = &local_1b4;
      do {
                    /* Begin: lexical_block_21_3_0
                       Unresolved local var: CVector vDir@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector v1prime@[???]
                       Unresolved local var: CVector v0prime@[???]
                       Unresolved local var: CVector * v1@[???]
                       Unresolved local var: bool bHit@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_1e8.super_RwV3d.z = 0.0;
        local_1e8.super_RwV3d.x = pRVar21->x - local_1d8.super_RwV3d.x;
        local_1e8.super_RwV3d.y = pRVar21->y - local_1d8.super_RwV3d.y;
        CVector::Normalise(&local_1e8);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar43 = pRVar21->x;
        uVar46 = pRVar21->y;
        fVar49 = local_1e8.super_RwV3d.y * 0.5;
        local_1e8.super_RwV3d.y = local_1e8.super_RwV3d.x * -0.5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        local_1e8.super_RwV3d.z = 0.0;
        local_1f8.super_RwV3d.z = 0.0;
        if (((float)uVar43 - fVar41) * fVar49 + ((float)uVar46 - fVar40) * local_1e8.super_RwV3d.y +
            (pRVar21->z - fVar48) * 0.0 < 0.0) {
          local_1e8.super_RwV3d.y = local_1e8.super_RwV3d.x * 0.5;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar49 = -fVar49;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          local_1e8.super_RwV3d.z = -0.0;
          local_1f8.super_RwV3d.z = -0.0;
        }
        local_208.super_RwV3d.x = (float)uVar43 + fVar49;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_208.super_RwV3d.z = pRVar21->z + local_1f8.super_RwV3d.z;
        local_208.super_RwV3d.y = (float)uVar46 + local_1e8.super_RwV3d.y;
        local_1f8.super_RwV3d.x = local_1d8.super_RwV3d.x + fVar49;
        local_1f8.super_RwV3d.y = local_1d8.super_RwV3d.y + local_1e8.super_RwV3d.y;
        local_1f8.super_RwV3d.z = local_1d8.super_RwV3d.z + local_1f8.super_RwV3d.z;
        local_1e8.super_RwV3d.x = fVar49;
        bVar13 = CWorld::ProcessLineOfSight
                           (&local_1d8,(CVector *)pRVar21,&local_238,(CEntity **)&local_240,true,
                            true,true,true,false,false,false,false);
        if ((bVar13) ||
           (bVar13 = CWorld::ProcessLineOfSight
                               (&local_1f8,&local_208,&local_238,(CEntity **)&local_240,true,true,
                                true,true,false,false,false,false), bVar13)) {
          pCVar10 = local_240;
          if ((local_240 != (CPed *)entity) && (local_240 != ped)) {
                    /* Begin: inline int32 GetType(CEntity * this) */
            if ((((byte)(local_240->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
               (local_240->m_eMoveState != PEDMOVE_STILL)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar51 = pRVar21->y;
              uVar54 = pRVar21->z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              pCVar18 = (local_240->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              fVar49 = pRVar21->x - local_1d8.super_RwV3d.x;
              fVar55 = (float)uVar51 - local_1d8.super_RwV3d.y;
              fVar57 = (float)uVar54 - local_1d8.super_RwV3d.z;
              if (pCVar18 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix((CPlaceable *)local_240);
                CSimpleTransform::UpdateMatrix
                          (&(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                           (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
                pCVar18 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              uVar44 = pCVar18->yy;
              uVar47 = pCVar18->zy;
              if (0.0 <= fVar55 * (float)uVar44 + pCVar18->xy * fVar49 + fVar57 * (float)uVar47)
              goto LAB_006a8fd8;
            }
            bVar9 = 0;
            local_25c = (int)lVar19 + 1;
            break;
          }
          local_240 = (CPed *)0x0;
        }
LAB_006a8fd8:
        local_1d8.super_RwV3d.z = pRVar21->z;
        uVar24 = pRVar21->x;
        uVar28 = pRVar21->y;
        lVar19 = lVar19 + 1;
        pRVar21 = pRVar21 + 1;
        local_1d8.super_RwV3d.x = (RwReal)uVar24;
        local_1d8.super_RwV3d.y = (RwReal)uVar28;
      } while (lVar19 < (int)uVar31);
    }
    fVar41 = 0.0;
    fVar40 = 0.0;
    if (0 < (int)uVar29) {
      uVar20 = (ulong)uVar29;
      fVar40 = 0.0;
      pfVar25 = &fStack_170;
      uVar52 = CONCAT44(local_180._8_4_,local_180._4_4_);
      fVar48 = (float)local_180._0_4_;
      do {
        pfVar1 = pfVar25 + -1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar61 = *(undefined8 *)pfVar25;
        uVar20 = uVar20 - 1;
        fVar48 = *pfVar1 - fVar48;
        fVar49 = (float)uVar61 - (float)uVar52;
        fVar55 = (float)((ulong)uVar61 >> 0x20) - (float)((ulong)uVar52 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar40 = fVar40 + SQRT(fVar49 * fVar49 + fVar48 * fVar48 + fVar55 * fVar55);
        pfVar25 = pfVar25 + 3;
        uVar52 = uVar61;
        fVar48 = *pfVar1;
      } while (uVar20 != 0);
    }
    if (0 < (int)uVar31) {
      uVar20 = (ulong)uVar31;
      fVar41 = 0.0;
      pRVar26 = &local_1b4.y;
      uVar52 = CONCAT44(local_1c0.z,local_1c0.y);
      RVar63 = local_1c0.x;
      do {
        pRVar21 = (RwV3d *)(pRVar26 + -1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar61 = *(undefined8 *)pRVar26;
        uVar20 = uVar20 - 1;
        fVar48 = pRVar21->x - RVar63;
        fVar49 = (float)uVar61 - (float)uVar52;
        fVar55 = (float)((ulong)uVar61 >> 0x20) - (float)((ulong)uVar52 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar41 = fVar41 + SQRT(fVar49 * fVar49 + fVar48 * fVar48 + fVar55 * fVar55);
        pRVar26 = pRVar26 + 3;
        uVar52 = uVar61;
        RVar63 = pRVar21->x;
      } while (uVar20 != 0);
    }
    if ((bool)(bVar12 & bVar9)) {
LAB_006a90e0:
      if (fVar40 < fVar41) goto LAB_006a91c0;
      goto LAB_006a9110;
    }
    if ((bool)(bVar12 | bVar9)) {
      if (!bVar12) goto LAB_006a9110;
    }
    else {
      if ((local_260 == 1) && (1 < local_25c)) goto LAB_006a9110;
      if ((local_260 < 2) || (local_25c != 1)) {
        if (local_1c8 == local_240) goto LAB_006a90e0;
                    /* Begin: lexical_block_21_8
                       Unresolved local var: float fRadiusBlockage1@[???]
                       Unresolved local var: float fRadiusBlockage2@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        if ((CModelInfo::ms_modelInfoPtrs[(local_240->super_CPhysical).super_CEntity.m_nModelIndex]
             ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius <=
            (CModelInfo::ms_modelInfoPtrs[(local_1c8->super_CPhysical).super_CEntity.m_nModelIndex]
             ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius) goto LAB_006a9110;
      }
    }
LAB_006a91c0:
    if (1 < (int)uVar29) {
      iVar39 = route->m_iRouteSize;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
      puVar35 = (undefined8 *)local_180;
      lVar19 = (ulong)uVar29 - 1;
      do {
        puVar35 = (undefined8 *)((long)puVar35 + 0xc);
        if (iVar39 < 8) {
          route->m_routePoints[iVar39].super_RwV3d.z = *(RwReal *)(puVar35 + 1);
          uVar52 = *puVar35;
          route->m_routePoints[iVar39].super_RwV3d.x = (RwReal)(int)uVar52;
          route->m_routePoints[iVar39].super_RwV3d.y = (RwReal)(int)((ulong)uVar52 >> 0x20);
          iVar39 = route->m_iRouteSize + 1;
          route->m_iRouteSize = iVar39;
        }
        lVar19 = lVar19 + -1;
      } while (lVar19 != 0);
    }
    iVar39 = 1;
  }
  else {
LAB_006a9110:
    if (1 < (int)uVar31) {
      iVar39 = route->m_iRouteSize;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
      pRVar21 = &local_1b4;
      lVar19 = (ulong)uVar31 - 1;
      do {
        if (iVar39 < 8) {
          route->m_routePoints[iVar39].super_RwV3d.z = pRVar21->z;
          RVar63 = pRVar21->y;
          route->m_routePoints[iVar39].super_RwV3d.x = pRVar21->x;
          route->m_routePoints[iVar39].super_RwV3d.y = RVar63;
          iVar39 = route->m_iRouteSize + 1;
          route->m_iRouteSize = iVar39;
        }
        lVar19 = lVar19 + -1;
        pRVar21 = pRVar21 + 1;
      } while (lVar19 != 0);
    }
    iVar39 = 2;
  }
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
  iVar17 = route->m_iRouteSize;
  if (iVar17 < 8) {
    route->m_routePoints[iVar17].super_RwV3d.z = (vTargetPos->super_RwV3d).z;
    RVar63 = (vTargetPos->super_RwV3d).y;
    route->m_routePoints[iVar17].super_RwV3d.x = (vTargetPos->super_RwV3d).x;
    route->m_routePoints[iVar17].super_RwV3d.y = RVar63;
    iVar14 = route->m_iRouteSize;
    iVar17 = iVar14 + 1;
    route->m_iRouteSize = iVar17;
    if (iVar14 < 1) goto LAB_006a92c4;
  }
                    /* Begin: lexical_block_25
                       Unresolved local var: CVector * v0@[???]
                       Unresolved local var: CVector * v2@[???]
                       Unresolved local var: int iSide0@[???]
                       Unresolved local var: int iSide2@[???]
                       Unresolved local var: CVector * v1@[???] */
  iVar14 = ComputeEntityHitSide(vStartPos,entity);
  iVar15 = ComputeEntityHitSide(route->m_routePoints + 1,entity);
  iVar17 = route->m_iRouteSize;
  if (iVar14 == iVar15) {
                    /* Begin: inline void Remove(CPointRoute * this, int index)
                       Unresolved local var: int i@[???] */
    if (iVar17 < 2) {
      uVar20 = (ulong)(iVar17 - 1);
    }
    else {
      lVar19 = 0;
      pCVar38 = route->m_routePoints;
      do {
        pCVar38 = pCVar38 + 1;
        RVar63 = (pCVar38->super_RwV3d).x;
        RVar67 = (pCVar38->super_RwV3d).y;
        lVar19 = lVar19 + 1;
        pCVar38[-1].super_RwV3d.z = (pCVar38->super_RwV3d).z;
        pCVar38[-1].super_RwV3d.x = RVar63;
        pCVar38[-1].super_RwV3d.y = RVar67;
        uVar20 = (long)route->m_iRouteSize - 1;
      } while (lVar19 < (long)uVar20);
    }
    iVar17 = (int)uVar20;
    route->m_iRouteSize = iVar17;
  }
LAB_006a92c4:
                    /* Begin: inline void Remove(CPointRoute * this, int index)
                       Unresolved local var: int i@[???] */
  route->m_iRouteSize = iVar17 + -1;
  return iVar39;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a8110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6a8110` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6a8110` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a8110` | **COPY** | `(unique, 0x10002101, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6a812c` | **COPY** | `(ram, 0x98c1b0, 4)` | `(const, 0x3e333333, 4)` | Direct copy/assignment of a value |
| 5 | `0x6a8130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6a8130` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a8130` | **PTRSUB** | `(unique, 0x1000151e, 8)` | `(unique, 0x10000b65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a8130` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(unique, 0x1000151e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a8130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a8134` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a8134` | **PTRSUB** | `(unique, 0x1000152e, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a8134` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(unique, 0x1000152e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a8134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a8140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a8144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6a8148` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6a8148` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002191, 8), (unique, 0x10002199, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6a8148` | **COPY** | `(unique, 0x10002191, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x6a8148` | **COPY** | `(unique, 0x10002199, 8)` | `(unique, 0x100022bd, 8)` | Direct copy/assignment of a value |
| 20 | `0x6a8148` | **CAST** | `(unique, 0x100022bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x6a814c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6a814c` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a814c` | **PTRSUB** | `(unique, 0x1000153e, 8)` | `(unique, 0x10000b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a814c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000153e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a8150` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a8160` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (un...` | Direct function call |
| 27 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6a8160` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6a8160` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6a8160` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6a8160` | **CAST** | `(unique, 0x100022c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x6a8164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6a8164` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a8164` | **PTRSUB** | `(unique, 0x1000154e, 8)` | `(unique, 0x10000ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a8164` | **PTRSUB** | `(unique, 0x10001a13, 8)` | `(unique, 0x1000154e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6a8164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a13, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6a8168` | **PTRSUB** | `(unique, 0x100022cd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6a8168` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100022cd, 8)` | Type cast without changing bit representation |
| 90 | `0x6a8170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6a8174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6a8178` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6a8178` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002181, 8), (unique, 0x10002189, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6a8178` | **COPY** | `(unique, 0x10002181, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x6a8178` | **COPY** | `(unique, 0x10002189, 8)` | `(unique, 0x100022d5, 8)` | Direct copy/assignment of a value |
| 96 | `0x6a8178` | **CAST** | `(unique, 0x100022d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x6a817c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x6a817c` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a817c` | **PTRSUB** | `(unique, 0x1000155e, 8)` | `(unique, 0x10000bc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a817c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000155e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6a8180` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (un...` | Direct function call |
| 102 | `0x6a8180` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6a8180` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6a8180` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6a8180` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6a8184` | **PTRSUB** | `(unique, 0x100022dd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6a8184` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100022dd, 8)` | Type cast without changing bit representation |
| 160 | `0x6a8188` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a818c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6a8190` | **CALL** | `` | `(ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (reg...` | Direct function call |
| 163 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6a8190` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6a8190` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6a8190` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6a8198` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000156e, 8)` | Load value from memory address |
| 219 | `0x6a8198` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 220 | `0x6a8198` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6a8198` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6a8198` | **PTRSUB** | `(unique, 0x1000156e, 8)` | `(unique, 0x10000bed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a8198` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bf5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a81a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x6a81a0` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6a81a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6a81ac` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 228 | `0x6a81b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001586, 8)` | Load value from memory address |
| 229 | `0x6a81b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x6a81b0` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6a81b0` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6a81b0` | **PTRSUB** | `(unique, 0x10001586, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6a81b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6a81b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x6a81b4` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6a81b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6a81b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 238 | `0x6a81b8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x6a81bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 240 | `0x6a81bc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 241 | `0x6a81c0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xfffffffffffffef0, 4), (register, 0x5240, 4)` | Floating-point addition |
| 242 | `0x6a81c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 243 | `0x6a81c8` | **CBRANCH** | `` | `(ram, 0x6a81e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6a81cc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 245 | `0x6a81d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 246 | `0x6a81d0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x6a81d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 248 | `0x6a81d4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x6a81d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffef0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 250 | `0x6a81e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 251 | `0x6a81e4` | **CBRANCH** | `` | `(ram, 0x6a89d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6a81f4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 253 | `0x6a81f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| 254 | `0x6a81f8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x6a81fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 256 | `0x6a81fc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x6a8200` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x5240, 4)` | Floating-point addition |
| 258 | `0x6a8208` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 259 | `0x6a8208` | **CBRANCH** | `` | `(ram, 0x6a8224, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6a820c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 261 | `0x6a8210` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| 262 | `0x6a8210` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 263 | `0x6a8214` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 264 | `0x6a8214` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x6a8218` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 266 | `0x6a8220` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 267 | `0x6a8220` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6a8230` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 269 | `0x6a8234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 270 | `0x6a8234` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x6a8238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 272 | `0x6a8238` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x6a823c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x5240, 4)` | Floating-point addition |
| 274 | `0x6a8244` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 275 | `0x6a8244` | **CBRANCH** | `` | `(ram, 0x6a8260, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6a8248` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 277 | `0x6a824c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 278 | `0x6a824c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x6a8250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 280 | `0x6a8250` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x6a8254` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 282 | `0x6a825c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 283 | `0x6a825c` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 284 | `0x6a826c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 285 | `0x6a8270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 286 | `0x6a8270` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 287 | `0x6a8274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 288 | `0x6a8274` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x6a8278` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x5060, 4)` | Floating-point addition |
| 290 | `0x6a8280` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 291 | `0x6a8280` | **CBRANCH** | `` | `(ram, 0x6a829c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6a8284` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 293 | `0x6a8288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 294 | `0x6a8288` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 295 | `0x6a828c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 296 | `0x6a828c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x6a8290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x5000, 4)` | Floating-point addition |
| 298 | `0x6a8298` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (unique, 0x10000a26, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6a8298` | **FLOAT_LESS** | `(unique, 0x10000a26, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 300 | `0x6a829c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x6a829c` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6a829c` | **PTRSUB** | `(unique, 0x1000159e, 8)` | `(unique, 0x10000c3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6a829c` | **PTRSUB** | `(unique, 0x10001a2b, 8)` | `(unique, 0x1000159e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6a829c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a2b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6a82a0` | **PTRSUB** | `(unique, 0x100022e5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6a82a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100022e5, 8)` | Type cast without changing bit representation |
| 307 | `0x6a82a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6a82ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x6a82b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x6a82b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002171, 8), (unique, 0x10002179, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6a82b0` | **COPY** | `(unique, 0x10002171, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 312 | `0x6a82b0` | **COPY** | `(unique, 0x10002179, 8)` | `(unique, 0x100022ed, 8)` | Direct copy/assignment of a value |
| 313 | `0x6a82b0` | **CAST** | `(unique, 0x100022ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 314 | `0x6a82b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x6a82b4` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6a82b4` | **PTRSUB** | `(unique, 0x100015ae, 8)` | `(unique, 0x10000c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6a82b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6a82b8` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (un...` | Direct function call |
| 319 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6a82b8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6a82b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6a82b8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(unique, 0x100022b1, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6a82b8` | **COPY** | `(unique, 0x100022b1, 4)` | `(unique, 0x10002101, 4)` | Direct copy/assignment of a value |
| 359 | `0x6a82c4` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x6a82c8` | **SUBPIECE** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x6a82e0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x100022f5, 4), (const, 0x0, 4)` | Floating-point addition |
| 362 | `0x6a82e0` | **CAST** | `(unique, 0x100022f5, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Type cast without changing bit representation |
| 363 | `0x6a82e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100022f9, 4), (const, 0x0, 4)` | Floating-point addition |
| 364 | `0x6a82e4` | **CAST** | `(unique, 0x100022f9, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| 365 | `0x6a82e8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (stack, 0xfffffffffffffe90, 4)` | Floating-point addition |
| 366 | `0x6a82ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100022fd, 4)` | Floating-point addition |
| 367 | `0x6a82ec` | **CAST** | `(unique, 0x100022fd, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| 368 | `0x6a82f0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (stack, 0xfffffffffffffe9c, 4)` | Floating-point addition |
| 369 | `0x6a82f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffe98, 4)` | Floating-point addition |
| 370 | `0x6a82fc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point addition |
| 371 | `0x6a8300` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffea4, 4)` | Floating-point addition |
| 372 | `0x6a8304` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x50a0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 373 | `0x6a830c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 374 | `0x6a8310` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(unique, 0x10002301, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 375 | `0x6a8310` | **CAST** | `(unique, 0x10002301, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Type cast without changing bit representation |
| 376 | `0x6a8314` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(stack, 0xfffffffffffffe90, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 377 | `0x6a8318` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x10002305, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 378 | `0x6a8318` | **CAST** | `(unique, 0x10002305, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| 379 | `0x6a831c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10002309, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 380 | `0x6a831c` | **CAST** | `(unique, 0x10002309, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| 381 | `0x6a8320` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000230d, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 382 | `0x6a8320` | **CAST** | `(unique, 0x1000230d, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| 383 | `0x6a8324` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10002311, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 384 | `0x6a8324` | **CAST** | `(unique, 0x10002311, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| 385 | `0x6a8328` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(stack, 0xfffffffffffffe9c, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 386 | `0x6a832c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10002315, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 387 | `0x6a832c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 388 | `0x6a832c` | **CAST** | `(unique, 0x10002315, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Type cast without changing bit representation |
| 389 | `0x6a8330` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe98, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 390 | `0x6a8334` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xfffffffffffffe90, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 391 | `0x6a8334` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 392 | `0x6a8338` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffe98, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 393 | `0x6a833c` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 394 | `0x6a8340` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xfffffffffffffe9c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 395 | `0x6a8340` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 396 | `0x6a8344` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(stack, 0xfffffffffffffea4, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 397 | `0x6a8348` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffea4, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 398 | `0x6a8350` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 399 | `0x6a8350` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 400 | `0x6a8354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 401 | `0x6a8354` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 402 | `0x6a8358` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100015be, 8)` | Load value from memory address |
| 403 | `0x6a8358` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6a8358` | **PTRSUB** | `(unique, 0x100015be, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6a8360` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 406 | `0x6a8360` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 407 | `0x6a8360` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6a8360` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6a8360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6a8360` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6a8368` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002319, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 412 | `0x6a8368` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 413 | `0x6a8368` | **CAST** | `(unique, 0x10002319, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Type cast without changing bit representation |
| 414 | `0x6a836c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 415 | `0x6a8370` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 416 | `0x6a8374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 417 | `0x6a8374` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x6a8378` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 419 | `0x6a837c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 420 | `0x6a837c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 421 | `0x6a8380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 422 | `0x6a8380` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 423 | `0x6a8384` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 424 | `0x6a8384` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(unique, 0x199c00, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 425 | `0x6a8388` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 426 | `0x6a838c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 427 | `0x6a8390` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 428 | `0x6a8394` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(register, 0x5320, 4)` | Floating-point negation (unary minus) |
| 429 | `0x6a8398` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5340, 4)` | Floating-point negation (unary minus) |
| 430 | `0x6a839c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5360, 4)` | Floating-point negation (unary minus) |
| 431 | `0x6a83a0` | **FLOAT_NEG** | `(register, 0x5260, 4)` | `(register, 0x53a0, 4)` | Floating-point negation (unary minus) |
| 432 | `0x6a83a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (const, 0x0, 4)` | Floating-point less-than |
| 433 | `0x6a83a8` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 434 | `0x6a83ac` | **CBRANCH** | `` | `(ram, 0x6a83c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6a83b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5300, 4)` | Floating-point less-than-or-equal |
| 436 | `0x6a83b4` | **CBRANCH** | `` | `(ram, 0x6a83c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6a83b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 438 | `0x6a83bc` | **BRANCH** | `` | `(ram, 0x6a8424, 1)` | Unconditional jump to target address |
| 439 | `0x6a83bc` | **COPY** | `(unique, 0x100022b5, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 440 | `0x6a83c0` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x52e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 441 | `0x6a83c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5300, 4)` | Floating-point less-than-or-equal |
| 442 | `0x6a83c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 443 | `0x6a83c8` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x6a83cc` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 445 | `0x6a83d0` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 446 | `0x6a83d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5300, 4), (const, 0x0, 4)` | Floating-point less-than |
| 447 | `0x6a83e0` | **BOOL_AND** | `(unique, 0x100009c1, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 448 | `0x6a83e4` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b45, 1), (unique, 0x10000b46, 1)` | Boolean OR |
| 449 | `0x6a83e4` | **CBRANCH** | `` | `(ram, 0x6a8424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x6a83e4` | **BOOL_NEGATE** | `(unique, 0x10000b45, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 451 | `0x6a83e4` | **BOOL_NEGATE** | `(unique, 0x10000b46, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 452 | `0x6a83e4` | **COPY** | `(unique, 0x100022b6, 1)` | `(unique, 0x100009c1, 1)` | Direct copy/assignment of a value |
| 453 | `0x6a83e8` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 454 | `0x6a83ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 455 | `0x6a83ec` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x6a83f0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 457 | `0x6a83f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5300, 4), (const, 0x0, 4)` | Floating-point less-than |
| 458 | `0x6a83f8` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 459 | `0x6a83fc` | **CBRANCH** | `` | `(ram, 0x6a8410, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6a8400` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 461 | `0x6a8404` | **CBRANCH** | `` | `(ram, 0x6a8410, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 462 | `0x6a8408` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 463 | `0x6a840c` | **BRANCH** | `` | `(ram, 0x6a8424, 1)` | Unconditional jump to target address |
| 464 | `0x6a840c` | **COPY** | `(unique, 0x100022b7, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 465 | `0x6a8410` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 466 | `0x6a8418` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 467 | `0x6a8418` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 468 | `0x6a8418` | **CBRANCH** | `` | `(ram, 0x6a841c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 469 | `0x6a8418` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 470 | `0x6a8418` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 471 | `0x6a8418` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5280, 4)` | Test whether floating-point value is NaN |
| 472 | `0x6a8418` | **CBRANCH** | `` | `(ram, 0x6a841c, 1), (unique, 0x10000aa1, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6a8418` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (const, 0x0, 4)` | Floating-point less-than |
| 474 | `0x6a8418` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 475 | `0x6a8418` | **BOOL_NEGATE** | `(unique, 0x10000aa1, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 476 | `0x6a841c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6a841c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6a841c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 479 | `0x6a8420` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 480 | `0x6a8420` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x6a8420` | **COPY** | `(unique, 0x100022b8, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 482 | `0x6a8420` | **COPY** | `(unique, 0x100022b9, 1)` | `(unique, 0x100009c1, 1)` | Direct copy/assignment of a value |
| 483 | `0x6a8424` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 484 | `0x6a8424` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 485 | `0x6a8424` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100022b5, 1), (unique, 0x100022b6, 1), (unique, 0x100022b7...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6a8424` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6a8424` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6a8424` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6a8424` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ca5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6a8428` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100015e6, 8)` | Load value from memory address |
| 491 | `0x6a8428` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6a8428` | **PTRSUB** | `(unique, 0x100015e6, 8)` | `(unique, 0x10000cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6a8430` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 494 | `0x6a8434` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x52c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 495 | `0x6a8438` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 496 | `0x6a843c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 497 | `0x6a843c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 498 | `0x6a8440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 499 | `0x6a8440` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x6a8444` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point addition |
| 501 | `0x6a8448` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 502 | `0x6a844c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point addition |
| 503 | `0x6a8450` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 504 | `0x6a8454` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 505 | `0x6a8458` | **CBRANCH** | `` | `(ram, 0x6a8474, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 506 | `0x6a845c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 507 | `0x6a8460` | **CBRANCH** | `` | `(ram, 0x6a8474, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x6a8468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 509 | `0x6a846c` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6a8474` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 511 | `0x6a8478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 512 | `0x6a8478` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 513 | `0x6a847c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 514 | `0x6a8480` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 515 | `0x6a8484` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 516 | `0x6a848c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 517 | `0x6a8494` | **BOOL_AND** | `(unique, 0x100009c2, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 518 | `0x6a8498` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b47, 1), (unique, 0x10000b48, 1)` | Boolean OR |
| 519 | `0x6a8498` | **CBRANCH** | `` | `(ram, 0x6a84e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x6a8498` | **BOOL_NEGATE** | `(unique, 0x10000b47, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 521 | `0x6a8498` | **BOOL_NEGATE** | `(unique, 0x10000b48, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 522 | `0x6a8498` | **COPY** | `(unique, 0x100022ba, 1)` | `(unique, 0x100009c2, 1)` | Direct copy/assignment of a value |
| 523 | `0x6a849c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 524 | `0x6a84a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 525 | `0x6a84a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 526 | `0x6a84a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point addition |
| 527 | `0x6a84a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 528 | `0x6a84ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 529 | `0x6a84b0` | **CBRANCH** | `` | `(ram, 0x6a84cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 530 | `0x6a84b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 531 | `0x6a84b8` | **CBRANCH** | `` | `(ram, 0x6a84cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 532 | `0x6a84c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 533 | `0x6a84c4` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x6a84cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 535 | `0x6a84d4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 536 | `0x6a84d4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 537 | `0x6a84d4` | **CBRANCH** | `` | `(ram, 0x6a84d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 538 | `0x6a84d4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 539 | `0x6a84d4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 540 | `0x6a84d4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 541 | `0x6a84d4` | **CBRANCH** | `` | `(ram, 0x6a84d8, 1), (unique, 0x10000aae, 1)` | Conditional branch based on boolean condition |
| 542 | `0x6a84d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 543 | `0x6a84d4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 544 | `0x6a84d4` | **BOOL_NEGATE** | `(unique, 0x10000aae, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 545 | `0x6a84d8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6a84d8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6a84d8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 548 | `0x6a84dc` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 549 | `0x6a84dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 550 | `0x6a84dc` | **COPY** | `(unique, 0x100022bb, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 551 | `0x6a84dc` | **COPY** | `(unique, 0x100022bc, 1)` | `(unique, 0x100009c2, 1)` | Direct copy/assignment of a value |
| 552 | `0x6a84e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | Integer equality comparison (==) |
| 553 | `0x6a84e0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x100022ba, 1), (unique, 0x100022bb, 1), (unique, 0x100022bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x6a84e4` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 555 | `0x6a84e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x6a84e8` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6a84e8` | **PTRSUB** | `(unique, 0x100015ee, 8)` | `(unique, 0x10000cbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6a84e8` | **PTRSUB** | `(unique, 0x10001a43, 8)` | `(unique, 0x100015ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6a84e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a43, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6a84ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6a84f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6a84fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x6a8500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 564 | `0x6a8500` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002161, 8), (unique, 0x10002169, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6a8500` | **COPY** | `(unique, 0x10002161, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 566 | `0x6a8500` | **COPY** | `(unique, 0x10002169, 8)` | `(unique, 0x1000231d, 8)` | Direct copy/assignment of a value |
| 567 | `0x6a8500` | **CAST** | `(unique, 0x1000231d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 568 | `0x6a8504` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x6a8504` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6a8504` | **PTRSUB** | `(unique, 0x100015fe, 8)` | `(unique, 0x10000cdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6a8504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6a8508` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (un...` | Direct function call |
| 573 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6a8508` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6a8508` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6a8508` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6a8508` | **CAST** | `(unique, 0x10002325, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 602 | `0x6a850c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x6a850c` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6a850c` | **PTRSUB** | `(unique, 0x1000160e, 8)` | `(unique, 0x10000ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6a850c` | **PTRSUB** | `(unique, 0x10001a5b, 8)` | `(unique, 0x1000160e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6a850c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6a8510` | **PTRSUB** | `(unique, 0x1000232d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6a8510` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000232d, 8)` | Type cast without changing bit representation |
| 609 | `0x6a8518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6a851c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 611 | `0x6a8520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 612 | `0x6a8520` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002151, 8), (unique, 0x10002159, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6a8520` | **COPY** | `(unique, 0x10002151, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 614 | `0x6a8520` | **COPY** | `(unique, 0x10002159, 8)` | `(unique, 0x10002335, 8)` | Direct copy/assignment of a value |
| 615 | `0x6a8520` | **CAST** | `(unique, 0x10002335, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 616 | `0x6a8524` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 617 | `0x6a8524` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6a8524` | **PTRSUB** | `(unique, 0x1000161e, 8)` | `(unique, 0x10000d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6a8524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000161e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6a8528` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (un...` | Direct function call |
| 621 | `0x6a8528` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6a8528` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6a8528` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6a8528` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6a852c` | **PTRSUB** | `(unique, 0x1000233d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6a852c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000233d, 8)` | Type cast without changing bit representation |
| 652 | `0x6a8530` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6a8534` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6a8538` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x6a8540` | **CALL** | `` | `(ram, 0x6a7bb8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (reg...` | Direct function call |
| 656 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6a8540` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6a8540` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6a8540` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6a8544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 685 | `0x6a8544` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6a8544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6a8548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6a8550` | **PTRSUB** | `(unique, 0x10001dd1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6a8550` | **PTRSUB** | `(unique, 0x10001dd9, 8)` | `(unique, 0x10001dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6a8550` | **PTRSUB** | `(unique, 0x10001de1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6a8550` | **PTRSUB** | `(unique, 0x10001de9, 8)` | `(unique, 0x10001de1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6a8550` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 693 | `0x6a8550` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dd9, 8)` | Load value from memory address |
| 694 | `0x6a8550` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001de9, 8)` | Load value from memory address |
| 695 | `0x6a855c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 696 | `0x6a855c` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x6a855c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6a856c` | **PTRSUB** | `(unique, 0x10001df1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6a856c` | **PTRSUB** | `(unique, 0x10001df9, 8)` | `(unique, 0x10001df1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6a856c` | **PTRSUB** | `(unique, 0x10001e01, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x6a856c` | **PTRSUB** | `(unique, 0x10001e09, 8)` | `(unique, 0x10001e01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6a856c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 703 | `0x6a856c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001df9, 8)` | Load value from memory address |
| 704 | `0x6a856c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e09, 8)` | Load value from memory address |
| 705 | `0x6a8580` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 706 | `0x6a8588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Floating-point subtraction |
| 707 | `0x6a858c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (register, 0x4044, 4)` | Floating-point subtraction |
| 708 | `0x6a8598` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 709 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(register, 0x4040, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x48f00, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x4040, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6a8598` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x48f00, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6a8598` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6a8598` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6a8598` | **COPY** | `(unique, 0x1000211d, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 745 | `0x6a85a8` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 746 | `0x6a85a8` | **COPY** | `(unique, 0x10002115, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 747 | `0x6a85ac` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 748 | `0x6a85ac` | **COPY** | `(unique, 0x10002119, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 749 | `0x6a85c4` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x6a85c8` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 751 | `0x6a85d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 752 | `0x6a85d4` | **COPY** | `(unique, 0x10000ade, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 753 | `0x6a85d8` | **INT_OR** | `(unique, 0x1000234d, 8)` | `(unique, 0x10002345, 8), (const, 0x4, 8)` | Bitwise OR |
| 754 | `0x6a85d8` | **CAST** | `(unique, 0x10002345, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 755 | `0x6a85d8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000234d, 8)` | Type cast without changing bit representation |
| 756 | `0x6a85e8` | **BRANCH** | `` | `(ram, 0x6a862c, 1)` | Unconditional jump to target address |
| 757 | `0x6a85e8` | **COPY** | `(unique, 0x10002209, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 758 | `0x6a85e8` | **COPY** | `(unique, 0x10002215, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 759 | `0x6a85e8` | **COPY** | `(unique, 0x10002221, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 760 | `0x6a85e8` | **COPY** | `(unique, 0x1000222d, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 761 | `0x6a85e8` | **COPY** | `(unique, 0x10002239, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 762 | `0x6a85e8` | **COPY** | `(unique, 0x10002245, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 763 | `0x6a85ec` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(const, 0x3e4ccccd, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 764 | `0x6a85f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 765 | `0x6a85f0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 766 | `0x6a85f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 767 | `0x6a85f4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 768 | `0x6a85f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 769 | `0x6a85f8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 770 | `0x6a8600` | **PIECE** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)` | Concatenate two values into a larger one |
| 771 | `0x6a8600` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 772 | `0x6a8600` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 773 | `0x6a8604` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 774 | `0x6a8608` | **INT_EQUAL** | `(unique, 0x10000b38, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 775 | `0x6a8608` | **CBRANCH** | `` | `(ram, 0x6a8690, 1), (unique, 0x10000b38, 1)` | Conditional branch based on boolean condition |
| 776 | `0x6a8608` | **MULTIEQUAL** | `(unique, 0x10000b2c, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6a8608` | **MULTIEQUAL** | `(unique, 0x10000b30, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6a8608` | **MULTIEQUAL** | `(unique, 0x10000b34, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x6a8608` | **MULTIEQUAL** | `(unique, 0x10000b39, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6a8608` | **MULTIEQUAL** | `(unique, 0x10000b3d, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x6a860c` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(const, 0x3e4ccccd, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 782 | `0x6a8610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 783 | `0x6a8610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 784 | `0x6a8614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 785 | `0x6a8614` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 786 | `0x6a8618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 787 | `0x6a8618` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 788 | `0x6a8620` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 789 | `0x6a8620` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 790 | `0x6a8620` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 791 | `0x6a8624` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 792 | `0x6a8628` | **BRANCH** | `` | `(ram, 0x6a8690, 1)` | Unconditional jump to target address |
| 793 | `0x6a862c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 794 | `0x6a862c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 795 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10002209, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002215, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002221, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000222d, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002239, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6a862c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002245, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6a862c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6a862c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6a862c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6a862c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6a862c` | **MULTIEQUAL** | `(unique, 0x10000add, 1)` | `(unique, 0x10000ade, 1), (unique, 0x10000adb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x6a862c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x6a8630` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 810 | `0x6a8630` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x6a8634` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 812 | `0x6a8634` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x6a8634` | **INT_ADD** | `(unique, 0x1000235d, 8)` | `(unique, 0x10002355, 8), (register, 0x4040, 8)` | Integer addition |
| 814 | `0x6a8634` | **CAST** | `(unique, 0x10002355, 8)` | `(unique, 0x10000d95, 8)` | Type cast without changing bit representation |
| 815 | `0x6a8634` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000235d, 8)` | Type cast without changing bit representation |
| 816 | `0x6a8638` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5280, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 817 | `0x6a863c` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 818 | `0x6a8640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 819 | `0x6a8640` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 820 | `0x6a8644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 821 | `0x6a8644` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 822 | `0x6a8648` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 823 | `0x6a8648` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 824 | `0x6a864c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 825 | `0x6a864c` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 826 | `0x6a8650` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 827 | `0x6a8654` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5300, 4), (const, 0xbe4ccccd, 4)` | Floating-point less-than |
| 828 | `0x6a8658` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52c0, 4), (register, 0x5320, 4)` | Floating-point addition |
| 829 | `0x6a865c` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 830 | `0x6a865c` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 831 | `0x6a8664` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5300, 4)` | Floating-point less-than |
| 832 | `0x6a8664` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 833 | `0x6a8664` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 834 | `0x6a8664` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3be00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x6a8668` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52e0, 4), (const, 0xbe4ccccd, 4)` | Floating-point less-than |
| 836 | `0x6a866c` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 837 | `0x6a866c` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 838 | `0x6a8674` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x52e0, 4)` | Floating-point less-than |
| 839 | `0x6a8674` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 840 | `0x6a8674` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 841 | `0x6a8674` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3be00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x6a8678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 843 | `0x6a867c` | **CBRANCH** | `` | `(ram, 0x6a8698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 844 | `0x6a8680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 845 | `0x6a8684` | **CBRANCH** | `` | `(ram, 0x6a8698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x6a8688` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 847 | `0x6a8688` | **CBRANCH** | `` | `(ram, 0x6a85ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 848 | `0x6a8690` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x6a8690` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6a8690` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6a8690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6a8690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6a8690` | **COPY** | `(unique, 0x10000adf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 854 | `0x6a8694` | **BRANCH** | `` | `(ram, 0x6a8734, 1)` | Unconditional jump to target address |
| 855 | `0x6a8698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 856 | `0x6a869c` | **CBRANCH** | `` | `(ram, 0x6a86e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 857 | `0x6a86a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x52e0, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 858 | `0x6a86a4` | **CBRANCH** | `` | `(ram, 0x6a86e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 859 | `0x6a86a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10002119, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 860 | `0x6a86ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (unique, 0x10002115, 4)` | Floating-point multiplication |
| 861 | `0x6a86ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 862 | `0x6a86b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 863 | `0x6a86b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (unique, 0x1000211d, 4)` | Floating-point multiplication |
| 864 | `0x6a86b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 865 | `0x6a86b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 866 | `0x6a86b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 867 | `0x6a86bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 868 | `0x6a86c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 869 | `0x6a86c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 870 | `0x6a86c4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 871 | `0x6a86c8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 872 | `0x6a86cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| 873 | `0x6a86cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002115, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 874 | `0x6a86d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 875 | `0x6a86d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10002119, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 876 | `0x6a86d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point multiplication |
| 877 | `0x6a86d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000211d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 878 | `0x6a86dc` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 879 | `0x6a86dc` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 880 | `0x6a86dc` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 881 | `0x6a86e0` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 882 | `0x6a86e4` | **BRANCH** | `` | `(ram, 0x6a8734, 1)` | Unconditional jump to target address |
| 883 | `0x6a86ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5300, 4)` | Floating-point less-than |
| 884 | `0x6a86ec` | **CBRANCH** | `` | `(ram, 0x6a8734, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 885 | `0x6a86f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 886 | `0x6a86f4` | **CBRANCH** | `` | `(ram, 0x6a8734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 887 | `0x6a86f8` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(unique, 0x10002119, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 888 | `0x6a86fc` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 889 | `0x6a8700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (unique, 0x10002115, 4)` | Floating-point multiplication |
| 890 | `0x6a8700` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 891 | `0x6a8704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 892 | `0x6a8704` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 893 | `0x6a8708` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (unique, 0x1000211d, 4)` | Floating-point multiplication |
| 894 | `0x6a8708` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 895 | `0x6a870c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 896 | `0x6a870c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 897 | `0x6a8710` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 898 | `0x6a8714` | **FLOAT_NEG** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point negation (unary minus) |
| 899 | `0x6a8718` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point division |
| 900 | `0x6a871c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| 901 | `0x6a871c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x10002115, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 902 | `0x6a8720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 903 | `0x6a8720` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x10002119, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 904 | `0x6a8724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point multiplication |
| 905 | `0x6a8724` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x1000211d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 906 | `0x6a872c` | **PIECE** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)` | Concatenate two values into a larger one |
| 907 | `0x6a872c` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 908 | `0x6a872c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 909 | `0x6a8730` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 910 | `0x6a8734` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 911 | `0x6a8734` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000b2c, 4), (register, 0x5120, 4), (register, 0x5120, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x6a8734` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000b34, 4), (register, 0x5160, 4), (register, 0x5160, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6a8734` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x6a8734` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x6a8734` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6a8734` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000b30, 4), (register, 0x5140, 4), (register, 0x5140, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x6a8734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6a8734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6a8734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(unique, 0x10000b3d, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x6a8734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000b39, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x6a8734` | **MULTIEQUAL** | `(unique, 0x10000adb, 1)` | `(unique, 0x10000adf, 1), (unique, 0x10000add, 1), (unique, 0x10000add...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x6a8738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 923 | `0x6a873c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x6a8740` | **CBRANCH** | `` | `(ram, 0x6a862c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 925 | `0x6a8744` | **CBRANCH** | `` | `(ram, 0x6a8940, 1), (unique, 0x10000adc, 1)` | Conditional branch based on boolean condition |
| 926 | `0x6a8744` | **BOOL_NEGATE** | `(unique, 0x10000adc, 1)` | `(unique, 0x10000adb, 1)` | Boolean NOT (logical negation) |
| 927 | `0x6a8744` | **COPY** | `(unique, 0x1000220d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 928 | `0x6a8744` | **COPY** | `(unique, 0x10002219, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 929 | `0x6a8744` | **COPY** | `(unique, 0x10002225, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 930 | `0x6a8744` | **COPY** | `(unique, 0x10002231, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 931 | `0x6a8744` | **COPY** | `(unique, 0x1000223d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 932 | `0x6a8744` | **COPY** | `(unique, 0x10002249, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 933 | `0x6a8748` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 934 | `0x6a8748` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000220d, 4), (unique, 0x10002211, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x6a8748` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002219, 4), (unique, 0x1000221d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x6a8748` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002225, 4), (unique, 0x10002229, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x6a8748` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002231, 4), (unique, 0x10002235, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x6a8748` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000223d, 4), (unique, 0x10002241, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x6a8748` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002249, 4), (unique, 0x1000224d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x6a8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x6a8748` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x6a874c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 973 | `0x6a8750` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 974 | `0x6a8754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x6a8764` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 976 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6a8764` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6a8764` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x6a8764` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6a8774` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1012 | `0x6a8778` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1013 | `0x6a8780` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1014 | `0x6a8784` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1015 | `0x6a8790` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1016 | `0x6a8794` | **PTRSUB** | `(unique, 0x1000163e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x6a8794` | **PTRSUB** | `(unique, 0x10001a73, 8)` | `(unique, 0x1000163e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x6a8794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001a73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x6a8798` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 1020 | `0x6a87a0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 1021 | `0x6a87a0` | **COPY** | `(unique, 0x10002201, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 1022 | `0x6a87a0` | **COPY** | `(unique, 0x10002205, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 1023 | `0x6a87a0` | **COPY** | `(unique, 0x10002251, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 1024 | `0x6a87a0` | **COPY** | `(unique, 0x10002255, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 1025 | `0x6a87a0` | **COPY** | `(unique, 0x10002259, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 1026 | `0x6a87a0` | **COPY** | `(unique, 0x1000225d, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 1027 | `0x6a87a4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1000164e, 8)` | Load value from memory address |
| 1028 | `0x6a87a4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1029 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10002201, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10002205, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10002251, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10002255, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10002259, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x6a87a4` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x1000225d, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x6a87a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x6a87a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x6a87a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x6a87a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x6a87a4` | **PTRADD** | `(unique, 0x1000239d, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x6a87a4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x6a87a4` | **PTRSUB** | `(unique, 0x1000164e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x6a87a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000239d, 8)` | Type cast without changing bit representation |
| 1047 | `0x6a87a8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1048 | `0x6a87ac` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1049 | `0x6a87ac` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x6a87ac` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ddd, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x6a87b0` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1052 | `0x6a87b4` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1053 | `0x6a87b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1054 | `0x6a87b8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1055 | `0x6a87bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1056 | `0x6a87bc` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1057 | `0x6a87c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1058 | `0x6a87c0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1059 | `0x6a87c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1060 | `0x6a87c4` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1061 | `0x6a87c8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 1062 | `0x6a87cc` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 1063 | `0x6a87d0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x52c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1064 | `0x6a87d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x52a0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1065 | `0x6a87e4` | **CBRANCH** | `` | `(ram, 0x6a888c, 1), (unique, 0x10000ae2, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x6a87e4` | **BOOL_OR** | `(unique, 0x10000ae2, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 1067 | `0x6a87e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1068 | `0x6a87ec` | **CBRANCH** | `` | `(ram, 0x6a883c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x6a87f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 1070 | `0x6a87f4` | **CBRANCH** | `` | `(ram, 0x6a883c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x6a87f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1072 | `0x6a87fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1073 | `0x6a87fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1074 | `0x6a8800` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5260, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 1075 | `0x6a8804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1076 | `0x6a8804` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1077 | `0x6a8808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1078 | `0x6a8808` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1079 | `0x6a880c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1080 | `0x6a8810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1081 | `0x6a8810` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1082 | `0x6a8814` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 1083 | `0x6a8818` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 1084 | `0x6a881c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| 1085 | `0x6a881c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1086 | `0x6a8820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 1087 | `0x6a8820` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1088 | `0x6a8824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point multiplication |
| 1089 | `0x6a8824` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1090 | `0x6a882c` | **PIECE** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)` | Concatenate two values into a larger one |
| 1091 | `0x6a882c` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1092 | `0x6a882c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1093 | `0x6a8830` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1094 | `0x6a8834` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1095 | `0x6a8838` | **BRANCH** | `` | `(ram, 0x6a888c, 1)` | Unconditional jump to target address |
| 1096 | `0x6a8840` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x52c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1097 | `0x6a8840` | **CBRANCH** | `` | `(ram, 0x6a888c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x6a8844` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 1099 | `0x6a8848` | **CBRANCH** | `` | `(ram, 0x6a888c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x6a884c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1101 | `0x6a8850` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1102 | `0x6a8850` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1103 | `0x6a8854` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 1104 | `0x6a8858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1105 | `0x6a8858` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1106 | `0x6a885c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1107 | `0x6a885c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1108 | `0x6a8860` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1109 | `0x6a8864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1110 | `0x6a8864` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1111 | `0x6a8868` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 1112 | `0x6a886c` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 1113 | `0x6a8870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| 1114 | `0x6a8870` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1115 | `0x6a8874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point multiplication |
| 1116 | `0x6a8874` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1117 | `0x6a8878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point multiplication |
| 1118 | `0x6a8878` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1119 | `0x6a887c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1120 | `0x6a8884` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 1121 | `0x6a8884` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1122 | `0x6a8884` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1123 | `0x6a8888` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 1124 | `0x6a888c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1125 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x6a888c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x6a888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x6a888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x6a888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x6a888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x6a8890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 1138 | `0x6a8894` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x6a8898` | **CBRANCH** | `` | `(ram, 0x6a87a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x6a889c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | Bitwise OR |
| 1141 | `0x6a889c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1142 | `0x6a889c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1143 | `0x6a88a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100023a5, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1144 | `0x6a88a0` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x6a88a0` | **CAST** | `(unique, 0x100023a5, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 1146 | `0x6a88a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x4, 4)` | Integer addition |
| 1147 | `0x6a88a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x7, 4)` | Integer addition |
| 1148 | `0x6a88ac` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100023a9, 4)` | Signed integer less-than (<) |
| 1149 | `0x6a88ac` | **CAST** | `(unique, 0x100023a9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1150 | `0x6a88b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Integer addition |
| 1151 | `0x6a88b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer addition |
| 1152 | `0x6a88b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x6, 4)` | Integer addition |
| 1153 | `0x6a88bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1154 | `0x6a88bc` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x6a88bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000df5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x6a88c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x6a88c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002149, 4), (unique, 0x1000214d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x6a88c0` | **COPY** | `(unique, 0x10002149, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1159 | `0x6a88c0` | **COPY** | `(unique, 0x1000214d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1160 | `0x6a88c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x6, 4)` | Integer addition |
| 1161 | `0x6a88c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1162 | `0x6a88cc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100023ad, 4)` | Signed integer less-than (<) |
| 1163 | `0x6a88cc` | **CAST** | `(unique, 0x100023ad, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1164 | `0x6a88d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer addition |
| 1165 | `0x6a88d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1166 | `0x6a88d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x6a88d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002141, 4), (unique, 0x10002145, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x6a88d8` | **COPY** | `(unique, 0x10002141, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1169 | `0x6a88d8` | **COPY** | `(unique, 0x10002145, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1170 | `0x6a88dc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100023b1, 4)` | Signed integer less-than (<) |
| 1171 | `0x6a88dc` | **CAST** | `(unique, 0x100023b1, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1172 | `0x6a88e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x7, 4)` | Integer addition |
| 1173 | `0x6a88e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1174 | `0x6a88e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x6a88e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002139, 4), (unique, 0x1000213d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x6a88e8` | **COPY** | `(unique, 0x10002139, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1177 | `0x6a88e8` | **COPY** | `(unique, 0x1000213d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1178 | `0x6a88ec` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100023b5, 4)` | Signed integer less-than (<) |
| 1179 | `0x6a88ec` | **CAST** | `(unique, 0x100023b5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1180 | `0x6a88f4` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1181 | `0x6a88fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1182 | `0x6a8900` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1183 | `0x6a8904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x6a8904` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002131, 4), (unique, 0x10002135, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x6a8904` | **COPY** | `(unique, 0x10002131, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1186 | `0x6a8904` | **COPY** | `(unique, 0x10002135, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1187 | `0x6a8908` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1188 | `0x6a890c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1189 | `0x6a8910` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x6a8910` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x10000e25, 8), (unique, 0x10001e11, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x6a8910` | **INT_SEXT** | `(unique, 0x10001e11, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1192 | `0x6a8910` | **INT_SEXT** | `(unique, 0x10001e19, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1193 | `0x6a8914` | **PTRSUB** | `(unique, 0x10001e21, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6a8914` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(unique, 0x10001e21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x6a8914` | **PTRSUB** | `(unique, 0x10001e31, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x6a8914` | **PTRSUB** | `(unique, 0x10001e39, 8)` | `(unique, 0x10001e31, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x6a8914` | **LOAD** | `(register, 0x4078, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e29, 8)` | Load value from memory address |
| 1198 | `0x6a8914` | **LOAD** | `(register, 0x407c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e39, 8)` | Load value from memory address |
| 1199 | `0x6a8918` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1200 | `0x6a891c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a8b, 8)` | Load value from memory address |
| 1201 | `0x6a891c` | **PTRSUB** | `(unique, 0x1000167e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x6a891c` | **PTRADD** | `(unique, 0x10001a83, 8)` | `(unique, 0x1000167e, 8), (unique, 0x10001e19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x6a891c` | **PTRSUB** | `(unique, 0x10001a8b, 8)` | `(unique, 0x10001a83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x6a8920` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100023b9, 8)` | Load value from memory address |
| 1205 | `0x6a8920` | **PTRSUB** | `(unique, 0x10001a9b, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x6a8920` | **CAST** | `(unique, 0x100023b9, 8)` | `(unique, 0x10001a9b, 8)` | Type cast without changing bit representation |
| 1207 | `0x6a8924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer equality comparison (==) |
| 1208 | `0x6a8928` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 1209 | `0x6a8928` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(register, 0x407c, 4)` | Direct copy/assignment of a value |
| 1210 | `0x6a892c` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1211 | `0x6a8930` | **COPY** | `(stack, 0xfffffffffffffe8c, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1212 | `0x6a8934` | **CBRANCH** | `` | `(ram, 0x6a8a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x6a8938` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1214 | `0x6a893c` | **BRANCH** | `` | `(ram, 0x6a8a50, 1)` | Unconditional jump to target address |
| 1215 | `0x6a8940` | **PTRSUB** | `(unique, 0x10002365, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x6a8940` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002365, 8)` | Type cast without changing bit representation |
| 1217 | `0x6a894c` | **CALL** | `` | `(ram, 0x6a7f3c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 1218 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6a894c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6a894c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6a894c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6a8950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000168e, 8)` | Load value from memory address |
| 1249 | `0x6a8950` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1250 | `0x6a8950` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x6a8950` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x6a8950` | **PTRSUB** | `(unique, 0x1000168e, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x6a8950` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x6a8954` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000169e, 8)` | Load value from memory address |
| 1255 | `0x6a8954` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1256 | `0x6a8954` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x6a8954` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x6a8954` | **PTRSUB** | `(unique, 0x1000169e, 8)` | `(unique, 0x10000e65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x6a8954` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e6d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x6a8958` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1261 | `0x6a895c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1262 | `0x6a8960` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1263 | `0x6a8968` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1264 | `0x6a896c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1265 | `0x6a896c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1266 | `0x6a8974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1267 | `0x6a8978` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1268 | `0x6a897c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1269 | `0x6a8980` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1270 | `0x6a8984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x6a8988` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000236d, 8)` | Direct function call |
| 1272 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(register, 0x5000, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(register, 0x5020, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6a8988` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6a8988` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6a8988` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x11cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6a8988` | **CAST** | `(unique, 0x1000236d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1306 | `0x6a898c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1307 | `0x6a898c` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x6a898c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x6a8990` | **PTRSUB** | `(unique, 0x10002375, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x6a8990` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002375, 8)` | Type cast without changing bit representation |
| 1311 | `0x6a8994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x6a8998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x6a89a0` | **PTRSUB** | `(unique, 0x10001e41, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x6a89a0` | **PTRSUB** | `(unique, 0x10001e49, 8)` | `(unique, 0x10001e41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x6a89a0` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x6a89a0` | **PTRSUB** | `(unique, 0x10001e59, 8)` | `(unique, 0x10001e51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x6a89a0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1318 | `0x6a89a0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e49, 8)` | Load value from memory address |
| 1319 | `0x6a89a0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e59, 8)` | Load value from memory address |
| 1320 | `0x6a89a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x6a89a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x6a89b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a90, 8), (unique, 0x23700, 8), (unique, 0x1000237d, 8), (u...` | Direct function call |
| 1323 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(register, 0x4040, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x48f00, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6a89b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6a89b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6a89b0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6a89b0` | **PTRSUB** | `(unique, 0x1000237d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1359 | `0x6a89b0` | **CAST** | `(unique, 0x10002385, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1360 | `0x6a89b0` | **CAST** | `(unique, 0x1000238d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1361 | `0x6a89b0` | **CAST** | `(unique, 0x10002395, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1362 | `0x6a89b4` | **CBRANCH** | `` | `(ram, 0x6a89d4, 1), (unique, 0x10001dce, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x6a89b4` | **BOOL_NEGATE** | `(unique, 0x10001dce, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1364 | `0x6a89b8` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1365 | `0x6a89bc` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1366 | `0x6a89c4` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1367 | `0x6a89c8` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1368 | `0x6a89d0` | **BRANCH** | `` | `(ram, 0x6a8748, 1)` | Unconditional jump to target address |
| 1369 | `0x6a89d0` | **COPY** | `(unique, 0x10002211, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 1370 | `0x6a89d0` | **COPY** | `(unique, 0x1000221d, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 1371 | `0x6a89d0` | **COPY** | `(unique, 0x10002229, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 1372 | `0x6a89d0` | **COPY** | `(unique, 0x10002235, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 1373 | `0x6a89d0` | **COPY** | `(unique, 0x10002241, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 1374 | `0x6a89d0` | **COPY** | `(unique, 0x1000224d, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 1375 | `0x6a89d8` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1376 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1377 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1378 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1379 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1380 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1381 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1382 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1383 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10002101, 4)` | Direct copy/assignment of a value |
| 1384 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1385 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1386 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1387 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1388 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1389 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1390 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1391 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1392 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1393 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1394 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1395 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1396 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1397 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1398 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 1399 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1400 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1401 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10002101, 4)` | Direct copy/assignment of a value |
| 1402 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1403 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1404 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10002101, 4)` | Direct copy/assignment of a value |
| 1405 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1406 | `0x6a8a08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1407 | `0x6a8a08` | **COPY** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10002101, 4)` | Direct copy/assignment of a value |
| 1408 | `0x6a8a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1409 | `0x6a8a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x6a8a14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1411 | `0x6a8a14` | **COPY** | `(unique, 0x100021d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1412 | `0x6a8a18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer addition |
| 1413 | `0x6a8a18` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100021d1, 8), (unique, 0x100021d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x6a8a18` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x6a8a18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x6a8a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x6a8a1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x6, 4)` | Integer addition |
| 1432 | `0x6a8a20` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100023c1, 4)` | Signed integer less-than (<) |
| 1433 | `0x6a8a20` | **CAST** | `(unique, 0x100023c1, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1434 | `0x6a8a24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1435 | `0x6a8a24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002129, 4), (unique, 0x1000212d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x6a8a24` | **COPY** | `(unique, 0x10002129, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1437 | `0x6a8a24` | **COPY** | `(unique, 0x1000212d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1438 | `0x6a8a28` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1439 | `0x6a8a2c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1440 | `0x6a8a30` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x6a8a30` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x10000ed5, 8), (unique, 0x10001e61, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1442 | `0x6a8a30` | **INT_SEXT** | `(unique, 0x10001e61, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1443 | `0x6a8a30` | **INT_SEXT** | `(unique, 0x10001e69, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1444 | `0x6a8a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aab, 8)` | Load value from memory address |
| 1445 | `0x6a8a34` | **PTRSUB** | `(unique, 0x100016ce, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x6a8a34` | **PTRADD** | `(unique, 0x10001aa3, 8)` | `(unique, 0x100016ce, 8), (unique, 0x10001e69, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x6a8a34` | **PTRSUB** | `(unique, 0x10001aab, 8)` | `(unique, 0x10001aa3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x6a8a38` | **PTRSUB** | `(unique, 0x10001e71, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x6a8a38` | **PTRSUB** | `(unique, 0x10001e79, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x6a8a38` | **LOAD** | `(unique, 0x10001e81, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e71, 8)` | Load value from memory address |
| 1451 | `0x6a8a38` | **LOAD** | `(unique, 0x10001e85, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e79, 8)` | Load value from memory address |
| 1452 | `0x6a8a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer inequality comparison (!=) |
| 1453 | `0x6a8a40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1454 | `0x6a8a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1455 | `0x6a8a44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x6a8a44` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x6a8a44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x6a8a44` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x6a8a44` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6a8a44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6a8a44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x6a8a44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x6a8a44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1471 | `0x6a8a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e89, 8), (unique, 0x10001e81, 4)` | Store value to memory address |
| 1472 | `0x6a8a48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x6a8a48` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x6a8a48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x6a8a48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x6a8a48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x6a8a48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x6a8a48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x6a8a48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x6a8a48` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x6a8a48` | **PTRADD** | `(unique, 0x10001e89, 8)` | `(register, 0x4078, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x6a8a48` | **PTRADD** | `(unique, 0x10001e91, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x6a8a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e91, 8), (unique, 0x10001e85, 4)` | Store value to memory address |
| 1491 | `0x6a8a4c` | **CBRANCH** | `` | `(ram, 0x6a8a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1492 | `0x6a8a4c` | **COPY** | `(unique, 0x100021d9, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1493 | `0x6a8a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1494 | `0x6a8a50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x6a8a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x6a8a50` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x6a8a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ef5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x6a8a58` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100023c5, 4)` | Sign-extend integer to a larger bit-width |
| 1513 | `0x6a8a58` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 1514 | `0x6a8a58` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x6a8a58` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000f15, 8), (unique, 0x6df00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x6a8a58` | **CAST** | `(unique, 0x100023c5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1517 | `0x6a8a5c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x6a8a5c` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000f2d, 8), (unique, 0x10001e99, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x6a8a5c` | **INT_SEXT** | `(unique, 0x10001e99, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1520 | `0x6a8a5c` | **INT_SEXT** | `(unique, 0x10001ea1, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1521 | `0x6a8a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023c9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1522 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x6a8a60` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x6a8a60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x6a8a60` | **INT_ADD** | `(unique, 0x10001706, 8)` | `(unique, 0x6df00, 8), (const, 0x8, 8)` | Integer addition |
| 1541 | `0x6a8a60` | **PTRSUB** | `(unique, 0x1000170e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x6a8a60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000170e, 8), (unique, 0x10001706, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x6a8a60` | **CAST** | `(unique, 0x100023c9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1544 | `0x6a8a64` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100023d1, 8)` | Load value from memory address |
| 1545 | `0x6a8a64` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x6a8a64` | **CAST** | `(unique, 0x100023d1, 8)` | `(unique, 0x10000f45, 8)` | Type cast without changing bit representation |
| 1547 | `0x6a8a68` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x100023d9, 4)` | Sign-extend integer to a larger bit-width |
| 1548 | `0x6a8a68` | **CAST** | `(unique, 0x100023d9, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1549 | `0x6a8a6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer equality comparison (==) |
| 1550 | `0x6a8a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023dd, 8), (register, 0x4068, 8)` | Store value to memory address |
| 1551 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x6a8a70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x6a8a70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x6a8a70` | **CAST** | `(unique, 0x100023dd, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 1572 | `0x6a8a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1573 | `0x6a8a74` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x6a8a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x6a8a7c` | **PTRSUB** | `(unique, 0x10001ea9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x6a8a7c` | **PTRSUB** | `(unique, 0x10001eb1, 8)` | `(unique, 0x10001ea9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x6a8a7c` | **PTRSUB** | `(unique, 0x10001eb9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x6a8a7c` | **PTRSUB** | `(unique, 0x10001ec1, 8)` | `(unique, 0x10001eb9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x6a8a7c` | **LOAD** | `(register, 0x4060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001eb1, 8)` | Load value from memory address |
| 1580 | `0x6a8a7c` | **LOAD** | `(register, 0x4064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ec1, 8)` | Load value from memory address |
| 1581 | `0x6a8a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001acb, 8)` | Load value from memory address |
| 1582 | `0x6a8a80` | **PTRSUB** | `(unique, 0x10001736, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x6a8a80` | **PTRADD** | `(unique, 0x10001ac3, 8)` | `(unique, 0x10001736, 8), (unique, 0x10001ea1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x6a8a80` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(unique, 0x10001ac3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x6a8a84` | **PTRSUB** | `(unique, 0x10001ec9, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x6a8a84` | **PTRSUB** | `(unique, 0x10001ed1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x6a8a8c` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1588 | `0x6a8a90` | **PIECE** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe4c, 4)` | Concatenate two values into a larger one |
| 1589 | `0x6a8a90` | **LOAD** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ec9, 8)` | Load value from memory address |
| 1590 | `0x6a8a90` | **LOAD** | `(stack, 0xfffffffffffffe50, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ed1, 8)` | Load value from memory address |
| 1591 | `0x6a8a94` | **CBRANCH** | `` | `(ram, 0x6a8aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1592 | `0x6a8a98` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1593 | `0x6a8a9c` | **BRANCH** | `` | `(ram, 0x6a8aec, 1)` | Unconditional jump to target address |
| 1594 | `0x6a8aa4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1595 | `0x6a8aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x6a8ab0` | **COPY** | `(unique, 0x100021c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1597 | `0x6a8ab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x5, 4)` | Integer addition |
| 1598 | `0x6a8ab4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100021c1, 8), (unique, 0x100021c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x6a8ab4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x6a8ab4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x6a8ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x6a8ab8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Integer addition |
| 1622 | `0x6a8abc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100023e5, 4)` | Signed integer less-than (<) |
| 1623 | `0x6a8abc` | **CAST** | `(unique, 0x100023e5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1624 | `0x6a8ac0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1625 | `0x6a8ac0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002121, 4), (unique, 0x10002125, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x6a8ac0` | **COPY** | `(unique, 0x10002121, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1627 | `0x6a8ac0` | **COPY** | `(unique, 0x10002125, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1628 | `0x6a8ac4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1629 | `0x6a8ac8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1630 | `0x6a8acc` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x6a8acc` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000f85, 8), (unique, 0x10001ed9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x6a8acc` | **INT_SEXT** | `(unique, 0x10001ed9, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1633 | `0x6a8acc` | **INT_SEXT** | `(unique, 0x10001ee1, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 1634 | `0x6a8ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aeb, 8)` | Load value from memory address |
| 1635 | `0x6a8ad0` | **PTRSUB** | `(unique, 0x1000175e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x6a8ad0` | **PTRADD** | `(unique, 0x10001ae3, 8)` | `(unique, 0x1000175e, 8), (unique, 0x10001ee1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1637 | `0x6a8ad0` | **PTRSUB** | `(unique, 0x10001aeb, 8)` | `(unique, 0x10001ae3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x6a8ad4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100023e9, 8)` | Load value from memory address |
| 1639 | `0x6a8ad4` | **PTRSUB** | `(unique, 0x10001afb, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x6a8ad4` | **CAST** | `(unique, 0x100023e9, 8)` | `(unique, 0x10001afb, 8)` | Type cast without changing bit representation |
| 1641 | `0x6a8ad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer inequality comparison (!=) |
| 1642 | `0x6a8adc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 1643 | `0x6a8ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023f1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1644 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x6a8ae0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x6a8ae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1665 | `0x6a8ae0` | **CAST** | `(unique, 0x100023f1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1666 | `0x6a8ae4` | **INT_ADD** | `(unique, 0x10002401, 8)` | `(unique, 0x100023f9, 8), (const, 0xc, 8)` | Integer addition |
| 1667 | `0x6a8ae4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4078, 8)` | Store value to memory address |
| 1668 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x6a8ae4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x6a8ae4` | **CAST** | `(unique, 0x100023f9, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 1689 | `0x6a8ae4` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10002401, 8)` | Type cast without changing bit representation |
| 1690 | `0x6a8ae8` | **CBRANCH** | `` | `(ram, 0x6a8ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1691 | `0x6a8ae8` | **COPY** | `(unique, 0x100021c9, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1692 | `0x6a8aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1693 | `0x6a8aec` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x6a8aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x6a8aec` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x6a8aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x6a8af8` | **PTRSUB** | `(unique, 0x10000fc5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x6a8af8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000fc5, 8), (unique, 0x10001ee9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1718 | `0x6a8af8` | **INT_SEXT** | `(unique, 0x10001ee9, 8)` | `(unique, 0x10002409, 4)` | Sign-extend integer to a larger bit-width |
| 1719 | `0x6a8af8` | **INT_SEXT** | `(unique, 0x10001ef1, 8)` | `(unique, 0x1000240d, 4)` | Sign-extend integer to a larger bit-width |
| 1720 | `0x6a8af8` | **CAST** | `(unique, 0x10002409, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 1721 | `0x6a8af8` | **CAST** | `(unique, 0x1000240d, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 1722 | `0x6a8afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b0b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1723 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x48f00, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x6a8afc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x6a8afc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x6a8afc` | **PTRSUB** | `(unique, 0x1000178e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x6a8afc` | **PTRADD** | `(unique, 0x10001b03, 8)` | `(unique, 0x1000178e, 8), (unique, 0x10001ef1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x6a8afc` | **PTRSUB** | `(unique, 0x10001b0b, 8)` | `(unique, 0x10001b03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x6a8b00` | **PTRSUB** | `(unique, 0x10001ef9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x6a8b00` | **PTRSUB** | `(unique, 0x10001f01, 8)` | `(unique, 0x10001ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x6a8b00` | **PTRSUB** | `(unique, 0x10001f09, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x6a8b00` | **PTRSUB** | `(unique, 0x10001f11, 8)` | `(unique, 0x10001f09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x6a8b00` | **LOAD** | `(unique, 0x10001f19, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f01, 8)` | Load value from memory address |
| 1754 | `0x6a8b00` | **LOAD** | `(unique, 0x10001f1d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f11, 8)` | Load value from memory address |
| 1755 | `0x6a8b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1756 | `0x6a8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f21, 8), (unique, 0x10001f19, 4)` | Store value to memory address |
| 1757 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x100022a9, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x100022ad, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x6a8b08` | **PTRSUB** | `(unique, 0x10001f21, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x6a8b08` | **PTRSUB** | `(unique, 0x10001f29, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x6a8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f29, 8), (unique, 0x10001f1d, 4)` | Store value to memory address |
| 1785 | `0x6a8b08` | **COPY** | `(unique, 0x100022a9, 4)` | `(unique, 0x10002411, 4)` | Direct copy/assignment of a value |
| 1786 | `0x6a8b08` | **COPY** | `(unique, 0x100022ad, 4)` | `(unique, 0x10002415, 4)` | Direct copy/assignment of a value |
| 1787 | `0x6a8b08` | **CAST** | `(unique, 0x10002411, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 1788 | `0x6a8b08` | **CAST** | `(unique, 0x10002415, 4)` | `(register, 0x4064, 4)` | Type cast without changing bit representation |
| 1789 | `0x6a8b0c` | **CBRANCH** | `` | `(ram, 0x6a91c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x6a8b10` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10002419, 4)` | Sign-extend integer to a larger bit-width |
| 1791 | `0x6a8b10` | **CAST** | `(unique, 0x10002419, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 1792 | `0x6a8b14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1793 | `0x6a8b14` | **CBRANCH** | `` | `(ram, 0x6a9110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1794 | `0x6a8b34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1795 | `0x6a8b34` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Floating-point addition |
| 1796 | `0x6a8b34` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1797 | `0x6a8b34` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1798 | `0x6a8b3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Floating-point addition |
| 1799 | `0x6a8b44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1800 | `0x6a8b4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 1801 | `0x6a8b58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1802 | `0x6a8b58` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5084, 4)` | Floating-point addition |
| 1803 | `0x6a8b58` | **SUBPIECE** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1804 | `0x6a8b58` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10001f31, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1805 | `0x6a8b58` | **INT_RIGHT** | `(unique, 0x10001f31, 8)` | `(unique, 0x1000241d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1806 | `0x6a8b58` | **CAST** | `(unique, 0x1000241d, 8)` | `(stack, 0xffffffffffffff3c, 8)` | Type cast without changing bit representation |
| 1807 | `0x6a8b5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 1808 | `0x6a8b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1809 | `0x6a8b64` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1810 | `0x6a8b64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1811 | `0x6a8b64` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10001f39, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1812 | `0x6a8b64` | **INT_RIGHT** | `(unique, 0x10001f39, 8)` | `(unique, 0x10002425, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1813 | `0x6a8b64` | **CAST** | `(unique, 0x10002425, 8)` | `(stack, 0xffffffffffffff48, 8)` | Type cast without changing bit representation |
| 1814 | `0x6a8b68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 1815 | `0x6a8b70` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x1000242d, 4)` | Direct copy/assignment of a value |
| 1816 | `0x6a8b70` | **CAST** | `(unique, 0x1000242d, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Type cast without changing bit representation |
| 1817 | `0x6a8b78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1818 | `0x6a8b78` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5084, 4)` | Floating-point addition |
| 1819 | `0x6a8b78` | **SUBPIECE** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1820 | `0x6a8b78` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10001f41, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1821 | `0x6a8b78` | **INT_RIGHT** | `(unique, 0x10001f41, 8)` | `(unique, 0x10002431, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1822 | `0x6a8b78` | **CAST** | `(unique, 0x10002431, 8)` | `(stack, 0xffffffffffffff54, 8)` | Type cast without changing bit representation |
| 1823 | `0x6a8b7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 1824 | `0x6a8b80` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1825 | `0x6a8b88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1826 | `0x6a8b88` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1827 | `0x6a8b88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1828 | `0x6a8b88` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10001f49, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1829 | `0x6a8b88` | **INT_RIGHT** | `(unique, 0x10001f49, 8)` | `(unique, 0x10002439, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1830 | `0x6a8b88` | **CAST** | `(unique, 0x10002439, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1831 | `0x6a8b8c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1832 | `0x6a8b90` | **COPY** | `(stack, 0xfffffffffffffe38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1833 | `0x6a8b98` | **COPY** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x10002441, 4)` | Direct copy/assignment of a value |
| 1834 | `0x6a8b98` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x10002445, 4)` | Direct copy/assignment of a value |
| 1835 | `0x6a8b98` | **CAST** | `(unique, 0x10002441, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| 1836 | `0x6a8b98` | **CAST** | `(unique, 0x10002445, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Type cast without changing bit representation |
| 1837 | `0x6a8ba0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10002449, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1838 | `0x6a8ba0` | **CBRANCH** | `` | `(ram, 0x6a8dc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1839 | `0x6a8ba0` | **CAST** | `(unique, 0x10002449, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1840 | `0x6a8ba8` | **COPY** | `(unique, 0x10000b2a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1841 | `0x6a8bb0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 1842 | `0x6a8bb8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1843 | `0x6a8bc0` | **PTRSUB** | `(unique, 0x1000179e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x6a8bc0` | **PTRADD** | `(unique, 0x1000244d, 8)` | `(unique, 0x1000179e, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1845 | `0x6a8bc0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000244d, 8)` | Type cast without changing bit representation |
| 1846 | `0x6a8bcc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x6a8bcc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10002299, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x100022a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x6a8bcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x6a8bcc` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x6a8bd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ae, 8)` | Load value from memory address |
| 1879 | `0x6a8bd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1880 | `0x6a8bd0` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x6a8bd0` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x6a8bd0` | **PTRSUB** | `(unique, 0x100017ae, 8)` | `(unique, 0x10000fed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x6a8bd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ff5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x6a8bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x6a8bd8` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1886 | `0x6a8bdc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffe28, 4)` | Floating-point subtraction |
| 1887 | `0x6a8be0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffe2c, 4)` | Floating-point subtraction |
| 1888 | `0x6a8be8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1889 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x5000, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(register, 0x5020, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x6a8be8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x6a8be8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x6a8bf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100017be, 8)` | Load value from memory address |
| 1923 | `0x6a8bf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1924 | `0x6a8bf0` | **PTRSUB** | `(unique, 0x1000100d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x6a8bf0` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x6a8bf0` | **PTRSUB** | `(unique, 0x100017be, 8)` | `(unique, 0x1000100d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x6a8bf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001015, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x6a8bf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1929 | `0x6a8bf4` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x6a8bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001025, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x6a8bf8` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1932 | `0x6a8bfc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1933 | `0x6a8c00` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1934 | `0x6a8c08` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 1935 | `0x6a8c0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1936 | `0x6a8c10` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1937 | `0x6a8c14` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1938 | `0x6a8c18` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1939 | `0x6a8c1c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1940 | `0x6a8c1c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1941 | `0x6a8c20` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1942 | `0x6a8c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1943 | `0x6a8c24` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1944 | `0x6a8c28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1945 | `0x6a8c30` | **CBRANCH** | `` | `(ram, 0x6a8c4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1946 | `0x6a8c34` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1947 | `0x6a8c44` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 1948 | `0x6a8c48` | **BRANCH** | `` | `(ram, 0x6a8c50, 1)` | Unconditional jump to target address |
| 1949 | `0x6a8c48` | **COPY** | `(unique, 0x10002261, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1950 | `0x6a8c48` | **COPY** | `(unique, 0x10002265, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1951 | `0x6a8c50` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10002261, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x6a8c50` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10002265, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x6a8c50` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x6a8c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x6a8c58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1956 | `0x6a8c5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1957 | `0x6a8c60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1958 | `0x6a8c68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe28, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1959 | `0x6a8c6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe2c, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1960 | `0x6a8c70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffe30, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1961 | `0x6a8c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x6a8c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x6a8c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x6a8cb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (uni...` | Direct function call |
| 1965 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(register, 0x5000, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(register, 0x5040, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(register, 0x5060, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(register, 0x5000, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(register, 0x5020, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(register, 0x5040, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x5020, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(unique, 0x1000228d, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x6a8cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x6a8cb0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x6a8cb0` | **COPY** | `(unique, 0x1000228d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1999 | `0x6a8cb0` | **CAST** | `(unique, 0x10002455, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2000 | `0x6a8cb4` | **CBRANCH** | `` | `(ram, 0x6a8cf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x6a8cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x6a8cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x6a8cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x6a8cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x6a8ce8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 2006 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x6a8ce8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x6a8ce8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x6a8ce8` | **CAST** | `(unique, 0x1000245d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2040 | `0x6a8cec` | **CBRANCH** | `` | `(ram, 0x6a8d98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2041 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x6a8cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x6a8cf0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x6a8cf0` | **COPY** | `(unique, 0x1000210d, 8)` | `(stack, 0xfffffffffffffe38, 8)` | Direct copy/assignment of a value |
| 2075 | `0x6a8cf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe38, 8), (unique, 0x10002465, 8)` | Integer inequality comparison (!=) |
| 2076 | `0x6a8cf4` | **CAST** | `(unique, 0x10002465, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 2077 | `0x6a8cf8` | **CBRANCH** | `` | `(ram, 0x6a8d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2078 | `0x6a8cfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe38, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2079 | `0x6a8d00` | **CBRANCH** | `` | `(ram, 0x6a8d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2080 | `0x6a8d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2081 | `0x6a8d04` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x6a8d04` | **PTRSUB** | `(unique, 0x100017d6, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x6a8d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100017d6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x6a8d08` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(unique, 0x100009ca, 4), (const, 0x1, 4)` | Integer addition |
| 2085 | `0x6a8d0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000246d, 1), (const, 0x7, 1)` | Bitwise AND |
| 2086 | `0x6a8d0c` | **CAST** | `(unique, 0x1000246d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2087 | `0x6a8d10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 2088 | `0x6a8d14` | **CBRANCH** | `` | `(ram, 0x6a8d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2089 | `0x6a8d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2090 | `0x6a8d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x6a8d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2092 | `0x6a8d20` | **CBRANCH** | `` | `(ram, 0x6a8d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2093 | `0x6a8d24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100017e6, 8)` | Load value from memory address |
| 2094 | `0x6a8d24` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x6a8d24` | **PTRSUB** | `(unique, 0x100017e6, 8)` | `(unique, 0x10001085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x6a8d2c` | **PTRSUB** | `(unique, 0x10001f51, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x6a8d2c` | **PTRSUB** | `(unique, 0x10001f59, 8)` | `(unique, 0x10001f51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x6a8d2c` | **PTRSUB** | `(unique, 0x10001f61, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x6a8d2c` | **PTRSUB** | `(unique, 0x10001f69, 8)` | `(unique, 0x10001f61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x6a8d2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f59, 8)` | Load value from memory address |
| 2101 | `0x6a8d2c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f69, 8)` | Load value from memory address |
| 2102 | `0x6a8d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2103 | `0x6a8d34` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x6a8d34` | **PTRSUB** | `(unique, 0x100017f6, 8)` | `(unique, 0x1000109d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x6a8d34` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(unique, 0x100017f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x6a8d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b2b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x6a8d38` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe28, 4)` | Floating-point subtraction |
| 2108 | `0x6a8d3c` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(unique, 0x1000246e, 4), (stack, 0xfffffffffffffe2c, 4)` | Floating-point subtraction |
| 2109 | `0x6a8d3c` | **FLOAT_SUB** | `(register, 0x51c4, 4)` | `(unique, 0x10002472, 4), (stack, 0xfffffffffffffe30, 4)` | Floating-point subtraction |
| 2110 | `0x6a8d3c` | **CAST** | `(unique, 0x1000246e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2111 | `0x6a8d3c` | **CAST** | `(unique, 0x10002472, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2112 | `0x6a8d40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2113 | `0x6a8d40` | **CBRANCH** | `` | `(ram, 0x6a8d5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2114 | `0x6a8d48` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002476, 8)` | Direct function call |
| 2115 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x6a8d48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x6a8d48` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x6a8d48` | **CAST** | `(unique, 0x10002476, 8)` | `(stack, 0xfffffffffffffe38, 8)` | Type cast without changing bit representation |
| 2149 | `0x6a8d4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2150 | `0x6a8d4c` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(unique, 0x1000210d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x6a8d4c` | **PTRSUB** | `(unique, 0x10001806, 8)` | `(unique, 0x100010ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x6a8d4c` | **PTRSUB** | `(unique, 0x10001b3b, 8)` | `(unique, 0x10001806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x6a8d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b3b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x6a8d50` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x1000210d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x6a8d50` | **PTRSUB** | `(unique, 0x10001816, 8)` | `(unique, 0x100010bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x6a8d50` | **PTRSUB** | `(unique, 0x10001b4b, 8)` | `(unique, 0x10001816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2157 | `0x6a8d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x6a8d54` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2159 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x6a8d54` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x6a8d54` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x6a8d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2193 | `0x6a8d58` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(unique, 0x1000210d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x6a8d58` | **PTRSUB** | `(unique, 0x10001826, 8)` | `(unique, 0x100010cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x6a8d58` | **PTRSUB** | `(unique, 0x10001b5b, 8)` | `(unique, 0x10001826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x6a8d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x6a8d5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x6a8d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x6a8d5c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x6a8d5c` | **PTRSUB** | `(unique, 0x10001f71, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x6a8d5c` | **PTRSUB** | `(unique, 0x10001f79, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x6a8d5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f71, 8)` | Load value from memory address |
| 2231 | `0x6a8d5c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f79, 8)` | Load value from memory address |
| 2232 | `0x6a8d60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2233 | `0x6a8d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x6a8d64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x1000247e, 4)` | Floating-point multiplication |
| 2235 | `0x6a8d64` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x51c4, 4), (unique, 0x10002482, 4)` | Floating-point multiplication |
| 2236 | `0x6a8d64` | **CAST** | `(unique, 0x1000247e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2237 | `0x6a8d64` | **CAST** | `(unique, 0x10002482, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2238 | `0x6a8d68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2239 | `0x6a8d68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2240 | `0x6a8d70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 2241 | `0x6a8d74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2242 | `0x6a8d78` | **CBRANCH** | `` | `(ram, 0x6a8d98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2243 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x6a8d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x6a8d7c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x6a8d80` | **COPY** | `(unique, 0x10000b2b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2274 | `0x6a8d88` | **SUBPIECE** | `(unique, 0x100009ca, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2275 | `0x6a8d90` | **BRANCH** | `` | `(ram, 0x6a8dd0, 1)` | Unconditional jump to target address |
| 2276 | `0x6a8d90` | **COPY** | `(unique, 0x10002281, 4)` | `(unique, 0x1000070d, 4)` | Direct copy/assignment of a value |
| 2277 | `0x6a8d94` | **COPY** | `(stack, 0xfffffffffffffe38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2278 | `0x6a8d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2279 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x6a8d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x6a8d98` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x6a8d98` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x6a8d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x6a8d9c` | **PTRSUB** | `(unique, 0x10001f81, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x6a8d9c` | **PTRSUB** | `(unique, 0x10001f89, 8)` | `(unique, 0x10001f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x6a8d9c` | **PTRSUB** | `(unique, 0x10001f91, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x6a8d9c` | **PTRSUB** | `(unique, 0x10001f99, 8)` | `(unique, 0x10001f91, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x6a8d9c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f89, 8)` | Load value from memory address |
| 2316 | `0x6a8d9c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f99, 8)` | Load value from memory address |
| 2317 | `0x6a8db4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 2318 | `0x6a8db8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2319 | `0x6a8dc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4088, 8)` | Signed integer less-than (<) |
| 2320 | `0x6a8dc0` | **CBRANCH** | `` | `(ram, 0x6a8bcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2321 | `0x6a8dc0` | **COPY** | `(unique, 0x10002299, 4)` | `(unique, 0x10002486, 4)` | Direct copy/assignment of a value |
| 2322 | `0x6a8dc0` | **COPY** | `(unique, 0x100022a5, 4)` | `(unique, 0x1000248a, 4)` | Direct copy/assignment of a value |
| 2323 | `0x6a8dc0` | **CAST** | `(unique, 0x10002486, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2324 | `0x6a8dc0` | **CAST** | `(unique, 0x1000248a, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 2325 | `0x6a8dcc` | **COPY** | `(unique, 0x10000b27, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2326 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(unique, 0x10002281, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x6a8dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x6a8dd0` | **MULTIEQUAL** | `(unique, 0x10000b25, 1)` | `(unique, 0x10000b2b, 1), (unique, 0x10000b27, 1), (unique, 0x10000b2a...` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x6a8dd0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x6a8ddc` | **COPY** | `(stack, 0xfffffffffffffdc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2359 | `0x6a8de0` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 2360 | `0x6a8de4` | **COPY** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Direct copy/assignment of a value |
| 2361 | `0x6a8de4` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Direct copy/assignment of a value |
| 2362 | `0x6a8de8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000248e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2363 | `0x6a8de8` | **CBRANCH** | `` | `(ram, 0x6a9004, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2364 | `0x6a8de8` | **CAST** | `(unique, 0x1000248e, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 2365 | `0x6a8df0` | **COPY** | `(unique, 0x10000b23, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2366 | `0x6a8df8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 2367 | `0x6a8e00` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2368 | `0x6a8e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x6a8e10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x6a8e10` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10002291, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x1000229d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x6a8e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x6a8e10` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x6a8e14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001115, 8)` | Load value from memory address |
| 2403 | `0x6a8e14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d0b, 8)` | Load value from memory address |
| 2404 | `0x6a8e14` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x6a8e14` | **PTRSUB** | `(unique, 0x10001d0b, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x6a8e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x6a8e1c` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2408 | `0x6a8e20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffe28, 4)` | Floating-point subtraction |
| 2409 | `0x6a8e24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffe2c, 4)` | Floating-point subtraction |
| 2410 | `0x6a8e2c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2411 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x5000, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(register, 0x5020, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x6a8e2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x6a8e2c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x6a8e34` | **PTRSUB** | `(unique, 0x10001fa1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x6a8e34` | **PTRSUB** | `(unique, 0x10001fa9, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x6a8e34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fa1, 8)` | Load value from memory address |
| 2448 | `0x6a8e34` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fa9, 8)` | Load value from memory address |
| 2449 | `0x6a8e3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d1b, 8)` | Load value from memory address |
| 2450 | `0x6a8e3c` | **PTRSUB** | `(unique, 0x10001d1b, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x6a8e40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2452 | `0x6a8e44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 2453 | `0x6a8e4c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10002492, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2454 | `0x6a8e4c` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x10002496, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 2455 | `0x6a8e4c` | **CAST** | `(unique, 0x10002492, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2456 | `0x6a8e4c` | **CAST** | `(unique, 0x10002496, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2457 | `0x6a8e54` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2458 | `0x6a8e54` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2459 | `0x6a8e58` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 2460 | `0x6a8e5c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5084, 4)` | Floating-point addition |
| 2461 | `0x6a8e60` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2462 | `0x6a8e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 2463 | `0x6a8e64` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2464 | `0x6a8e68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2465 | `0x6a8e70` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2466 | `0x6a8e74` | **CBRANCH** | `` | `(ram, 0x6a8e90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2467 | `0x6a8e74` | **COPY** | `(unique, 0x10002269, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2468 | `0x6a8e78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2469 | `0x6a8e7c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2470 | `0x6a8e8c` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 2471 | `0x6a8e8c` | **COPY** | `(unique, 0x1000226d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2472 | `0x6a8e90` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x1000249a, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2473 | `0x6a8e90` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10002269, 4), (unique, 0x1000226d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x6a8e90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x6a8e90` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x6a8e90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x6a8e90` | **CAST** | `(unique, 0x1000249a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2478 | `0x6a8ea4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2479 | `0x6a8ea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000249e, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2480 | `0x6a8ea8` | **CAST** | `(unique, 0x1000249e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2481 | `0x6a8eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe28, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2482 | `0x6a8eb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe2c, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2483 | `0x6a8eb8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffe30, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2484 | `0x6a8ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x6a8ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x6a8ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 2487 | `0x6a8ef4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x100024a2, 8), (u...` | Direct function call |
| 2488 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(register, 0x50e0, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(register, 0x5000, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(register, 0x5040, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(register, 0x5000, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(register, 0x5020, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(register, 0x5060, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x10002289, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(register, 0x5060, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x6a8ef4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x6a8ef4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x6a8ef4` | **COPY** | `(unique, 0x10002289, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2523 | `0x6a8ef4` | **CAST** | `(unique, 0x100024a2, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 2524 | `0x6a8ef4` | **CAST** | `(unique, 0x100024aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2525 | `0x6a8ef8` | **CBRANCH** | `` | `(ram, 0x6a8f34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2526 | `0x6a8efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x6a8f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x6a8f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x6a8f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 2530 | `0x6a8f2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 2531 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x6a8f2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x6a8f2c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x6a8f2c` | **CAST** | `(unique, 0x100024b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2566 | `0x6a8f30` | **CBRANCH** | `` | `(ram, 0x6a8fd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2567 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x6a8f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x6a8f34` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x6a8f34` | **COPY** | `(unique, 0x10002105, 8)` | `(stack, 0xfffffffffffffdc0, 8)` | Direct copy/assignment of a value |
| 2602 | `0x6a8f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffdc0, 8), (unique, 0x100024ba, 8)` | Integer inequality comparison (!=) |
| 2603 | `0x6a8f38` | **CAST** | `(unique, 0x100024ba, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 2604 | `0x6a8f3c` | **CBRANCH** | `` | `(ram, 0x6a8fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2605 | `0x6a8f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffdc0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2606 | `0x6a8f44` | **CBRANCH** | `` | `(ram, 0x6a8fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2607 | `0x6a8f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2608 | `0x6a8f48` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2609 | `0x6a8f48` | **PTRSUB** | `(unique, 0x1000184e, 8)` | `(unique, 0x10001185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x6a8f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000184e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x6a8f4c` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(unique, 0x100009d2, 4), (const, 0x1, 4)` | Integer addition |
| 2612 | `0x6a8f50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100024c2, 1), (const, 0x7, 1)` | Bitwise AND |
| 2613 | `0x6a8f50` | **CAST** | `(unique, 0x100024c2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2614 | `0x6a8f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 2615 | `0x6a8f58` | **CBRANCH** | `` | `(ram, 0x6a8fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2616 | `0x6a8f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2617 | `0x6a8f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x6a8f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2619 | `0x6a8f64` | **CBRANCH** | `` | `(ram, 0x6a8fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2620 | `0x6a8f68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000119d, 8)` | Load value from memory address |
| 2621 | `0x6a8f68` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x6a8f70` | **PTRSUB** | `(unique, 0x10001fb1, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x6a8f70` | **PTRSUB** | `(unique, 0x10001fb9, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x6a8f70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fb1, 8)` | Load value from memory address |
| 2625 | `0x6a8f70` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fb9, 8)` | Load value from memory address |
| 2626 | `0x6a8f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2627 | `0x6a8f78` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2628 | `0x6a8f78` | **PTRSUB** | `(unique, 0x10001866, 8)` | `(unique, 0x100011b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x6a8f78` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(unique, 0x10001866, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x6a8f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b73, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x6a8f7c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe28, 4)` | Floating-point subtraction |
| 2632 | `0x6a8f80` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(unique, 0x100024c3, 4), (stack, 0xfffffffffffffe2c, 4)` | Floating-point subtraction |
| 2633 | `0x6a8f80` | **FLOAT_SUB** | `(register, 0x51a4, 4)` | `(unique, 0x100024c7, 4), (stack, 0xfffffffffffffe30, 4)` | Floating-point subtraction |
| 2634 | `0x6a8f80` | **CAST** | `(unique, 0x100024c3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2635 | `0x6a8f80` | **CAST** | `(unique, 0x100024c7, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2636 | `0x6a8f84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2637 | `0x6a8f84` | **CBRANCH** | `` | `(ram, 0x6a8fa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2638 | `0x6a8f8c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100024cb, 8)` | Direct function call |
| 2639 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x6a8f8c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x6a8f8c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x6a8f8c` | **CAST** | `(unique, 0x100024cb, 8)` | `(stack, 0xfffffffffffffdc0, 8)` | Type cast without changing bit representation |
| 2674 | `0x6a8f90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2675 | `0x6a8f90` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x10002105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x6a8f90` | **PTRSUB** | `(unique, 0x10001876, 8)` | `(unique, 0x100011c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2677 | `0x6a8f90` | **PTRSUB** | `(unique, 0x10001b83, 8)` | `(unique, 0x10001876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x6a8f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b83, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x6a8f94` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(unique, 0x10002105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2680 | `0x6a8f94` | **PTRSUB** | `(unique, 0x10001886, 8)` | `(unique, 0x100011d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x6a8f94` | **PTRSUB** | `(unique, 0x10001b93, 8)` | `(unique, 0x10001886, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2682 | `0x6a8f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x6a8f98` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2684 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x6a8f98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x6a8f98` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x6a8f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2719 | `0x6a8f9c` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(unique, 0x10002105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x6a8f9c` | **PTRSUB** | `(unique, 0x10001896, 8)` | `(unique, 0x100011e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x6a8f9c` | **PTRSUB** | `(unique, 0x10001ba3, 8)` | `(unique, 0x10001896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x6a8f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ba3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2723 | `0x6a8fa0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x6a8fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x6a8fa0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x6a8fa0` | **PTRSUB** | `(unique, 0x10001fc1, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x6a8fa0` | **PTRSUB** | `(unique, 0x10001fc9, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x6a8fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fc1, 8)` | Load value from memory address |
| 2761 | `0x6a8fa0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fc9, 8)` | Load value from memory address |
| 2762 | `0x6a8fa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2763 | `0x6a8fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x6a8fa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x100024d3, 4)` | Floating-point multiplication |
| 2765 | `0x6a8fa8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x51a4, 4), (unique, 0x100024d7, 4)` | Floating-point multiplication |
| 2766 | `0x6a8fa8` | **CAST** | `(unique, 0x100024d3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2767 | `0x6a8fa8` | **CAST** | `(unique, 0x100024d7, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2768 | `0x6a8fac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2769 | `0x6a8fac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2770 | `0x6a8fb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 2771 | `0x6a8fb8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2772 | `0x6a8fbc` | **CBRANCH** | `` | `(ram, 0x6a8fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2773 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x6a8fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x6a8fc0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x6a8fc8` | **SUBPIECE** | `(unique, 0x100009d2, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2808 | `0x6a8fc8` | **COPY** | `(unique, 0x10000b24, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2809 | `0x6a8fd0` | **BRANCH** | `` | `(ram, 0x6a900c, 1)` | Unconditional jump to target address |
| 2810 | `0x6a8fd0` | **COPY** | `(unique, 0x10002285, 4)` | `(unique, 0x10000895, 4)` | Direct copy/assignment of a value |
| 2811 | `0x6a8fd4` | **COPY** | `(stack, 0xfffffffffffffdc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2812 | `0x6a8fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d43, 8)` | Load value from memory address |
| 2813 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x6a8fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x6a8fd8` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x6a8fd8` | **PTRSUB** | `(unique, 0x10001d43, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x6a8fdc` | **PTRSUB** | `(unique, 0x10001fd1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x6a8fdc` | **PTRSUB** | `(unique, 0x10001fd9, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x6a8fdc` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fd1, 8)` | Load value from memory address |
| 2848 | `0x6a8fdc` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fd9, 8)` | Load value from memory address |
| 2849 | `0x6a8ff0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 2850 | `0x6a8ff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2851 | `0x6a8ffc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | Signed integer less-than (<) |
| 2852 | `0x6a8ffc` | **CBRANCH** | `` | `(ram, 0x6a8e10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2853 | `0x6a8ffc` | **COPY** | `(unique, 0x10002291, 4)` | `(unique, 0x100024db, 4)` | Direct copy/assignment of a value |
| 2854 | `0x6a8ffc` | **COPY** | `(unique, 0x1000229d, 4)` | `(unique, 0x100024df, 4)` | Direct copy/assignment of a value |
| 2855 | `0x6a8ffc` | **CAST** | `(unique, 0x100024db, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2856 | `0x6a8ffc` | **CAST** | `(unique, 0x100024df, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 2857 | `0x6a9008` | **COPY** | `(unique, 0x10000b22, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2858 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(unique, 0x10002285, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x6a900c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x6a900c` | **MULTIEQUAL** | `(unique, 0x10000b20, 1)` | `(unique, 0x10000b24, 1), (unique, 0x10000b22, 1), (unique, 0x10000b23...` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x6a900c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x6a9010` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2895 | `0x6a9014` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2896 | `0x6a901c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100024e3, 4)` | Signed integer less-than (<) |
| 2897 | `0x6a901c` | **CBRANCH** | `` | `(ram, 0x6a9074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2898 | `0x6a901c` | **CAST** | `(unique, 0x100024e3, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2899 | `0x6a9028` | **PIECE** | `(unique, 0x10000a77, 8)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe84, 4)` | Concatenate two values into a larger one |
| 2900 | `0x6a9030` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 2901 | `0x6a9034` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x6a9038` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2903 | `0x6a9038` | **COPY** | `(unique, 0x100021b1, 8)` | `(unique, 0x10001225, 8)` | Direct copy/assignment of a value |
| 2904 | `0x6a9038` | **COPY** | `(unique, 0x100021f1, 8)` | `(unique, 0x10000a77, 8)` | Direct copy/assignment of a value |
| 2905 | `0x6a9038` | **COPY** | `(unique, 0x10002271, 4)` | `(unique, 0x100024e7, 4)` | Direct copy/assignment of a value |
| 2906 | `0x6a9038` | **CAST** | `(unique, 0x100024e7, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| 2907 | `0x6a903c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2908 | `0x6a903c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x6a903c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100021b1, 8), (unique, 0x100021b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x6a903c` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(unique, 0x100021f1, 8), (unique, 0x100021f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x6a903c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x6a903c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002271, 4), (unique, 0x10002275, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x6a903c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2914 | `0x6a9040` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100024eb, 8)` | Load value from memory address |
| 2915 | `0x6a9040` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2916 | `0x6a9040` | **CAST** | `(unique, 0x100024eb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2917 | `0x6a9044` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2918 | `0x6a9048` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2919 | `0x6a904c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2920 | `0x6a904c` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x50a4, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 2921 | `0x6a904c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2922 | `0x6a904c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001fe1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2923 | `0x6a904c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2924 | `0x6a904c` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10001fe9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2925 | `0x6a904c` | **INT_RIGHT** | `(unique, 0x10001fe1, 8)` | `(unique, 0x100024f3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2926 | `0x6a904c` | **INT_RIGHT** | `(unique, 0x10001fe9, 8)` | `(unique, 0x100024fb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2927 | `0x6a904c` | **CAST** | `(unique, 0x100024f3, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 2928 | `0x6a904c` | **CAST** | `(unique, 0x100024fb, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 2929 | `0x6a9050` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2930 | `0x6a9050` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 2931 | `0x6a9054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2932 | `0x6a9054` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2933 | `0x6a905c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 2934 | `0x6a9060` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2935 | `0x6a9064` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2936 | `0x6a9070` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2937 | `0x6a9070` | **CBRANCH** | `` | `(ram, 0x6a903c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x6a9070` | **COPY** | `(unique, 0x100021b9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2939 | `0x6a9070` | **COPY** | `(unique, 0x100021f9, 8)` | `(register, 0x50a0, 8)` | Direct copy/assignment of a value |
| 2940 | `0x6a9070` | **COPY** | `(unique, 0x10002275, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2941 | `0x6a9074` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x6a907c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002503, 4)` | Signed integer less-than (<) |
| 2943 | `0x6a907c` | **CBRANCH** | `` | `(ram, 0x6a90d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2944 | `0x6a907c` | **CAST** | `(unique, 0x10002503, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 2945 | `0x6a9088` | **PIECE** | `(unique, 0x10000a5f, 8)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe44, 4)` | Concatenate two values into a larger one |
| 2946 | `0x6a9090` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 2947 | `0x6a9094` | **PTRSUB** | `(unique, 0x10001d83, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 2948 | `0x6a9094` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x10001d83, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x6a9098` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2950 | `0x6a9098` | **COPY** | `(unique, 0x100021a1, 8)` | `(unique, 0x10001235, 8)` | Direct copy/assignment of a value |
| 2951 | `0x6a9098` | **COPY** | `(unique, 0x100021e1, 8)` | `(unique, 0x10000a5f, 8)` | Direct copy/assignment of a value |
| 2952 | `0x6a9098` | **COPY** | `(unique, 0x10002279, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Direct copy/assignment of a value |
| 2953 | `0x6a909c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d93, 8)` | Load value from memory address |
| 2954 | `0x6a909c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x6a909c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100021a1, 8), (unique, 0x100021a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x6a909c` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(unique, 0x100021e1, 8), (unique, 0x100021e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x6a909c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x6a909c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002279, 4), (unique, 0x1000227d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x6a909c` | **PTRSUB** | `(unique, 0x10001d93, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2960 | `0x6a909c` | **PTRADD** | `(unique, 0x10002507, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2961 | `0x6a909c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002507, 8)` | Type cast without changing bit representation |
| 2962 | `0x6a90a0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000250f, 8)` | Load value from memory address |
| 2963 | `0x6a90a0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2964 | `0x6a90a0` | **CAST** | `(unique, 0x1000250f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2965 | `0x6a90a4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2966 | `0x6a90a8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2967 | `0x6a90ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2968 | `0x6a90ac` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x50a4, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 2969 | `0x6a90ac` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2970 | `0x6a90ac` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001ff1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2971 | `0x6a90ac` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2972 | `0x6a90ac` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10001ff9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2973 | `0x6a90ac` | **INT_RIGHT** | `(unique, 0x10001ff1, 8)` | `(unique, 0x10002517, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2974 | `0x6a90ac` | **INT_RIGHT** | `(unique, 0x10001ff9, 8)` | `(unique, 0x1000251f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2975 | `0x6a90ac` | **CAST** | `(unique, 0x10002517, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 2976 | `0x6a90ac` | **CAST** | `(unique, 0x1000251f, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 2977 | `0x6a90b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2978 | `0x6a90b0` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 2979 | `0x6a90b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2980 | `0x6a90b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2981 | `0x6a90bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 2982 | `0x6a90c0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2983 | `0x6a90c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2984 | `0x6a90d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2985 | `0x6a90d0` | **CBRANCH** | `` | `(ram, 0x6a909c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2986 | `0x6a90d0` | **COPY** | `(unique, 0x100021a9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2987 | `0x6a90d0` | **COPY** | `(unique, 0x100021e9, 8)` | `(register, 0x50a0, 8)` | Direct copy/assignment of a value |
| 2988 | `0x6a90d0` | **COPY** | `(unique, 0x1000227d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2989 | `0x6a90d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x6a90d8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10000b25, 1), (unique, 0x10000b20, 1)` | Bitwise AND |
| 2991 | `0x6a90dc` | **CBRANCH** | `` | `(ram, 0x6a90ec, 1), (unique, 0x10002527, 1)` | Conditional branch based on boolean condition |
| 2992 | `0x6a90dc` | **CAST** | `(unique, 0x10002527, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 2993 | `0x6a90e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2994 | `0x6a90e4` | **CBRANCH** | `` | `(ram, 0x6a9110, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2995 | `0x6a90ec` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x10000b25, 1), (unique, 0x10000b20, 1)` | Bitwise OR |
| 2996 | `0x6a90f0` | **CBRANCH** | `` | `(ram, 0x6a90fc, 1), (unique, 0x10002528, 1)` | Conditional branch based on boolean condition |
| 2997 | `0x6a90f0` | **CAST** | `(unique, 0x10002528, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 2998 | `0x6a90f4` | **CBRANCH** | `` | `(ram, 0x6a9110, 1), (unique, 0x10000b26, 1)` | Conditional branch based on boolean condition |
| 2999 | `0x6a90f4` | **BOOL_NEGATE** | `(unique, 0x10000b26, 1)` | `(unique, 0x10000b25, 1)` | Boolean NOT (logical negation) |
| 3000 | `0x6a9100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3001 | `0x6a9104` | **CBRANCH** | `` | `(ram, 0x6a9170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3002 | `0x6a910c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffda4, 4)` | Signed integer less-than (<) |
| 3003 | `0x6a910c` | **CBRANCH** | `` | `(ram, 0x6a9170, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3004 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x6a9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x6a9110` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x6a9114` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10002529, 4)` | Signed integer less-than (<) |
| 3039 | `0x6a9114` | **CBRANCH** | `` | `(ram, 0x6a9168, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3040 | `0x6a9114` | **CAST** | `(unique, 0x10002529, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 3041 | `0x6a9118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001245, 8)` | Load value from memory address |
| 3042 | `0x6a9118` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x6a911c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3044 | `0x6a9124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x6a9128` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3046 | `0x6a9130` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x6a9130` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x6a9130` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x6a9130` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x6a9134` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 3051 | `0x6a9134` | **CBRANCH** | `` | `(ram, 0x6a915c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3052 | `0x6a9138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3053 | `0x6a9138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x6a9140` | **INT_SEXT** | `(unique, 0x1000127d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 3055 | `0x6a9140` | **INT_SEXT** | `(unique, 0x10001285, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 3056 | `0x6a9144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3057 | `0x6a9144` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xf70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x6a9144` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3059 | `0x6a9144` | **PTRADD** | `(unique, 0x100018de, 8)` | `(unique, 0x10001295, 8), (unique, 0x1000127d, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3060 | `0x6a9144` | **PTRSUB** | `(unique, 0x100018e6, 8)` | `(unique, 0x100018de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x6a9144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3062 | `0x6a9148` | **PTRSUB** | `(unique, 0x10002001, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x6a9148` | **PTRSUB** | `(unique, 0x10002009, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x6a9148` | **LOAD** | `(unique, 0x10002011, 4)` | `(const, 0x1b1, 4), (unique, 0x10002001, 8)` | Load value from memory address |
| 3065 | `0x6a9148` | **LOAD** | `(unique, 0x10002015, 4)` | `(const, 0x1b1, 4), (unique, 0x10002009, 8)` | Load value from memory address |
| 3066 | `0x6a914c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002021, 8), (unique, 0x10002011, 4)` | Store value to memory address |
| 3067 | `0x6a914c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xf75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x6a914c` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3069 | `0x6a914c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100012ad, 8), (unique, 0x10001285, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3070 | `0x6a914c` | **PTRSUB** | `(unique, 0x10002019, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x6a914c` | **PTRSUB** | `(unique, 0x10002021, 8)` | `(unique, 0x10002019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x6a914c` | **PTRSUB** | `(unique, 0x10002029, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3073 | `0x6a914c` | **PTRSUB** | `(unique, 0x10002031, 8)` | `(unique, 0x10002029, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x6a914c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002031, 8), (unique, 0x10002015, 4)` | Store value to memory address |
| 3075 | `0x6a9150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012bd, 8)` | Load value from memory address |
| 3076 | `0x6a9150` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x6a9154` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3078 | `0x6a9158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012c5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3079 | `0x6a9158` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x6a9158` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3081 | `0x6a915c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3082 | `0x6a915c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x6a915c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x6a9160` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3085 | `0x6a9164` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3086 | `0x6a9164` | **CBRANCH** | `` | `(ram, 0x6a9130, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3087 | `0x6a9168` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3088 | `0x6a9168` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x6a916c` | **BRANCH** | `` | `(ram, 0x6a921c, 1)` | Unconditional jump to target address |
| 3090 | `0x6a9174` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 3091 | `0x6a9174` | **CBRANCH** | `` | `(ram, 0x6a9180, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3092 | `0x6a9178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3093 | `0x6a917c` | **CBRANCH** | `` | `(ram, 0x6a91c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3094 | `0x6a9188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffdc0, 8)` | Integer equality comparison (==) |
| 3095 | `0x6a918c` | **CBRANCH** | `` | `(ram, 0x6a90e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3096 | `0x6a9194` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3097 | `0x6a9194` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3098 | `0x6a9194` | **PTRSUB** | `(unique, 0x100012cd, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3099 | `0x6a9194` | **PTRSUB** | `(unique, 0x10001906, 8)` | `(unique, 0x100012cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3100 | `0x6a9194` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001906, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x6a9198` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3102 | `0x6a9198` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3103 | `0x6a9198` | **PTRSUB** | `(unique, 0x100012dd, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x6a9198` | **PTRSUB** | `(unique, 0x10001916, 8)` | `(unique, 0x100012dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x6a9198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001916, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x6a91a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3107 | `0x6a91a0` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3108 | `0x6a91a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b4d, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3109 | `0x6a91a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3110 | `0x6a91a4` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3111 | `0x6a91a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b55, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3112 | `0x6a91a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3113 | `0x6a91a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x6a91ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3115 | `0x6a91ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x6a91b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3117 | `0x6a91b0` | **PTRSUB** | `(unique, 0x10001936, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x6a91b0` | **PTRSUB** | `(unique, 0x10001be3, 8)` | `(unique, 0x10001936, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3119 | `0x6a91b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001be3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3120 | `0x6a91b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3121 | `0x6a91b4` | **PTRSUB** | `(unique, 0x10001946, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x6a91b4` | **PTRSUB** | `(unique, 0x10001bf3, 8)` | `(unique, 0x10001946, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x6a91b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bf3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x6a91b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3125 | `0x6a91bc` | **CBRANCH** | `` | `(ram, 0x6a9110, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3126 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3135 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x6a91c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x6a91c0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x6a91c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x1000252d, 4)` | Signed integer less-than (<) |
| 3161 | `0x6a91c4` | **CBRANCH** | `` | `(ram, 0x6a9218, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3162 | `0x6a91c4` | **CAST** | `(unique, 0x1000252d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3163 | `0x6a91c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012fd, 8)` | Load value from memory address |
| 3164 | `0x6a91c8` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x6a91cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 3166 | `0x6a91d4` | **PTRSUB** | `(unique, 0x10002531, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x6a91d4` | **INT_ADD** | `(unique, 0x10002541, 8)` | `(unique, 0x10002539, 8), (const, 0xc, 8)` | Integer addition |
| 3168 | `0x6a91d4` | **CAST** | `(unique, 0x10001956, 8)` | `(unique, 0x10002531, 8)` | Type cast without changing bit representation |
| 3169 | `0x6a91d4` | **CAST** | `(unique, 0x10002539, 8)` | `(unique, 0x100019db, 8)` | Type cast without changing bit representation |
| 3170 | `0x6a91d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002541, 8)` | Type cast without changing bit representation |
| 3171 | `0x6a91d8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3172 | `0x6a91e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x6a91e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x6a91e0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x6a91e0` | **MULTIEQUAL** | `(unique, 0x100019db, 8)` | `(unique, 0x10001956, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x6a91e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 3177 | `0x6a91e4` | **CBRANCH** | `` | `(ram, 0x6a920c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3178 | `0x6a91e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002549, 8)` | Load value from memory address |
| 3179 | `0x6a91e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3180 | `0x6a91e8` | **CAST** | `(unique, 0x10002549, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3181 | `0x6a91f0` | **INT_SEXT** | `(unique, 0x10001335, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 3182 | `0x6a91f0` | **INT_SEXT** | `(unique, 0x1000133d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 3183 | `0x6a91f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3184 | `0x6a91f4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x6a91f4` | **PTRSUB** | `(unique, 0x1000134d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x6a91f4` | **PTRADD** | `(unique, 0x10001966, 8)` | `(unique, 0x1000134d, 8), (unique, 0x10001335, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3187 | `0x6a91f4` | **PTRSUB** | `(unique, 0x1000196e, 8)` | `(unique, 0x10001966, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3188 | `0x6a91f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000196e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3189 | `0x6a91f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3190 | `0x6a91fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002041, 8), (unique, 0x10002559, 4)` | Store value to memory address |
| 3191 | `0x6a91fc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x6a91fc` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x6a91fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001365, 8), (unique, 0x1000133d, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3194 | `0x6a91fc` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3195 | `0x6a91fc` | **SUBPIECE** | `(register, 0x4064, 4)` | `(unique, 0x10002059, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3196 | `0x6a91fc` | **PTRSUB** | `(unique, 0x10002039, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x6a91fc` | **PTRSUB** | `(unique, 0x10002041, 8)` | `(unique, 0x10002039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x6a91fc` | **PTRSUB** | `(unique, 0x10002049, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x6a91fc` | **PTRSUB** | `(unique, 0x10002051, 8)` | `(unique, 0x10002049, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x6a91fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002051, 8), (unique, 0x1000255d, 4)` | Store value to memory address |
| 3201 | `0x6a91fc` | **INT_RIGHT** | `(unique, 0x10002059, 8)` | `(unique, 0x10002551, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3202 | `0x6a91fc` | **CAST** | `(unique, 0x10002551, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 3203 | `0x6a91fc` | **CAST** | `(unique, 0x10002559, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 3204 | `0x6a91fc` | **CAST** | `(unique, 0x1000255d, 4)` | `(register, 0x4064, 4)` | Type cast without changing bit representation |
| 3205 | `0x6a9200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001375, 8)` | Load value from memory address |
| 3206 | `0x6a9200` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3207 | `0x6a9204` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3208 | `0x6a9208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3209 | `0x6a9208` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x6a9208` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x6a920c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3212 | `0x6a920c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x6a920c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x6a9214` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3215 | `0x6a9214` | **CBRANCH** | `` | `(ram, 0x6a91e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3216 | `0x6a9218` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3217 | `0x6a9218` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x6a921c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001385, 8)` | Load value from memory address |
| 3219 | `0x6a921c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (stack, 0xfffffffffffffdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3234 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (stack, 0xfffffffffffffe4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (stack, 0xfffffffffffffe8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x6a921c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x6a921c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x6a921c` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x6a921c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3256 | `0x6a921c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3257 | `0x6a9224` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 3258 | `0x6a9224` | **CBRANCH** | `` | `(ram, 0x6a9254, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3259 | `0x6a9228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3260 | `0x6a9228` | **PTRSUB** | `(unique, 0x1000138d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3261 | `0x6a9228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000138d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x6a9234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3263 | `0x6a9234` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x6a9234` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x6a9234` | **PTRADD** | `(unique, 0x1000198e, 8)` | `(unique, 0x100013c5, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3266 | `0x6a9234` | **PTRSUB** | `(unique, 0x10001996, 8)` | `(unique, 0x1000198e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x6a9234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001996, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x6a9238` | **PTRSUB** | `(unique, 0x10002061, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x6a9238` | **PTRSUB** | `(unique, 0x10002069, 8)` | `(unique, 0x10002061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x6a9238` | **PTRSUB** | `(unique, 0x10002071, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x6a9238` | **PTRSUB** | `(unique, 0x10002079, 8)` | `(unique, 0x10002071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x6a9238` | **LOAD** | `(unique, 0x10002081, 4)` | `(const, 0x1b1, 4), (unique, 0x10002069, 8)` | Load value from memory address |
| 3273 | `0x6a9238` | **LOAD** | `(unique, 0x10002085, 4)` | `(const, 0x1b1, 4), (unique, 0x10002079, 8)` | Load value from memory address |
| 3274 | `0x6a923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002091, 8), (unique, 0x10002081, 4)` | Store value to memory address |
| 3275 | `0x6a923c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x6a923c` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x6a923c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100013e5, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3278 | `0x6a923c` | **PTRSUB** | `(unique, 0x10002089, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x6a923c` | **PTRSUB** | `(unique, 0x10002091, 8)` | `(unique, 0x10002089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x6a923c` | **PTRSUB** | `(unique, 0x10002099, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x6a923c` | **PTRSUB** | `(unique, 0x100020a1, 8)` | `(unique, 0x10002099, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x6a923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020a1, 8), (unique, 0x10002085, 4)` | Store value to memory address |
| 3283 | `0x6a9240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f5, 8)` | Load value from memory address |
| 3284 | `0x6a9240` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3285 | `0x6a9244` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3286 | `0x6a924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013fd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3287 | `0x6a924c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x6a924c` | **PTRSUB** | `(unique, 0x100013fd, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x6a9250` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3290 | `0x6a9250` | **CBRANCH** | `` | `(ram, 0x6a92c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3291 | `0x6a9254` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x6a925c` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3293 | `0x6a925c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001405, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3294 | `0x6a9260` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a7160, 8), (register, 0x4008, 8), (register, 0x4010, 8)` | Direct function call |
| 3295 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x6a9260` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x6a9270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a7160, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 3330 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 8)` | `(stack, 0xfffffffffffffdc8, 8), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 8)` | `(stack, 0xfffffffffffffe4c, 8), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 8)` | `(stack, 0xfffffffffffffe8c, 8), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x6a9270` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x6a9270` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x6a9274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001415, 8)` | Load value from memory address |
| 3365 | `0x6a9274` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x6a9278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 3367 | `0x6a927c` | **CBRANCH** | `` | `(ram, 0x6a92c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3368 | `0x6a9284` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 3369 | `0x6a9284` | **CBRANCH** | `` | `(ram, 0x6a92bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3370 | `0x6a9288` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3371 | `0x6a928c` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3372 | `0x6a928c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100019e3, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3373 | `0x6a9290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3374 | `0x6a9290` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x6a9290` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x6a9290` | **PTRSUB** | `(unique, 0x1000142d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x6a9290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000142d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x6a9290` | **MULTIEQUAL** | `(unique, 0x100019e3, 8)` | `(unique, 0x1000141d, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x6a9294` | **PTRSUB** | `(unique, 0x100020a9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x6a9294` | **PTRSUB** | `(unique, 0x100020b1, 8)` | `(unique, 0x100020a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x6a9294` | **PTRSUB** | `(unique, 0x100020b9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x6a9294` | **PTRSUB** | `(unique, 0x100020c1, 8)` | `(unique, 0x100020b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x6a9294` | **LOAD** | `(unique, 0x100020c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100020b1, 8)` | Load value from memory address |
| 3384 | `0x6a9294` | **LOAD** | `(unique, 0x100020cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100020c1, 8)` | Load value from memory address |
| 3385 | `0x6a9298` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 3386 | `0x6a929c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3387 | `0x6a929c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x6a929c` | **PTRADD** | `(unique, 0x10001445, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3389 | `0x6a929c` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3390 | `0x6a929c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000144d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x6a92a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020e1, 8), (unique, 0x100020c9, 4)` | Store value to memory address |
| 3392 | `0x6a92a0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x6a92a0` | **PTRADD** | `(unique, 0x100020d1, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3394 | `0x6a92a0` | **PTRSUB** | `(unique, 0x100020d9, 8)` | `(unique, 0x100020d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x6a92a0` | **PTRSUB** | `(unique, 0x100020e1, 8)` | `(unique, 0x100020d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x6a92a0` | **PTRADD** | `(unique, 0x100020e9, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3397 | `0x6a92a0` | **PTRSUB** | `(unique, 0x100020f1, 8)` | `(unique, 0x100020e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3398 | `0x6a92a0` | **PTRSUB** | `(unique, 0x100020f9, 8)` | `(unique, 0x100020f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3399 | `0x6a92a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020f9, 8), (unique, 0x100020cd, 4)` | Store value to memory address |
| 3400 | `0x6a92a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000146d, 8)` | Load value from memory address |
| 3401 | `0x6a92a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3402 | `0x6a92a4` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x6a92ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 3404 | `0x6a92b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10002561, 8)` | Signed integer less-than (<) |
| 3405 | `0x6a92b4` | **CBRANCH** | `` | `(ram, 0x6a9290, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3406 | `0x6a92b4` | **CAST** | `(unique, 0x10002561, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3407 | `0x6a92bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3408 | `0x6a92bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 3409 | `0x6a92c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000147d, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3410 | `0x6a92c0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3411 | `0x6a92c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x6a92c0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x6a92c0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x6a92c0` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3415 | `0x6a92c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3416 | `0x6a92c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x6a92c4` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x6a92c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001485, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 3419 | `0x6a92c8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x6a92c8` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_260 | (unique, 0x22f00, 4) | ? | — | 2108 | 17895 | 15787 |
| local_260 | (unique, 0x10002281, 4) | ? | — | 17895 | 27437 | 9542 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 4008 | 17895 | 13887 |
| local_25c | (unique, 0x22f00, 4) | ? | — | 2117 | 17987 | 15870 |
| local_25c | (unique, 0x10002285, 4) | ? | — | 17987 | 27438 | 9451 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 4026 | 17987 | 13961 |
| local_238 | (register, 0x4040, 8) | ? | — | 18485 | 27238 | 8753 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18475 | 18475 | 0 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18475 | 18476 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18476 | 18477 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18477 | 18478 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18478 | 18479 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18479 | 18480 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18480 | 18481 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18481 | 18482 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18482 | 18568 | 86 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18486 | 18568 | 82 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18486 | 18559 | 73 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18485 | 18568 | 83 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18487 | 18556 | 69 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18487 | 18488 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18488 | 18557 | 69 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18489 | 18557 | 68 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18490 | 18557 | 67 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18490 | 18491 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18491 | 18548 | 57 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18548 | 18550 | 2 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18550 | 18553 | 3 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18549 | 18556 | 7 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18551 | 18554 | 3 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18492 | 18554 | 62 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18492 | 18493 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18493 | 18555 | 62 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18494 | 18555 | 61 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18495 | 18555 | 60 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18495 | 18496 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18496 | 18545 | 49 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18545 | 18547 | 2 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18547 | 18551 | 4 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18546 | 18554 | 8 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18551 | 18559 | 8 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18559 | 18560 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18558 | 18560 | 2 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18497 | 18560 | 63 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18497 | 18498 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | ? | — | 18498 | 18498 | 0 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18381 | 18381 | 0 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18381 | 18382 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18382 | 18383 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18383 | 18384 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18384 | 18385 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18385 | 18386 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18386 | 18387 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18387 | 18388 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18388 | 18474 | 86 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18392 | 18474 | 82 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18392 | 18465 | 73 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18389 | 18390 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18390 | 18391 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18391 | 18474 | 83 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 2768 | 18460 | 15692 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18398 | 18460 | 62 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18398 | 18399 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18399 | 18461 | 62 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18400 | 18461 | 61 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 3148 | 27546 | 24398 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18401 | 18402 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18402 | 18451 | 49 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18451 | 18453 | 2 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18453 | 18457 | 4 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 4157 | 18452 | 14295 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18452 | 18460 | 8 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 4059 | 26772 | 22713 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18465 | 18466 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18464 | 18466 | 2 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18403 | 18466 | 63 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18403 | 18404 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | ? | — | 18404 | 18404 | 0 |
| local_1f8 | (unique, 0x10002261, 4) | ? | — | 16982 | 27429 | 10447 |
| local_1f8 | (unique, 0x10002269, 4) | ? | — | 17130 | 27431 | 10301 |
| local_1f8 | (unique, 0x1000226d, 4) | ? | — | 17130 | 27432 | 10302 |
| local_1f8 | (register, 0x5040, 4) | ? | — | 2465 | 19146 | 16681 |
| local_1f8 | (register, 0x5060, 4) | ? | — | 3027 | 19151 | 16124 |
| local_1f8 | (register, 0x5080, 4) | ? | — | 3003 | 17130 | 14127 |
| local_1f8 | (register, 0x50a0, 4) | ? | — | 2446 | 16982 | 14536 |
| local_1f8 | (register, 0x50a0, 4) | ? | — | 16982 | 16983 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19133 | 19133 | 0 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19133 | 19134 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19134 | 19135 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19135 | 19136 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19136 | 19137 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19137 | 19138 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19138 | 19139 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19139 | 19140 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19140 | 19226 | 86 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19144 | 19226 | 82 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19144 | 19217 | 73 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19141 | 19142 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19142 | 19143 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19143 | 19226 | 83 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19145 | 19214 | 69 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19145 | 19145 | 0 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19146 | 19215 | 69 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19147 | 19215 | 68 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19148 | 19215 | 67 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19148 | 19149 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19149 | 19206 | 57 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19206 | 19208 | 2 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19208 | 19211 | 3 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19207 | 19214 | 7 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19209 | 19212 | 3 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19150 | 19212 | 62 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19150 | 19150 | 0 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19151 | 19213 | 62 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19152 | 19213 | 61 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19153 | 19213 | 60 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19153 | 19154 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19154 | 19203 | 49 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19203 | 19205 | 2 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19205 | 19209 | 4 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19204 | 19212 | 8 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19209 | 19217 | 8 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19217 | 19218 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19216 | 19218 | 2 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19155 | 19218 | 63 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19155 | 19156 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | ? | — | 19156 | 19156 | 0 |
| local_208 | (register, 0x5000, 4) | ? | — | 2436 | 18676 | 16240 |
| local_208 | (register, 0x5000, 4) | ? | — | 2310 | 2436 | 126 |
| local_208 | (register, 0x50e0, 4) | ? | — | 2973 | 18681 | 15708 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18663 | 18663 | 0 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18663 | 18664 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18664 | 18665 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18665 | 18666 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18666 | 18667 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18667 | 18668 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18668 | 18669 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18669 | 18670 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18670 | 18756 | 86 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18674 | 18756 | 82 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18674 | 18747 | 73 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18671 | 18672 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18672 | 18673 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18673 | 18756 | 83 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18675 | 18744 | 69 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18675 | 18675 | 0 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18676 | 18745 | 69 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18677 | 18745 | 68 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18678 | 18745 | 67 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18678 | 18679 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18679 | 18736 | 57 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18736 | 18738 | 2 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18738 | 18741 | 3 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18737 | 18744 | 7 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18739 | 18742 | 3 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18680 | 18742 | 62 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18680 | 18680 | 0 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18681 | 18743 | 62 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18682 | 18743 | 61 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18683 | 18743 | 60 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18683 | 18684 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18684 | 18733 | 49 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18733 | 18735 | 2 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18735 | 18739 | 4 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18734 | 18742 | 8 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18739 | 18747 | 8 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18747 | 18748 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18746 | 18748 | 2 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18685 | 18748 | 63 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18685 | 18686 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 18686 | 18686 | 0 |
| local_1d8 | (unique, 0x48f00, 4) | ? | — | 4141 | 19793 | 15652 |
| local_1d8 | (unique, 0x48f00, 4) | ? | — | 4190 | 19794 | 15604 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19713 | 19713 | 0 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19713 | 19714 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19714 | 19715 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19715 | 19716 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19716 | 19717 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19717 | 19718 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19718 | 19719 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19719 | 19720 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19720 | 19806 | 86 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19724 | 19806 | 82 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19724 | 19797 | 73 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19721 | 19722 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19722 | 19723 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19723 | 19806 | 83 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 2158 | 19794 | 17636 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19725 | 19794 | 69 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 2465 | 19726 | 17261 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19726 | 19795 | 69 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19727 | 19795 | 68 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 2672 | 19795 | 17123 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19728 | 19729 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19729 | 19729 | 0 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 2770 | 19793 | 17023 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19730 | 19793 | 63 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 3027 | 19731 | 16704 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19731 | 19792 | 61 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19732 | 19792 | 60 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 3232 | 19792 | 16560 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19733 | 19734 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19734 | 19783 | 49 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19783 | 19785 | 2 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19785 | 19789 | 4 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19789 | 19797 | 8 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19797 | 19798 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19796 | 19798 | 2 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19735 | 19798 | 63 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19735 | 19736 | 1 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | ? | — | 19736 | 19736 | 0 |
| local_1e8 | (unique, 0x10002289, 4) | ? | — | 19245 | 27439 | 8194 |
| local_1e8 | (register, 0x5000, 4) | ? | — | 2844 | 19244 | 16400 |
| local_1e8 | (register, 0x5000, 4) | ? | — | 2281 | 19239 | 16958 |
| local_1e8 | (register, 0x5020, 4) | ? | — | 2436 | 19240 | 16804 |
| local_1e8 | (register, 0x5020, 4) | ? | — | 2402 | 17025 | 14623 |
| local_1e8 | (register, 0x5020, 4) | ? | — | 2349 | 17025 | 14676 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19227 | 19227 | 0 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19227 | 19228 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19228 | 19229 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19229 | 19230 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19230 | 19231 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19231 | 19232 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19232 | 19233 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19233 | 19234 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19234 | 19322 | 88 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19238 | 19322 | 84 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19238 | 19313 | 75 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19235 | 19236 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19236 | 19237 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19237 | 19322 | 85 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2330 | 19239 | 16909 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19240 | 19309 | 69 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19241 | 19309 | 68 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19242 | 19309 | 67 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19242 | 19243 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19243 | 19300 | 57 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19300 | 19302 | 2 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19302 | 19305 | 3 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19301 | 19305 | 4 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19303 | 19305 | 2 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2892 | 19244 | 16352 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19245 | 19307 | 62 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19246 | 19307 | 61 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19247 | 19307 | 60 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19247 | 19248 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19248 | 19297 | 49 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19297 | 19299 | 2 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19299 | 19303 | 4 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19298 | 19303 | 5 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19303 | 19313 | 10 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19313 | 19314 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19312 | 19314 | 2 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19249 | 19314 | 65 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19249 | 19250 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 19250 | 19250 | 0 |
| local_1c0 | (unique, 0x48f00, 4) | ? | — | 1986 | 20119 | 18133 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20093 | 20093 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20093 | 20094 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20094 | 20095 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20095 | 20096 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20096 | 20097 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20097 | 20098 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20098 | 20099 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20099 | 20100 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20100 | 20186 | 86 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20104 | 20186 | 82 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20104 | 20104 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 4496 | 20102 | 15606 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20102 | 20103 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20103 | 20186 | 83 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20119 | 20120 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20120 | 20177 | 57 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20105 | 20174 | 69 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20105 | 20106 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20106 | 20175 | 69 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20107 | 20175 | 68 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20108 | 20175 | 67 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20108 | 20109 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20109 | 20166 | 57 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20166 | 20168 | 2 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20168 | 20171 | 3 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20167 | 20174 | 7 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 2770 | 20172 | 17402 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20110 | 20172 | 62 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20110 | 20111 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20111 | 20173 | 62 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20112 | 20173 | 61 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20113 | 20173 | 60 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20113 | 20114 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20114 | 20163 | 49 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20163 | 20165 | 2 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20165 | 20169 | 4 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20164 | 20172 | 8 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 19902 | 20177 | 275 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20177 | 20178 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20176 | 20178 | 2 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20115 | 20178 | 63 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20115 | 20116 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | ? | — | 20116 | 20116 | 0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19807 | 19807 | 0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19807 | 19808 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19808 | 19809 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19809 | 19810 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19810 | 19811 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19811 | 19812 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19812 | 19813 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19813 | 19814 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19814 | 19900 | 86 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19818 | 19900 | 82 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19818 | 19891 | 73 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19815 | 19816 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19816 | 19817 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19817 | 19900 | 83 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 2197 | 19888 | 17691 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19819 | 19888 | 69 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19819 | 19820 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19820 | 19889 | 69 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19821 | 19889 | 68 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 2588 | 27529 | 24941 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19822 | 19823 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19823 | 19880 | 57 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19880 | 19882 | 2 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19882 | 19885 | 3 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 4206 | 19881 | 15675 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19881 | 19888 | 7 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19883 | 19886 | 3 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19824 | 19886 | 62 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19824 | 19825 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19825 | 19887 | 62 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19826 | 19887 | 61 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19827 | 19887 | 60 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19827 | 19828 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19828 | 19877 | 49 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19877 | 19879 | 2 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19879 | 19883 | 4 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19878 | 19886 | 8 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 4059 | 26770 | 22711 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19891 | 19892 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19890 | 19892 | 2 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19829 | 19892 | 63 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19829 | 19830 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 19830 | 19830 | 0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20213 | 27261 | 7048 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20213 | 20214 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20214 | 20271 | 57 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20199 | 20268 | 69 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20199 | 20200 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20200 | 20269 | 69 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20201 | 20269 | 68 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20202 | 20269 | 67 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20202 | 20203 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20203 | 20260 | 57 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20260 | 20262 | 2 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20262 | 20265 | 3 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20261 | 20268 | 7 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20263 | 20266 | 3 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20204 | 20266 | 62 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20204 | 20205 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20205 | 20267 | 62 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20206 | 20267 | 61 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20207 | 20267 | 60 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20207 | 20208 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20208 | 20257 | 49 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20257 | 20259 | 2 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20259 | 20263 | 4 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20258 | 20266 | 8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20263 | 20271 | 8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20271 | 20272 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20270 | 20272 | 2 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20209 | 20272 | 63 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20209 | 20210 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | ? | — | 20210 | 20210 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20757 | 20757 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20757 | 20758 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20758 | 20759 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20759 | 20760 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 793 | 20760 | 19967 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1943 | 20781 | 18838 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20781 | 20782 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20782 | 20844 | 62 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20785 | 20844 | 59 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20785 | 20786 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20786 | 20844 | 58 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20783 | 20843 | 60 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20783 | 20784 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20784 | 20841 | 57 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20769 | 20838 | 69 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20769 | 20770 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20770 | 20839 | 69 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20771 | 20839 | 68 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20772 | 20839 | 67 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20772 | 20773 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20773 | 20830 | 57 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20830 | 20832 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20832 | 20835 | 3 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20831 | 20838 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20833 | 20836 | 3 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20774 | 20836 | 62 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20774 | 20775 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20775 | 20837 | 62 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20776 | 20837 | 61 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20777 | 20837 | 60 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20777 | 20778 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20778 | 20827 | 49 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20827 | 20829 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20829 | 20833 | 4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20828 | 20836 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20833 | 20841 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20841 | 20842 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20840 | 20842 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20779 | 20842 | 63 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20779 | 20780 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 20780 | 20780 | 0 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20663 | 20663 | 0 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20663 | 20664 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20664 | 20665 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20665 | 20666 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20661 | 20666 | 5 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 1946 | 20687 | 18741 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20687 | 20688 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20688 | 20750 | 62 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20691 | 20750 | 59 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20691 | 20692 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20692 | 20750 | 58 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20689 | 20749 | 60 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20689 | 20690 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20690 | 20747 | 57 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20675 | 20744 | 69 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20675 | 20676 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20676 | 20745 | 69 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20677 | 20745 | 68 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20678 | 20745 | 67 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20678 | 20679 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20679 | 20736 | 57 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20736 | 20738 | 2 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20738 | 20741 | 3 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20737 | 20744 | 7 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20739 | 20742 | 3 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20680 | 20742 | 62 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20680 | 20681 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20681 | 20743 | 62 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20682 | 20743 | 61 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20683 | 20743 | 60 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20683 | 20684 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20684 | 20733 | 49 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20733 | 20735 | 2 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20735 | 20739 | 4 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20734 | 20742 | 8 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20739 | 20747 | 8 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20747 | 20748 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20746 | 20748 | 2 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20685 | 20748 | 63 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20685 | 20686 | 1 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | ? | — | 20686 | 20686 | 0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 21133 | 21133 | 0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 21133 | 21134 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 21134 | 21135 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 21135 | 21136 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 682 | 21136 | 20454 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 21227 | 21227 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 21227 | 21228 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 21228 | 21229 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 21229 | 21230 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 677 | 21230 | 20553 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 20851 | 20851 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 20851 | 20852 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 20852 | 20853 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 20853 | 20854 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 672 | 20854 | 20182 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 21039 | 21039 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 21039 | 21040 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 21040 | 21041 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 21041 | 21042 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 837 | 21042 | 20205 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 21321 | 21321 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 21321 | 21322 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 21322 | 21323 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 21323 | 21324 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 850 | 21324 | 20474 |
| local_140 | (register, 0x5000, 4) | ? | — | 1483 | 21426 | 19943 |
| local_140 | (register, 0x5000, 4) | ? | — | 1197 | 21422 | 20225 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 4723 | 21423 | 16700 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1713 | 21506 | 19793 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21423 | 21424 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21424 | 21425 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21425 | 21425 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21445 | 21506 | 61 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21445 | 21446 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21446 | 21506 | 60 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21439 | 21505 | 66 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21439 | 21440 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21440 | 21502 | 62 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21443 | 21502 | 59 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21443 | 21444 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21444 | 21502 | 58 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21441 | 21501 | 60 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21441 | 21442 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21442 | 21499 | 57 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 21427 | 21496 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| entity | CEntity * | 1 |
| vStartPos | CVector * | 1 |
| route | CPointRoute * | 1 |
| vTargetPos | CVector * | 1 |
| iForceDirection | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar15 | int | (register, 0x4000, 4) |
| iVar14 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x6a8dd0 | INT_EQUAL@0x6a9100, INT_SLESS@0x6a9174 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | 0x6a900c | INT_SLESS@0x6a910c, INT_NOTEQUAL@0x6a9178 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_238 | (stack, 0xfffffffffffffdc8, 8) | 0x6a921c | INDIRECT@0x6a9260 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a8f34 | COPY@0x6a8f34, INT_NOTEQUAL@0x6a8f38, INT_NOTEQUAL@0x6a8f40, PTRSUB@0x6a8f48, PTRSUB@0x... |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a900c | INT_EQUAL@0x6a9188, PTRSUB@0x6a9198, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQU... |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_240 | (stack, 0xfffffffffffffdc0, 8) | 0x6a921c | INDIRECT@0x6a9260 |
| local_1f8 | (register, 0x5080, 4) | 0x6a8e90 | FLOAT_ADD@0x6a8ea4, FLOAT_ADD@0x6a8eb8 |
| local_1f8 | (register, 0x50a0, 4) | 0x6a8c50 | FLOAT_ADD@0x6a8c60, FLOAT_ADD@0x6a8c70 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_1f8 | (stack, 0xfffffffffffffe10, 4) | 0x6a921c | INDIRECT@0x6a9260 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | 0x6a921c | INDIRECT@0x6a9260 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a8cf0 | FLOAT_SUB@0x6a8d3c, INDIRECT@0x6a8d48 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a8f34 | FLOAT_SUB@0x6a8f80, INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIE... |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0 |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_1d8 | (stack, 0xfffffffffffffe30, 4) | 0x6a921c | INDIRECT@0x6a9260 |
| local_1e8 | (register, 0x5020, 4) | 0x6a8c50 | FLOAT_ADD@0x6a8c58, FLOAT_ADD@0x6a8c68, INDIRECT@0x6a8cb0 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8d98 | MULTIEQUAL@0x6a8dd0 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8dd0 | MULTIEQUAL@0x6a900c |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a8fd8 | MULTIEQUAL@0x6a900c |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | 0x6a921c | INDIRECT@0x6a9260 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8dd0 | COPY@0x6a8de0, MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a900c | PIECE@0x6a9088, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQU... |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_1c0 | (stack, 0xfffffffffffffe48, 4) | 0x6a921c | INDIRECT@0x6a9260 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8cf0 | COPY@0x6a8cf0, INT_NOTEQUAL@0x6a8cf4, INT_NOTEQUAL@0x6a8cfc, PTRSUB@0x6a8d04, PTRSUB@0x... |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a900c | INT_EQUAL@0x6a9188, PTRSUB@0x6a9194, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQU... |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | 0x6a921c | INDIRECT@0x6a9260 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 8) | 0x6a921c | INDIRECT@0x6a9260 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6a921c | INDIRECT@0x6a9260 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_180 | (stack, 0xfffffffffffffe8c, 8) | 0x6a921c | INDIRECT@0x6a9260 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6a921c | INDIRECT@0x6a9260 |
| local_120 | (unique, 0x10000b3d, 8) | 0x6a8608 | MULTIEQUAL@0x6a8734 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a862c | MULTIEQUAL@0x6a8608, MULTIEQUAL@0x6a8734, MULTIEQUAL@0x6a8734, MULTIEQUAL@0x6a8734 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8734 | MULTIEQUAL@0x6a862c, INDIRECT@0x6a894c, MULTIEQUAL@0x6a8748 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a87a4 | MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a888c | MULTIEQUAL@0x6a87a4, MULTIEQUAL@0x6a8a18, MULTIEQUAL@0x6a8a50 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6a921c | INDIRECT@0x6a9260 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a862c | MULTIEQUAL@0x6a8690, MULTIEQUAL@0x6a8734, MULTIEQUAL@0x6a8734, MULTIEQUAL@0x6a8734 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8690 | MULTIEQUAL@0x6a8734 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8734 | MULTIEQUAL@0x6a862c, INDIRECT@0x6a894c, MULTIEQUAL@0x6a8748 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a87a4 | MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a888c | MULTIEQUAL@0x6a87a4, MULTIEQUAL@0x6a8a18, MULTIEQUAL@0x6a8a50 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8bcc | INDIRECT@0x6a8be8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8cf0 | INDIRECT@0x6a8d48, MULTIEQUAL@0x6a8d5c, MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d7c, MULTI... |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8d5c | MULTIEQUAL@0x6a8d7c, MULTIEQUAL@0x6a8d98 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8d7c | MULTIEQUAL@0x6a8dd0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8d98 | MULTIEQUAL@0x6a8bcc, MULTIEQUAL@0x6a8dd0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8dd0 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8e10 | INDIRECT@0x6a8e2c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8f34 | INDIRECT@0x6a8f8c, MULTIEQUAL@0x6a8fa0, MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fc0, MULTI... |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8fa0 | MULTIEQUAL@0x6a8fc0, MULTIEQUAL@0x6a8fd8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8fc0 | MULTIEQUAL@0x6a900c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a8fd8 | MULTIEQUAL@0x6a8e10, MULTIEQUAL@0x6a900c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a900c | MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MULTIEQUAL@0x6a9110, MUL... |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a9110 | MULTIEQUAL@0x6a921c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a91c0 | MULTIEQUAL@0x6a921c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6a921c | INDIRECT@0x6a9260 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6a8aec | INDIRECT@0x6a8afc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6a8748 | INDIRECT@0x6a8764 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6a8a18 | INDIRECT@0x6a8a44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6a8a50 | INDIRECT@0x6a8a60 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6a8ab4 | INDIRECT@0x6a8ae0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6a8aec | INDIRECT@0x6a8afc |
| iVar39 | (unique, 0x3c500, 4) | 0x6a8664 | INT_EQUAL@0x6a8678, INT_NOTEQUAL@0x6a8698, INT_EQUAL@0x6a8688 |
| iVar39 | (register, 0x4048, 4) | 0x6a9130 | INT_SLESS@0x6a9134, INT_SEXT@0x6a9140, INT_SEXT@0x6a9140, MULTIEQUAL@0x6a915c |
| iVar39 | (register, 0x4048, 4) | 0x6a915c | MULTIEQUAL@0x6a9130 |
| iVar39 | (register, 0x4048, 4) | 0x6a91e0 | INT_SLESS@0x6a91e4, INT_SEXT@0x6a91f0, INT_SEXT@0x6a91f0, MULTIEQUAL@0x6a920c |
| iVar39 | (register, 0x4048, 4) | 0x6a920c | MULTIEQUAL@0x6a91e0 |
| iVar39 | (register, 0x40c8, 4) | 0x6a921c | COPY@0x6a8a08 |
| fVar40 | (unique, 0x10000b30, 4) | 0x6a8608 | MULTIEQUAL@0x6a8734 |
| fVar40 | (register, 0x5020, 4) | 0x6a903c | FLOAT_ADD@0x6a9064 |
| fVar40 | (register, 0x5020, 4) | 0x6a9074 | FLOAT_LESS@0x6a90e0 |
| fVar40 | (register, 0x5140, 4) | 0x6a8748 | FLOAT_SUB@0x6a874c, FLOAT_MULT@0x6a884c, FLOAT_ADD@0x6a8874, FLOAT_MULT@0x6a87f8, FLOAT... |
| fVar40 | (register, 0x5140, 4) | 0x6a862c | FLOAT_MULT@0x6a8638, FLOAT_ADD@0x6a85f4, MULTIEQUAL@0x6a8608, MULTIEQUAL@0x6a8734, MULT... |
| fVar40 | (register, 0x5140, 4) | 0x6a8734 | MULTIEQUAL@0x6a862c, COPY@0x6a8744 |
| fVar41 | (unique, 0x10000b2c, 4) | 0x6a8608 | MULTIEQUAL@0x6a8734 |
| fVar41 | (register, 0x5000, 4) | 0x6a909c | FLOAT_ADD@0x6a90c4 |
| fVar41 | (register, 0x5000, 4) | 0x6a90d4 | FLOAT_LESS@0x6a90e0 |
| fVar41 | (register, 0x5120, 4) | 0x6a8748 | FLOAT_SUB@0x6a8748, FLOAT_MULT@0x6a8850, FLOAT_ADD@0x6a8870, FLOAT_MULT@0x6a87fc, FLOAT... |
| fVar41 | (register, 0x5120, 4) | 0x6a862c | FLOAT_MULT@0x6a8640, FLOAT_ADD@0x6a85f0, MULTIEQUAL@0x6a8608, MULTIEQUAL@0x6a8734, MULT... |
| fVar41 | (register, 0x5120, 4) | 0x6a8734 | MULTIEQUAL@0x6a862c, COPY@0x6a8744 |
| puVar35 | (unique, 0x100019db, 8) | 0x6a91e0 | CAST@0x6a91d4 |
| puVar35 | (register, 0x4068, 8) | 0x6a8ab4 | PTRADD@0x6a8ae0, CAST@0x6a8ae4, STORE@0x6a8ae4 |
| pCVar38 | (unique, 0x100019e3, 8) | 0x6a9290 | PTRADD@0x6a928c |
| pCVar38 | (register, 0x40c0, 8) | 0x6a8bcc | PTRSUB@0x6a8bd0, PTRSUB@0x6a8bd0, PTRSUB@0x6a8bf0, PTRSUB@0x6a8bf0, PTRSUB@0x6a8bf4, CA... |
| uVar31 | (unique, 0x3b200, 4) | 0x6a88e8 | INT_AND@0x6a8900 |
| uVar31 | (register, 0x4058, 4) | 0x6a8ab4 | INT_ADD@0x6a8adc |
| uVar31 | (register, 0x4058, 4) | 0x6a8aec | CAST@0x6a8af8, CAST@0x6a8af8, CAST@0x6a8b10, INT_ADD@0x6a8b4c, CAST@0x6a8de8, CAST@0x6a... |
| uVar33 | (register, 0x4060, 8) | 0x6a888c | MULTIEQUAL@0x6a87a4, SUBPIECE@0x6a889c |
| uVar33 | (register, 0x4060, 8) | 0x6a87a4 | MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c |
| uVar29 | (unique, 0x3b200, 4) | 0x6a8904 | INT_AND@0x6a890c |
| uVar29 | (register, 0x4040, 4) | 0x6a8a18 | INT_ADD@0x6a8a40 |
| uVar29 | (register, 0x4040, 4) | 0x6a8a50 | CAST@0x6a8a58, CAST@0x6a8a68, INT_ADD@0x6a8b44, CAST@0x6a8ba0, CAST@0x6a901c, INT_ZEXT@... |
| uVar30 | (register, 0x4050, 8) | 0x6a888c | MULTIEQUAL@0x6a87a4, SUBPIECE@0x6a889c |
| uVar30 | (register, 0x4050, 8) | 0x6a87a4 | MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c |
| pfVar25 | (register, 0x4048, 8) | 0x6a862c | PTRADD@0x6a862c, LOAD@0x6a862c, PTRADD@0x6a8630, PTRADD@0x6a873c |
| pfVar25 | (register, 0x4048, 8) | 0x6a903c | PTRADD@0x6a903c, PTRADD@0x6a9040, CAST@0x6a9040 |
| pfVar25 | (register, 0x4078, 8) | 0x6a8a18 | PTRADD@0x6a8a44, PTRADD@0x6a8a48, PTRADD@0x6a8a48, PTRADD@0x6a8a48 |
| pRVar26 | (register, 0x4048, 8) | 0x6a87a4 | PTRADD@0x6a87a4, PTRADD@0x6a87a4, LOAD@0x6a87a8, PTRADD@0x6a8894 |
| pRVar26 | (register, 0x4048, 8) | 0x6a909c | PTRADD@0x6a909c, PTRADD@0x6a90a0, CAST@0x6a90a0 |
| lVar19 | (register, 0x4040, 8) | 0x6a862c | INT_ADD@0x6a8634, INT_ADD@0x6a8734 |
| lVar19 | (register, 0x4048, 8) | 0x6a9290 | INT_ADD@0x6a9298 |
| lVar19 | (register, 0x4050, 8) | 0x6a9130 | INT_ADD@0x6a915c |
| lVar19 | (register, 0x4050, 8) | 0x6a91e0 | INT_ADD@0x6a920c |
| lVar19 | (register, 0x40d0, 8) | 0x6a8bcc | SUBPIECE@0x6a8d88, INT_ADD@0x6a8db4 |
| lVar19 | (register, 0x40d0, 8) | 0x6a8e10 | SUBPIECE@0x6a8fc8, INT_ADD@0x6a8ff0 |
| uVar20 | (register, 0x4040, 8) | 0x6a87a4 | PTRADD@0x6a87ac, INT_AND@0x6a887c, INT_AND@0x6a8834, INT_ADD@0x6a888c |
| uVar20 | (register, 0x4040, 8) | 0x6a903c | INT_SUB@0x6a9044 |
| uVar20 | (register, 0x4040, 8) | 0x6a909c | INT_SUB@0x6a90a4 |
| uVar20 | (register, 0x4040, 8) | 0x6a92c0 | SUBPIECE@0x6a92c0 |
| pRVar21 | (register, 0x4040, 8) | 0x6a9130 | PTRSUB@0x6a9138, PTRSUB@0x6a9148, PTRSUB@0x6a9148, PTRADD@0x6a9160 |
| pRVar21 | (register, 0x40c0, 8) | 0x6a8e10 | PTRSUB@0x6a8e14, PTRSUB@0x6a8e14, PTRSUB@0x6a8e34, PTRSUB@0x6a8e34, PTRSUB@0x6a8e3c, CA... |
| cVar22 | (register, 0x4048, 1) | 0x6a84e0 | INT_EQUAL@0x6a84e0 |
| iVar15 | (register, 0x4050, 4) | 0x6a8ab4 | INT_ADD@0x6a8ab4, INT_ADD@0x6a8ab8 |
| cVar16 | (register, 0x4040, 1) | 0x6a8424 | INT_EQUAL@0x6a84c0, INT_EQUAL@0x6a84e0, INT_EQUAL@0x6a8468 |
| iVar17 | (unique, 0x3c500, 4) | 0x6a8674 | INT_EQUAL@0x6a8680, INT_EQUAL@0x6a86f0, INT_EQUAL@0x6a8608 |
| iVar17 | (register, 0x4040, 4) | 0x6a92c4 | INT_ADD@0x6a92c4 |
| iVar17 | (register, 0x4070, 4) | 0x6a8a18 | INT_ADD@0x6a8a18, INT_ADD@0x6a8a1c |
| pCVar18 | (register, 0x4040, 8) | 0x6a8d5c | PTRSUB@0x6a8d5c, PTRSUB@0x6a8d5c, PTRSUB@0x6a8d60 |
| pCVar18 | (register, 0x4040, 8) | 0x6a8fa0 | PTRSUB@0x6a8fa0, PTRSUB@0x6a8fa0, PTRSUB@0x6a8fa4 |
| bVar11 | (register, 0x103, 1) | 0x6a841c | INT_EQUAL@0x6a8420 |
| bVar11 | (register, 0x103, 1) | 0x6a84d8 | INT_EQUAL@0x6a84dc |
| bVar12 | (unique, 0x10000adb, 1) | 0x6a8734 | MULTIEQUAL@0x6a862c, BOOL_NEGATE@0x6a8744 |
| bVar12 | (unique, 0x10000add, 1) | 0x6a862c | MULTIEQUAL@0x6a8734, MULTIEQUAL@0x6a8734, MULTIEQUAL@0x6a8734, MULTIEQUAL@0x6a8734 |
| bVar12 | (unique, 0x10000b25, 1) | 0x6a8dd0 | INT_AND@0x6a90d8, INT_OR@0x6a90ec, BOOL_NEGATE@0x6a90f4 |
| bVar13 | (register, 0x100, 1) | 0x6a841c | INT_EQUAL@0x6a8420 |
| bVar13 | (register, 0x100, 1) | 0x6a84d8 | INT_EQUAL@0x6a84dc |
| pCVar7 | (unique, 0x3b500, 8) | 0x6a8148 | PTRSUB@0x6a814c |
| pCVar7 | (unique, 0x3b500, 8) | 0x6a8178 | PTRSUB@0x6a817c |
| pCVar7 | (unique, 0x3b500, 8) | 0x6a82b0 | PTRSUB@0x6a82b4 |
| pCVar7 | (unique, 0x3b500, 8) | 0x6a8500 | PTRSUB@0x6a8504 |
| pCVar8 | (unique, 0x3b500, 8) | 0x6a8520 | PTRSUB@0x6a8524 |
| bVar9 | (unique, 0x10000b20, 1) | 0x6a900c | INT_AND@0x6a90d8, INT_OR@0x6a90ec |
| uVar3 | (unique, 0x3b200, 4) | 0x6a8ac0 | INT_AND@0x6a8ac4 |
| uVar6 | (unique, 0x3b200, 4) | 0x6a88c0 | INT_AND@0x6a88c8 |
| uVar2 | (unique, 0x3b200, 4) | 0x6a88d8 | INT_AND@0x6a88e4 |
| uVar2 | (unique, 0x3b200, 4) | 0x6a8a24 | INT_AND@0x6a8a28 |
| RVar65 | (register, 0x5040, 4) | 0x6a8748 | FLOAT_SUB@0x6a8750 |
| RVar65 | (register, 0x5040, 4) | 0x6a8690 | MULTIEQUAL@0x6a8734 |
| RVar65 | (register, 0x5040, 4) | 0x6a862c | FLOAT_MULT@0x6a864c, FLOAT_ADD@0x6a8618, MULTIEQUAL@0x6a8690, MULTIEQUAL@0x6a8734, MULT... |
| RVar65 | (register, 0x5040, 4) | 0x6a8734 | MULTIEQUAL@0x6a862c, COPY@0x6a8744 |
| RVar65 | (register, 0x50e0, 4) | 0x6a87a4 | FLOAT_MULT@0x6a87b4, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MUL... |
| RVar65 | (register, 0x50e0, 4) | 0x6a888c | MULTIEQUAL@0x6a87a4 |
| RVar67 | (register, 0x5200, 4) | 0x6a888c | MULTIEQUAL@0x6a87a4 |
| RVar67 | (register, 0x5200, 4) | 0x6a87a4 | FLOAT_MULT@0x6a87c4, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MUL... |
| RVar63 | (register, 0x5040, 4) | 0x6a909c | FLOAT_SUB@0x6a90a8 |
| RVar63 | (register, 0x50c0, 4) | 0x6a888c | MULTIEQUAL@0x6a87a4 |
| RVar63 | (register, 0x50c0, 4) | 0x6a87a4 | FLOAT_MULT@0x6a87c0, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MUL... |
| RVar58 | (register, 0x5000, 4) | 0x6a8748 | FLOAT_SUB@0x6a8748 |
| RVar58 | (register, 0x5000, 4) | 0x6a8690 | MULTIEQUAL@0x6a8734 |
| RVar58 | (register, 0x5000, 4) | 0x6a862c | FLOAT_MULT@0x6a8644, FLOAT_ADD@0x6a8610, MULTIEQUAL@0x6a8690, MULTIEQUAL@0x6a8734, MULT... |
| RVar58 | (register, 0x5000, 4) | 0x6a8734 | MULTIEQUAL@0x6a862c, COPY@0x6a8744 |
| RVar58 | (register, 0x5080, 4) | 0x6a87a4 | FLOAT_MULT@0x6a87b0, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MUL... |
| RVar58 | (register, 0x5080, 4) | 0x6a888c | MULTIEQUAL@0x6a87a4 |
| RVar60 | (register, 0x5020, 4) | 0x6a8748 | FLOAT_SUB@0x6a874c |
| RVar60 | (register, 0x5020, 4) | 0x6a8690 | MULTIEQUAL@0x6a8734 |
| RVar60 | (register, 0x5020, 4) | 0x6a862c | FLOAT_MULT@0x6a863c, FLOAT_ADD@0x6a8614, MULTIEQUAL@0x6a8690, MULTIEQUAL@0x6a8734, MULT... |
| RVar60 | (register, 0x5020, 4) | 0x6a8734 | MULTIEQUAL@0x6a862c, COPY@0x6a8744 |
| RVar60 | (register, 0x50a0, 4) | 0x6a87a4 | FLOAT_MULT@0x6a87bc, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MUL... |
| RVar60 | (register, 0x50a0, 4) | 0x6a888c | MULTIEQUAL@0x6a87a4 |
| RVar56 | (register, 0x5060, 4) | 0x6a87a4 | FLOAT_MULT@0x6a87b8, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MULTIEQUAL@0x6a888c, MUL... |
| RVar56 | (register, 0x5060, 4) | 0x6a888c | MULTIEQUAL@0x6a87a4 |
| fVar49 | (register, 0x5020, 4) | 0x6a8e90 | FLOAT_ADD@0x6a8e90, FLOAT_ADD@0x6a8eb0, COPY@0x6a8ef4 |
| fVar49 | (register, 0x5080, 4) | 0x6a8c50 | FLOAT_ADD@0x6a8c5c, FLOAT_ADD@0x6a8c6c, COPY@0x6a8cb0 |
| uVar52 | (register, 0x5060, 8) | 0x6a903c | SUBPIECE@0x6a904c, CAST@0x6a904c |
| uVar52 | (register, 0x5060, 8) | 0x6a909c | SUBPIECE@0x6a90ac, CAST@0x6a90ac |
| fVar48 | (unique, 0x10000b34, 4) | 0x6a8608 | MULTIEQUAL@0x6a8734 |
| fVar48 | (register, 0x5040, 4) | 0x6a903c | FLOAT_SUB@0x6a9048 |
| fVar48 | (register, 0x5160, 4) | 0x6a8748 | FLOAT_SUB@0x6a8750, FLOAT_MULT@0x6a8858, FLOAT_ADD@0x6a8878, FLOAT_MULT@0x6a8804, FLOAT... |
| fVar48 | (register, 0x5160, 4) | 0x6a862c | FLOAT_MULT@0x6a8648, FLOAT_ADD@0x6a85f8, MULTIEQUAL@0x6a8608, MULTIEQUAL@0x6a8734, MULT... |
| fVar48 | (register, 0x5160, 4) | 0x6a8734 | MULTIEQUAL@0x6a862c, COPY@0x6a8744 |

### SSA Def-Use Graph

Nodes: 1298 | Edges: 3560

## Decompiler AST

Nodes: 7022 | Edges: 7021

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a80dc | — |
| block_1 | BlockNode | B1 | 0x6a8148 | — |
| block_2 | BlockNode | B2 | 0x6a8148 | — |
| block_3 | BlockNode | B3 | 0x6a8178 | — |
| block_4 | BlockNode | B4 | 0x6a8178 | — |
| block_5 | BlockNode | B5 | 0x6a81cc | — |
| block_6 | BlockNode | B6 | 0x6a89d8 | — |
| block_7 | BlockNode | B7 | 0x6a81e8 | — |
| block_8 | BlockNode | B8 | 0x6a820c | — |
| block_9 | BlockNode | B9 | 0x6a89d4 | — |
| block_10 | BlockNode | B10 | 0x6a8224 | — |
| block_11 | BlockNode | B11 | 0x6a8248 | — |
| block_12 | BlockNode | B12 | 0x6a89d4 | — |
| block_13 | BlockNode | B13 | 0x6a8260 | — |
| block_14 | BlockNode | B14 | 0x6a8284 | — |
| block_15 | BlockNode | B15 | 0x6a89d4 | — |
| block_16 | BlockNode | B16 | 0x6a829c | — |
| block_17 | BlockNode | B17 | 0x6a82b0 | — |
| block_18 | BlockNode | B18 | 0x6a82b0 | — |
| block_19 | BlockNode | B19 | 0x6a83b0 | — |
| block_20 | BlockNode | B20 | 0x6a83c0 | — |
| block_21 | BlockNode | B21 | 0x6a83e8 | — |
| block_22 | BlockNode | B22 | 0x6a8400 | — |
| block_23 | BlockNode | B23 | 0x6a8410 | — |
| block_24 | BlockNode | B24 | 0x6a8418 | — |
| block_25 | BlockNode | B25 | 0x6a8418 | — |
| block_26 | BlockNode | B26 | 0x6a841c | — |
| block_27 | BlockNode | B27 | 0x6a8420 | — |
| block_28 | BlockNode | B28 | 0x6a8408 | — |
| block_29 | BlockNode | B29 | 0x6a83b8 | — |
| block_30 | BlockNode | B30 | 0x6a8424 | — |
| block_31 | BlockNode | B31 | 0x6a845c | — |
| block_32 | BlockNode | B32 | 0x6a8474 | — |
| block_33 | BlockNode | B33 | 0x6a849c | — |
| block_34 | BlockNode | B34 | 0x6a84b4 | — |
| block_35 | BlockNode | B35 | 0x6a84bc | — |
| block_36 | BlockNode | B36 | 0x6a89d4 | — |
| block_37 | BlockNode | B37 | 0x6a84cc | — |
| block_38 | BlockNode | B38 | 0x6a84d4 | — |
| block_39 | BlockNode | B39 | 0x6a84d4 | — |
| block_40 | BlockNode | B40 | 0x6a84d8 | — |
| block_41 | BlockNode | B41 | 0x6a84dc | — |
| block_42 | BlockNode | B42 | 0x6a84e0 | — |
| block_43 | BlockNode | B43 | 0x6a89d4 | — |
| block_44 | BlockNode | B44 | 0x6a8464 | — |
| block_45 | BlockNode | B45 | 0x6a89d4 | — |
| block_46 | BlockNode | B46 | 0x6a84e8 | — |
| block_47 | BlockNode | B47 | 0x6a8500 | — |
| block_48 | BlockNode | B48 | 0x6a8500 | — |
| block_49 | BlockNode | B49 | 0x6a8520 | — |
| block_50 | BlockNode | B50 | 0x6a8520 | — |
| block_51 | BlockNode | B51 | 0x6a862c | — |
| block_52 | BlockNode | B52 | 0x6a8664 | — |
| block_53 | BlockNode | B53 | 0x6a8664 | — |
| block_54 | BlockNode | B54 | 0x6a8674 | — |
| block_55 | BlockNode | B55 | 0x6a8674 | — |
| block_56 | BlockNode | B56 | 0x6a8680 | — |
| block_57 | BlockNode | B57 | 0x6a8698 | — |
| block_58 | BlockNode | B58 | 0x6a86a0 | — |
| block_59 | BlockNode | B59 | 0x6a86e8 | — |
| block_60 | BlockNode | B60 | 0x6a86f0 | — |
| block_61 | BlockNode | B61 | 0x6a86f8 | — |
| block_62 | BlockNode | B62 | 0x6a86a8 | — |
| block_63 | BlockNode | B63 | 0x6a8688 | — |
| block_64 | BlockNode | B64 | 0x6a85ec | — |
| block_65 | BlockNode | B65 | 0x6a8608 | — |
| block_66 | BlockNode | B66 | 0x6a860c | — |
| block_67 | BlockNode | B67 | 0x6a8690 | — |
| block_68 | BlockNode | B68 | 0x6a8734 | — |
| block_69 | BlockNode | B69 | 0x6a8744 | — |
| block_70 | BlockNode | B70 | 0x6a8940 | — |
| block_71 | BlockNode | B71 | 0x6a89d4 | — |
| block_72 | BlockNode | B72 | 0x6a8984 | — |
| block_73 | BlockNode | B73 | 0x6a89d4 | — |
| block_74 | BlockNode | B74 | 0x6a89b8 | — |
| block_75 | BlockNode | B75 | 0x6a8748 | — |
| block_76 | BlockNode | B76 | 0x6a87a4 | — |
| block_77 | BlockNode | B77 | 0x6a87e8 | — |
| block_78 | BlockNode | B78 | 0x6a87f0 | — |
| block_79 | BlockNode | B79 | 0x6a883c | — |
| block_80 | BlockNode | B80 | 0x6a8844 | — |
| block_81 | BlockNode | B81 | 0x6a884c | — |
| block_82 | BlockNode | B82 | 0x6a87f8 | — |
| block_83 | BlockNode | B83 | 0x6a888c | — |
| block_84 | BlockNode | B84 | 0x6a889c | — |
| block_85 | BlockNode | B85 | 0x6a89d4 | — |
| block_86 | BlockNode | B86 | 0x6a88a4 | — |
| block_87 | BlockNode | B87 | 0x6a88c0 | — |
| block_88 | BlockNode | B88 | 0x6a88c0 | — |
| block_89 | BlockNode | B89 | 0x6a88d8 | — |
| block_90 | BlockNode | B90 | 0x6a88d8 | — |
| block_91 | BlockNode | B91 | 0x6a88e8 | — |
| block_92 | BlockNode | B92 | 0x6a88e8 | — |
| block_93 | BlockNode | B93 | 0x6a8904 | — |
| block_94 | BlockNode | B94 | 0x6a8904 | — |
| block_95 | BlockNode | B95 | 0x6a8a0c | — |
| block_96 | BlockNode | B96 | 0x6a8a18 | — |
| block_97 | BlockNode | B97 | 0x6a8a24 | — |
| block_98 | BlockNode | B98 | 0x6a8a24 | — |
| block_99 | BlockNode | B99 | 0x6a8938 | — |
| block_100 | BlockNode | B100 | 0x6a8a50 | — |
| block_101 | BlockNode | B101 | 0x6a8aa0 | — |
| block_102 | BlockNode | B102 | 0x6a8ab4 | — |
| block_103 | BlockNode | B103 | 0x6a8ac0 | — |
| block_104 | BlockNode | B104 | 0x6a8ac0 | — |
| block_105 | BlockNode | B105 | 0x6a8a98 | — |
| block_106 | BlockNode | B106 | 0x6a8aec | — |
| block_107 | BlockNode | B107 | 0x6a8b10 | — |
| block_108 | BlockNode | B108 | 0x6a8b18 | — |
| block_109 | BlockNode | B109 | 0x6a8dc8 | — |
| block_110 | BlockNode | B110 | 0x6a8ba4 | — |
| block_111 | BlockNode | B111 | 0x6a8bcc | — |
| block_112 | BlockNode | B112 | 0x6a8c34 | — |
| block_113 | BlockNode | B113 | 0x6a8c50 | — |
| block_114 | BlockNode | B114 | 0x6a8cb8 | — |
| block_115 | BlockNode | B115 | 0x6a8cf0 | — |
| block_116 | BlockNode | B116 | 0x6a8cfc | — |
| block_117 | BlockNode | B117 | 0x6a8d04 | — |
| block_118 | BlockNode | B118 | 0x6a8d18 | — |
| block_119 | BlockNode | B119 | 0x6a8d24 | — |
| block_120 | BlockNode | B120 | 0x6a8d44 | — |
| block_121 | BlockNode | B121 | 0x6a8d5c | — |
| block_122 | BlockNode | B122 | 0x6a8d7c | — |
| block_123 | BlockNode | B123 | 0x6a8d94 | — |
| block_124 | BlockNode | B124 | 0x6a8d98 | — |
| block_125 | BlockNode | B125 | 0x6a8dd0 | — |
| block_126 | BlockNode | B126 | 0x6a9004 | — |
| block_127 | BlockNode | B127 | 0x6a8dec | — |
| block_128 | BlockNode | B128 | 0x6a8e10 | — |
| block_129 | BlockNode | B129 | 0x6a8e78 | — |
| block_130 | BlockNode | B130 | 0x6a8e90 | — |
| block_131 | BlockNode | B131 | 0x6a8efc | — |
| block_132 | BlockNode | B132 | 0x6a8f34 | — |
| block_133 | BlockNode | B133 | 0x6a8f40 | — |
| block_134 | BlockNode | B134 | 0x6a8f48 | — |
| block_135 | BlockNode | B135 | 0x6a8f5c | — |
| block_136 | BlockNode | B136 | 0x6a8f68 | — |
| block_137 | BlockNode | B137 | 0x6a8f88 | — |
| block_138 | BlockNode | B138 | 0x6a8fa0 | — |
| block_139 | BlockNode | B139 | 0x6a8fc0 | — |
| block_140 | BlockNode | B140 | 0x6a8fd4 | — |
| block_141 | BlockNode | B141 | 0x6a8fd8 | — |
| block_142 | BlockNode | B142 | 0x6a900c | — |
| block_143 | BlockNode | B143 | 0x6a9020 | — |
| block_144 | BlockNode | B144 | 0x6a903c | — |
| block_145 | BlockNode | B145 | 0x6a9074 | — |
| block_146 | BlockNode | B146 | 0x6a9080 | — |
| block_147 | BlockNode | B147 | 0x6a909c | — |
| block_148 | BlockNode | B148 | 0x6a90d4 | — |
| block_149 | BlockNode | B149 | 0x6a90ec | — |
| block_150 | BlockNode | B150 | 0x6a90fc | — |
| block_151 | BlockNode | B151 | 0x6a9108 | — |
| block_152 | BlockNode | B152 | 0x6a9170 | — |
| block_153 | BlockNode | B153 | 0x6a9178 | — |
| block_154 | BlockNode | B154 | 0x6a9180 | — |
| block_155 | BlockNode | B155 | 0x6a90e0 | — |
| block_156 | BlockNode | B156 | 0x6a9190 | — |
| block_157 | BlockNode | B157 | 0x6a90f4 | — |
| block_158 | BlockNode | B158 | 0x6a9110 | — |
| block_159 | BlockNode | B159 | 0x6a9118 | — |
| block_160 | BlockNode | B160 | 0x6a9130 | — |
| block_161 | BlockNode | B161 | 0x6a9138 | — |
| block_162 | BlockNode | B162 | 0x6a915c | — |
| block_163 | BlockNode | B163 | 0x6a9168 | — |
| block_164 | BlockNode | B164 | 0x6a91c0 | — |
| block_165 | BlockNode | B165 | 0x6a91c8 | — |
| block_166 | BlockNode | B166 | 0x6a91e0 | — |
| block_167 | BlockNode | B167 | 0x6a91e8 | — |
| block_168 | BlockNode | B168 | 0x6a920c | — |
| block_169 | BlockNode | B169 | 0x6a9218 | — |
| block_170 | BlockNode | B170 | 0x6a921c | — |
| block_171 | BlockNode | B171 | 0x6a9228 | — |
| block_172 | BlockNode | B172 | 0x6a9254 | — |
| block_173 | BlockNode | B173 | 0x6a9280 | — |
| block_174 | BlockNode | B174 | 0x6a92bc | — |
| block_175 | BlockNode | B175 | 0x6a9288 | — |
| block_176 | BlockNode | B176 | 0x6a9290 | — |
| block_177 | BlockNode | B177 | 0x6a92c0 | — |
| block_178 | BlockNode | B178 | 0x6a89d8 | — |
| stmt_0 | StmtNode | store | 0x6a8110 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b5d, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a8110 | 1 |
| expr_3 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x3d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a8110 | 2 |
| expr_5 | ExprNode | (unique, 0x10000b5d, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a8110 | 3 |
| expr_7 | ExprNode | (unique, 0x10002101, 4) (ram, 0x98c1b0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a812c | 4 |
| expr_9 | ExprNode | (ram, 0x98c1b0, 4) (const, 0x3e333333, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6a8130 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a8130 | 6 |
| expr_13 | ExprNode | (unique, 0x10000b65, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a8130 | 7 |
| expr_15 | ExprNode | (unique, 0x1000151e, 8) (unique, 0x10000b65, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a8130 | 8 |
| expr_17 | ExprNode | (unique, 0x100019eb, 8) (unique, 0x1000151e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a8130 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100019eb, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a8134 | 10 |
| expr_21 | ExprNode | (unique, 0x10000b75, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a8134 | 11 |
| expr_23 | ExprNode | (unique, 0x1000152e, 8) (unique, 0x10000b75, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a8134 | 12 |
| expr_25 | ExprNode | (unique, 0x100019fb, 8) (unique, 0x1000152e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a8134 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100019fb, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a8140 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a8144 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6a8148 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a8148 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10002191, 8), (unique, 0x10002199, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a8148 | 18 |
| expr_37 | ExprNode | (unique, 0x10002191, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a8148 | 19 |
| expr_39 | ExprNode | (unique, 0x10002199, 8) (unique, 0x100022bd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a8148 | 20 |
| expr_41 | ExprNode | (unique, 0x100022bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6a814c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a814c | 22 |
| expr_45 | ExprNode | (unique, 0x10000b8d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a814c | 23 |
| expr_47 | ExprNode | (unique, 0x1000153e, 8) (unique, 0x10000b8d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a814c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000153e, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a8150 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6a8160 | 26 |
| expr_53 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_54 | StmtNode | assignment | 0x6a8160 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0x76, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a8160 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffdc8, 8) (stack, 0xfffffffffffffdc8, 8), (const, 0x76, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a8160 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x76, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a8160 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x76, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a8160 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x76, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a8160 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a8160 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a8160 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a8160 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x76, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a8160 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a8160 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a8160 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a8160 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x76, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a8160 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe2c, 4) (stack, 0xfffffffffffffe2c, 4), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a8160 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a8160 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe38, 8) (stack, 0xfffffffffffffe38, 8), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a8160 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x76, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a8160 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a8160 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x76, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a8160 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x76, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a8160 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x76, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a8160 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x76, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a8160 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe8c, 8) (stack, 0xfffffffffffffe8c, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a8160 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a8160 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a8160 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a8160 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a8160 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a8160 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a8160 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a8160 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a8160 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a8160 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a8160 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a8160 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a8160 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a8160 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x76, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a8160 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x76, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a8160 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x76, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a8160 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x76, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a8160 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x76, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a8160 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x76, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a8160 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x76, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a8160 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x76, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a8160 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x76, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a8160 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x76, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a8160 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a8160 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x76, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a8160 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0x76, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a8160 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x76, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a8160 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x76, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a8160 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a8160 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x76, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a8160 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x76, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a8160 | 81 |
| expr_163 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x76, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a8160 | 82 |
| expr_165 | ExprNode | (unique, 0x100022c5, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6a8164 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a8164 | 84 |
| expr_169 | ExprNode | (unique, 0x10000ba5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a8164 | 85 |
| expr_171 | ExprNode | (unique, 0x1000154e, 8) (unique, 0x10000ba5, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a8164 | 86 |
| expr_173 | ExprNode | (unique, 0x10001a13, 8) (unique, 0x1000154e, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a8164 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001a13, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a8168 | 88 |
| expr_177 | ExprNode | (unique, 0x100022cd, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a8168 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x100022cd, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a8170 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a8174 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6a8178 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a8178 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10002181, 8), (unique, 0x10002189, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a8178 | 94 |
| expr_189 | ExprNode | (unique, 0x10002181, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a8178 | 95 |
| expr_191 | ExprNode | (unique, 0x10002189, 8) (unique, 0x100022d5, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a8178 | 96 |
| expr_193 | ExprNode | (unique, 0x100022d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6a817c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a817c | 98 |
| expr_197 | ExprNode | (unique, 0x10000bc5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a817c | 99 |
| expr_199 | ExprNode | (unique, 0x1000155e, 8) (unique, 0x10000bc5, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a817c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000155e, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6a8180 | 101 |
| expr_203 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_204 | StmtNode | assignment | 0x6a8180 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x9d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a8180 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0x9d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a8180 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffdc8, 8) (stack, 0xfffffffffffffdc8, 8), (const, 0x9d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a8180 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x9d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a8180 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x9d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a8180 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a8180 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x9d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a8180 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x9d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a8180 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x9d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a8180 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x9d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a8180 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x9d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a8180 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x9d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a8180 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x9d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a8180 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x9d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a8180 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe2c, 4) (stack, 0xfffffffffffffe2c, 4), (const, 0x9d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a8180 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x9d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a8180 | 118 |

---

[Next part →](CPedGeometryAnalyser_ComputeRouteRoundEntityBoundingBox_0x6a80dc_2.md)