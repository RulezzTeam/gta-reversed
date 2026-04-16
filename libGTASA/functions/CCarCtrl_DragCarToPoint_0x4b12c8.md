# Function: `DragCarToPoint`

> **Qualified Name:** `CCarCtrl::DragCarToPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b12c8` |
| **Signature** | `void DragCarToPoint(CVehicle * pVehicle, CVector * pCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x4b12c8` .. `0x4b17a7` |

## Function Metadata

**Comment:**

carctrl.cpp:6322
DWARF DIE: 4f2652
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b12c8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void DragCarToPoint(CVehicle * pVehicle, CVector * pCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineSphere @ 0x31a070 | CCollision
 * CALLEE: IsStoredPolyStillValidVerticalLine @ 0x31e200 | CCollision
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: atanf @ 0x32a460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateLightingFromStoredPolys @ 0x3292e0 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: ulong | ulong
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:6322
   DWARF DIE: 4f2652
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::DragCarToPoint(CVehicle *pVehicle,CVector *pCoors)

{
  CStoredCollPoly *pCVar1;
  ulong uVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  float fVar5;
  bool bVar6;
  CFlags CVar7;
  CMatrix *pCVar8;
  CFlags CVar9;
  float fVar10;
  RwReal RVar11;
  float extraout_s0;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  RwReal RVar16;
  float fVar17;
  RwReal RVar18;
  float fVar19;
  CVector CVar20;
  float local_13c;
  CColPoint local_138;
  float local_10c;
  CColSphere local_108;
  CColLine local_f0;
  RwV3d local_d0;
  CVector local_c0;
  CColPoint CStack_b0;
  CEntity *local_38;
  
                    /* Unresolved local var: float HeightSampleRangeDown@[???]
                       Unresolved local var: float HeightSampleRangeUp@[???]
                       Unresolved local var: float CarLength@[???]
                       Unresolved local var: float Ratio@[???]
                       Unresolved local var: CColPoint Result@[???]
                       Unresolved local var: CColSphere Sphere@[???]
                       Unresolved local var: CColLine Line@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector HighPoint@[???]
                       Unresolved local var: float TestHeight@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: float Elevation@[???]
                       Unresolved local var: float CosElevation@[???]
                       Unresolved local var: float SinElevation@[???]
                       Unresolved local var: CVector OldForward@[???]
                       Unresolved local var: CVector CrossP@[???]
                       Unresolved local var: float SteerAngle@[???]
                       Unresolved local var: CVector FrontPoint@[???]
                       Unresolved local var: CVector RearPoint@[???]
                       Unresolved local var: CVector VecAlongLength@[???]
                       Unresolved local var: CVector ResultCoors@[???]
                       Unresolved local var: CVector Up@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar12 = 100.0;
  local_d0.z = pCVar8->zy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  local_d0.x = pCVar8->xy;
  local_d0.y = pCVar8->yy;
  if ((pVehicle->AutoPilot).FramesFloating < '\x11') {
    fVar12 = 3.0;
  }
  pCVar3 = pCVar4;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar8->tx;
  }
  fVar19 = ((CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
             m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
           (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) * 0.95;
  fVar14 = (pCoors->super_RwV3d).x;
  fVar5 = (pCoors->super_RwV3d).y;
  fVar17 = (pCVar3->m_translate).super_RwV3d.x - fVar19 * pCVar8->xy * 0.5;
  fVar13 = pCVar8->zy;
  fVar15 = (pCVar3->m_translate).super_RwV3d.y - fVar19 * pCVar8->yy * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_f0.m_vecEnd.super_RwV3d.x = fVar17 + pCVar8->xy * 1.5;
  local_f0.m_vecEnd.super_RwV3d.y = fVar15 + pCVar8->yy * 1.5;
  local_f0.m_vecStart.super_RwV3d.z = 0.0;
  local_108.super_CSphere.m_vecCentre.super_RwV3d.z = 0.0;
  local_f0.m_vecEnd.super_RwV3d.z = 0.0;
  local_10c = 1.0;
  local_108.super_CSphere.m_vecCentre.super_RwV3d.x = fVar14;
  local_108.super_CSphere.m_vecCentre.super_RwV3d.y = fVar5;
  local_108.super_CSphere.m_fRadius = fVar19;
  local_f0.m_vecStart.super_RwV3d.x = fVar17;
  local_f0.m_vecStart.super_RwV3d.y = fVar15;
  bVar6 = CCollision::ProcessLineSphere(&local_f0,&local_108,&local_138,&local_10c);
  if (bVar6) {
    local_13c = local_138.m_vecPosition.super_RwV3d.x;
    RVar11 = local_138.m_vecPosition.super_RwV3d.y;
  }
  else {
                    /* Begin: lexical_block_5
                       Unresolved local var: float Length@[???] */
    fVar10 = fVar19 / SQRT((fVar5 - fVar15) * (fVar5 - fVar15) +
                           (fVar14 - fVar17) * (fVar14 - fVar17));
    local_13c = fVar14 + fVar10 * (fVar17 - fVar14);
    RVar11 = fVar5 + fVar10 * (fVar15 - fVar5);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar13 = fVar19 * fVar13 * 0.5;
  pCVar3 = pCVar4;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar8->tx;
  }
  pCVar1 = pVehicle->StoredCollPolys;
  fVar15 = fVar13 + (pCVar3->m_translate).super_RwV3d.z;
  (pVehicle->AutoPilot).FramesFloating = (pVehicle->AutoPilot).FramesFloating + '\x01';
  local_c0.super_RwV3d.x = fVar14;
  local_c0.super_RwV3d.y = fVar5;
  local_c0.super_RwV3d.z = fVar12 + fVar15;
  bVar6 = CCollision::IsStoredPolyStillValidVerticalLine
                    (&local_c0,fVar15 - fVar12,&CStack_b0,pCVar1);
  RVar16 = CStack_b0.m_vecPosition.super_RwV3d.z;
  if (!bVar6) {
    local_c0.super_RwV3d.z = fVar15 + 1.5;
    bVar6 = CWorld::ProcessVerticalLine
                      (&local_c0,fVar15 + -2.0,&CStack_b0,&local_38,true,false,false,false,false,
                       false,pCVar1);
    if ((bVar6) ||
       (local_c0.super_RwV3d.z = fVar12 + fVar15,
       bVar6 = CWorld::ProcessVerticalLine
                         (&local_c0,fVar15 - fVar12,&CStack_b0,&local_38,true,false,false,false,
                          false,false,pCVar1), bVar6)) {
      CVar9 = (pVehicle->super_CPhysical).super_CEntity.m_nFlags;
      pVehicle->pEntityWeAreOnForVisibilityCheck = local_38;
      uVar2 = (ulong)CVar9 & 0x3fffffff | ((ulong)local_38->m_nFlags >> 0x1e & 1) << 0x1e;
      (pVehicle->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff80000000 | uVar2);
      CVar7 = local_38->m_nFlags;
      (pVehicle->AutoPilot).FramesFloating = '\0';
      (pVehicle->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff00000000 | uVar2 | ((ulong)CVar7 >> 0x1f & 1) << 0x1f);
      RVar16 = CStack_b0.m_vecPosition.super_RwV3d.z;
    }
    else {
      RVar16 = pVehicle->LastFrontHeight;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pVehicle->LastFrontHeight = RVar16;
  pCVar1 = pVehicle->StoredCollPolys + 1;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar8->tx;
  }
  local_c0.super_RwV3d.x = local_13c;
  fVar13 = (pCVar4->m_translate).super_RwV3d.z - fVar13;
  local_c0.super_RwV3d.y = RVar11;
  local_c0.super_RwV3d.z = fVar12 + fVar13;
  bVar6 = CCollision::IsStoredPolyStillValidVerticalLine
                    (&local_c0,fVar13 - fVar12,&CStack_b0,pCVar1);
  RVar18 = CStack_b0.m_vecPosition.super_RwV3d.z;
  if (!bVar6) {
    local_c0.super_RwV3d.z = fVar13 + 1.5;
    bVar6 = CWorld::ProcessVerticalLine
                      (&local_c0,fVar13 + -2.0,&CStack_b0,&local_38,true,false,false,false,false,
                       false,pCVar1);
    if ((bVar6) ||
       (local_c0.super_RwV3d.z = fVar12 + fVar13,
       bVar6 = CWorld::ProcessVerticalLine
                         (&local_c0,fVar13 - fVar12,&CStack_b0,&local_38,true,false,false,false,
                          false,false,pCVar1), bVar6)) {
      CVar9 = (pVehicle->super_CPhysical).super_CEntity.m_nFlags;
      pVehicle->pEntityWeAreOnForVisibilityCheck = local_38;
      uVar2 = (ulong)CVar9 & 0x3fffffff | ((ulong)local_38->m_nFlags >> 0x1e & 1) << 0x1e;
      (pVehicle->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff80000000 | uVar2);
      CVar7 = local_38->m_nFlags;
      (pVehicle->AutoPilot).FramesFloating = '\0';
      (pVehicle->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)CVar9 & 0xffffffff00000000 | uVar2 | ((ulong)CVar7 >> 0x1f & 1) << 0x1f);
      RVar18 = CStack_b0.m_vecPosition.super_RwV3d.z;
    }
    else {
      RVar18 = pVehicle->LastRearHeight;
    }
  }
  pVehicle->LastRearHeight = RVar18;
                    /* Begin: inline float ATan(float x) */
  fVar12 = atanf((RVar16 - RVar18) / fVar19);
                    /* Begin: inline float Cos(float f) */
  fVar13 = cosf(fVar12);
                    /* Begin: inline float Sin(float f) */
  fVar12 = sinf(fVar12);
  ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xx =
       (fVar5 - RVar11) / fVar19;
  ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yx =
       -(fVar14 - local_13c) / fVar19;
  ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx = 0.0;
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar8->xy = -(fVar13 * pCVar8->yx);
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar8->yy = fVar13 * pCVar8->xx;
  ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy = fVar12;
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  CVar20 = CrossProduct((CVector *)pCVar8,(CVector *)&pCVar8->xy);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xz = CVar20.super_RwV3d.x;
  ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yz = CVar20.super_RwV3d.y;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar13 = (local_13c + fVar14) * 0.5;
  ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz = CVar20.super_RwV3d.z;
  fVar12 = (RVar11 + fVar5) * 0.5;
  (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])(pVehicle);
  fVar14 = extraout_s0 + (RVar16 + RVar18) * 0.5;
  CVehicle::UpdateLightingFromStoredPolys(pVehicle);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
         = fVar13;
    (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
         = fVar12;
    (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
         = fVar14;
    pCVar8 = (CMatrix *)0x0;
  }
  else {
    pCVar8->tx = fVar13;
    ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar12;
    ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar14;
    pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  }
  CVar20 = CrossProduct((CVector *)&pCVar8->xy,(CVector *)&local_d0);
  fVar12 = (float)NEON_fminnm(CVar20.super_RwV3d.z * -10.0,0x3f000000);
  if (fVar12 <= -0.5) {
    fVar12 = -0.5;
  }
  pVehicle->m_fSteerAngle = fVar12;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b12f8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4b12f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4b12f8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b12f8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b12f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000239, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b1308` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4b1308` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b1308` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b1308` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b1308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b130c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x4b130c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b130c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4b1314` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 14 | `0x4b1318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4b1318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b131c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4b131c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b1320` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4b1320` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b1320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000299, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b1328` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b1328` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b1328` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b1328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b132c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x4b132c` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b132c` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b132c` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000b65, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b132c` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b132c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b1330` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4b1330` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b1330` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b1330` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000bad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b1330` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000bbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b1330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bcd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b1338` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b1338` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b1338` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 40 | `0x4b1338` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8)` | Load value from memory address |
| 41 | `0x4b1338` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c35, 8)` | Load value from memory address |
| 42 | `0x4b1340` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4ab00, 1), (const, 0x11, 1)` | Signed integer less-than (<) |
| 43 | `0x4b1340` | **CBRANCH** | `` | `(ram, 0x4b1344, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4b1340` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 45 | `0x4b1344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x4b1344` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4b134c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b1350` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4b1350` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c5d, 8), (unique, 0x10000c65, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4b1350` | **COPY** | `(unique, 0x10000c5d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x4b1350` | **COPY** | `(unique, 0x10000c65, 8)` | `(unique, 0x10000cb9, 8)` | Direct copy/assignment of a value |
| 52 | `0x4b1350` | **CAST** | `(unique, 0x10000cb9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x4b1354` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 54 | `0x4b1358` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x4b1358` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x4b1358` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b1358` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b135c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c05, 8)` | Load value from memory address |
| 59 | `0x4b135c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x4b135c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b135c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b135c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b135c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000321, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b135c` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b135c` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b1360` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 67 | `0x4b1368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 68 | `0x4b136c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bed, 8)` | Load value from memory address |
| 69 | `0x4b136c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 70 | `0x4b136c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b136c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b136c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000341, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b136c` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b1374` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 75 | `0x4b1374` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 76 | `0x4b1378` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 77 | `0x4b137c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4b137c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b1380` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 80 | `0x4b1380` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 81 | `0x4b1384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 82 | `0x4b1384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x4b1390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 84 | `0x4b1390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x4b1394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b1398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b139c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b13a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b13a8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x4b13bc` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x4b13c4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x4b13c8` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 93 | `0x4b13cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 94 | `0x4b13cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4b13cc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b13cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4b13cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000c89, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4b13cc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000c8d, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000c91, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000c95, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000c99, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4040, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4b13cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4b13cc` | **COPY** | `(unique, 0x10000c89, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 112 | `0x4b13cc` | **COPY** | `(unique, 0x10000c8d, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 113 | `0x4b13cc` | **COPY** | `(unique, 0x10000c91, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 114 | `0x4b13cc` | **COPY** | `(unique, 0x10000c95, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 115 | `0x4b13cc` | **COPY** | `(unique, 0x10000c99, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 116 | `0x4b13d0` | **CBRANCH** | `` | `(ram, 0x4b13e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4b13d8` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| 118 | `0x4b13e0` | **BRANCH** | `` | `(ram, 0x4b1410, 1)` | Unconditional jump to target address |
| 119 | `0x4b13e0` | **COPY** | `(unique, 0x10000c6d, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| 120 | `0x4b13e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x48000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 121 | `0x4b13e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x47c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 122 | `0x4b13ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x4b13f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x4b13f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x4b13f4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 126 | `0x4b13f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x47c00, 4)` | Floating-point subtraction |
| 127 | `0x4b13fc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x48000, 4)` | Floating-point subtraction |
| 128 | `0x4b1400` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 129 | `0x4b1404` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 130 | `0x4b1404` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x47c00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x4b1408` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 132 | `0x4b1408` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x4b1410` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c6d, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4b1410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4b1414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x4b1414` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b1414` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b1414` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4b1414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4b1418` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 141 | `0x4b141c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 142 | `0x4b1420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b1424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4b1428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x4b142c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4b142c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c4d, 8), (unique, 0x10000c55, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4b142c` | **COPY** | `(unique, 0x10000c4d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 148 | `0x4b142c` | **COPY** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000cc1, 8)` | Direct copy/assignment of a value |
| 149 | `0x4b142c` | **CAST** | `(unique, 0x10000cc1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x4b1430` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x4b1430` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4b1430` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4b1430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4b1438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4b143c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4b1440` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 157 | `0x4b1444` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5120, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 158 | `0x4b144c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x4b144c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4b144c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000401, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4b1450` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 162 | `0x4b145c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 163 | `0x4b1460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 164 | `0x4b1460` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4b1460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000419, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4b1464` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e200, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 167 | `0x4b1464` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4b1464` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4b1464` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000c9d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000ca1, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000ca9, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4b1464` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4b1464` | **COPY** | `(unique, 0x10000c9d, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 186 | `0x4b1464` | **COPY** | `(unique, 0x10000ca1, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 187 | `0x4b1464` | **COPY** | `(unique, 0x10000ca9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 188 | `0x4b1468` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 189 | `0x4b1468` | **CBRANCH** | `` | `(ram, 0x4b1478, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4b1468` | **COPY** | `(unique, 0x10000c79, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 191 | `0x4b147c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 192 | `0x4b1488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 193 | `0x4b148c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4b1490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b1494` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b14b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 197 | `0x4b14b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4b14b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4b14b4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4b14b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4b14bc` | **CBRANCH** | `` | `(ram, 0x4b14f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4b14c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4b14c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b14c8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b14f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 220 | `0x4b14f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4b14f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4b14f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000cad, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4b14f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4b14f0` | **COPY** | `(unique, 0x10000cad, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 239 | `0x4b14f4` | **CBRANCH** | `` | `(ram, 0x4b1530, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4b14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4b1500` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x4b1500` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4b1500` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b1500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000471, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b1504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffc8, 8)` | Store value to memory address |
| 260 | `0x4b1504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4b1508` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x4b1508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4b150c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000cc9, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 264 | `0x4b150c` | **CAST** | `(unique, 0x10000cc9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 265 | `0x4b1510` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000019a, 8), (const, 0x1e, 8)` | Left bit shift |
| 266 | `0x4b1510` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000cd1, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 267 | `0x4b1510` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000132, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 268 | `0x4b1510` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 269 | `0x4b1510` | **INT_AND** | `(unique, 0x10000132, 8)` | `(unique, 0x10000cd9, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 270 | `0x4b1510` | **INT_AND** | `(unique, 0x1000019a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 271 | `0x4b1510` | **CAST** | `(unique, 0x10000cd1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 272 | `0x4b1510` | **CAST** | `(unique, 0x10000cd9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 273 | `0x4b1514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ce1, 8)` | Store value to memory address |
| 274 | `0x4b1514` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4b1514` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4b1514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4b1514` | **CAST** | `(unique, 0x10000ce1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 278 | `0x4b1518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x4b1518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4b151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 281 | `0x4b151c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4b151c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c9, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4b1520` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000ce9, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 284 | `0x4b1520` | **CAST** | `(unique, 0x10000ce9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 285 | `0x4b1524` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100001ba, 8), (const, 0x1f, 8)` | Left bit shift |
| 286 | `0x4b1524` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 287 | `0x4b1524` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100001c2, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 288 | `0x4b1524` | **INT_AND** | `(unique, 0x100001ba, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 289 | `0x4b1524` | **INT_AND** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000cf1, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 290 | `0x4b1524` | **CAST** | `(unique, 0x10000cf1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 291 | `0x4b1528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cf9, 8)` | Store value to memory address |
| 292 | `0x4b1528` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4b1528` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4b1528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4b1528` | **CAST** | `(unique, 0x10000cf9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 296 | `0x4b152c` | **BRANCH** | `` | `(ram, 0x4b1534, 1)` | Unconditional jump to target address |
| 297 | `0x4b152c` | **COPY** | `(unique, 0x10000c71, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 298 | `0x4b1530` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x4b1530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4b1530` | **COPY** | `(unique, 0x10000c75, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 301 | `0x4b1534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x4b1534` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000c71, 4), (unique, 0x10000c75, 4), (unique, 0x10000c79...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4b1534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4b1534` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4b1534` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b1534` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4b1534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000531, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4b1538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 323 | `0x4b1538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4b1540` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4b1540` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000551, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x4b1544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4b1548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 328 | `0x4b154c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x4b154c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c3d, 8), (unique, 0x10000c45, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4b154c` | **COPY** | `(unique, 0x10000c3d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 331 | `0x4b154c` | **COPY** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000d01, 8)` | Direct copy/assignment of a value |
| 332 | `0x4b154c` | **CAST** | `(unique, 0x10000d01, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 333 | `0x4b1550` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x4b1550` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4b1550` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4b1550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000581, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4b1554` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| 338 | `0x4b155c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4b1560` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 340 | `0x4b1564` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 341 | `0x4b1568` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 342 | `0x4b156c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4b157c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e200, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 344 | `0x4b157c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4b157c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4b157c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000ca5, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000cb1, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4b157c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4b157c` | **COPY** | `(unique, 0x10000ca5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 363 | `0x4b157c` | **COPY** | `(unique, 0x10000cb1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 364 | `0x4b1580` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 365 | `0x4b1580` | **CBRANCH** | `` | `(ram, 0x4b1590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x4b1580` | **COPY** | `(unique, 0x10000c85, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 367 | `0x4b1598` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 368 | `0x4b159c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 369 | `0x4b15a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4b15a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4b15a8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4b15cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 373 | `0x4b15cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4b15cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4b15cc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4b15cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4b15d4` | **CBRANCH** | `` | `(ram, 0x4b1610, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 392 | `0x4b15d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4b15dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4b15e0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4b1608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 396 | `0x4b1608` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4b1608` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4b1608` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000cb5, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4b1608` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4b1608` | **COPY** | `(unique, 0x10000cb5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 415 | `0x4b160c` | **CBRANCH** | `` | `(ram, 0x4b164c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 416 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4b1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4b1618` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x4b1618` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4b1618` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4b1618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4b1620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffc8, 8)` | Store value to memory address |
| 439 | `0x4b1620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4b1624` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x4b1624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4b1628` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000d09, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 443 | `0x4b1628` | **CAST** | `(unique, 0x10000d09, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 444 | `0x4b162c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100001da, 8), (const, 0x1e, 8)` | Left bit shift |
| 445 | `0x4b162c` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000d11, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 446 | `0x4b162c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000162, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 447 | `0x4b162c` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 448 | `0x4b162c` | **INT_AND** | `(unique, 0x10000162, 8)` | `(unique, 0x10000d19, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 449 | `0x4b162c` | **INT_AND** | `(unique, 0x100001da, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 450 | `0x4b162c` | **CAST** | `(unique, 0x10000d11, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 451 | `0x4b162c` | **CAST** | `(unique, 0x10000d19, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 452 | `0x4b1630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d21, 8)` | Store value to memory address |
| 453 | `0x4b1630` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4b1630` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4b1630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000621, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4b1630` | **CAST** | `(unique, 0x10000d21, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 457 | `0x4b1634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x4b1634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4b1638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 460 | `0x4b1638` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4b1638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000641, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4b163c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000d29, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 463 | `0x4b163c` | **CAST** | `(unique, 0x10000d29, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 464 | `0x4b1640` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100001fa, 8), (const, 0x1f, 8)` | Left bit shift |
| 465 | `0x4b1640` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 466 | `0x4b1640` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000202, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 467 | `0x4b1640` | **INT_AND** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 468 | `0x4b1640` | **INT_AND** | `(unique, 0x10000202, 8)` | `(unique, 0x10000d31, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 469 | `0x4b1640` | **CAST** | `(unique, 0x10000d31, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 470 | `0x4b1644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d39, 8)` | Store value to memory address |
| 471 | `0x4b1644` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4b1644` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4b1644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000669, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4b1644` | **CAST** | `(unique, 0x10000d39, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 475 | `0x4b1648` | **BRANCH** | `` | `(ram, 0x4b1654, 1)` | Unconditional jump to target address |
| 476 | `0x4b1648` | **COPY** | `(unique, 0x10000c7d, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 477 | `0x4b164c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x4b164c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4b164c` | **COPY** | `(unique, 0x10000c81, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 480 | `0x4b1654` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000c7d, 4), (unique, 0x10000c81, 4), (unique, 0x10000c85...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4b1654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4b1658` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 498 | `0x4b165c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point division |
| 499 | `0x4b1660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 500 | `0x4b1660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4b1664` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 502 | `0x4b1664` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4b1664` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4b1664` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4b1664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4b166c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 519 | `0x4b166c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4b166c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4b166c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4b166c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4b1678` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 536 | `0x4b1678` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4b1678` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4b1678` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4b1678` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4b1680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x4b1680` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4b1680` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4b1680` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4b1680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4b1684` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x48000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 558 | `0x4b1688` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point division |
| 559 | `0x4b168c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 560 | `0x4b168c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4b1694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x4b1694` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4b1694` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x100006d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4b1694` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4b1694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4b1698` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x47c00, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point subtraction |
| 567 | `0x4b169c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 568 | `0x4b16a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point division |
| 569 | `0x4b16a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 570 | `0x4b16a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4b16a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x4b16a8` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4b16a8` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4b16a8` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4b16a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000731, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4b16ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 577 | `0x4b16ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4b16b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 579 | `0x4b16b0` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4b16b0` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4b16b0` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4b16b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000771, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4b16b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x4b16b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4b16b8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 586 | `0x4b16b8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 587 | `0x4b16bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 588 | `0x4b16bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4b16c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 590 | `0x4b16c0` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4b16c0` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4b16c0` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4b16c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4b16c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8)` | Load value from memory address |
| 595 | `0x4b16c4` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4b16c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 597 | `0x4b16cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 598 | `0x4b16cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4b16d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x4b16d0` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4b16d0` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4b16d0` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4b16d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000801, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4b16d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 605 | `0x4b16d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4b16d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 607 | `0x4b16d8` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4b16d8` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4b16d8` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4b16d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000841, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4b16dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x4b16e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000d41, 8), (unique, 0x10000d49, 8)` | Direct function call |
| 613 | `0x4b16e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 614 | `0x4b16e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 615 | `0x4b16e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 616 | `0x4b16e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4b16e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4b16e0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4b16e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4b16e0` | **CAST** | `(unique, 0x10000d41, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 633 | `0x4b16e0` | **CAST** | `(unique, 0x10000d49, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 634 | `0x4b16e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 635 | `0x4b16e4` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x4b16e4` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4b16e4` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x4b16e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000881, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x4b16ec` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 640 | `0x4b16f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 641 | `0x4b16f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4b16f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x4b16f4` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4b16f4` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4b16f4` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100008b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4b16f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4b16f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x47c00, 4)` | Floating-point addition |
| 648 | `0x4b16fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 649 | `0x4b16fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4b1700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x4b1700` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x4b1700` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x4b1700` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x100008f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4b1700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000901, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x4b1704` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x48000, 4)` | Floating-point addition |
| 656 | `0x4b170c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 657 | `0x4b1710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 658 | `0x4b1710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4b1714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c1d, 8)` | Load value from memory address |
| 660 | `0x4b1714` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4b1714` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4b1714` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000bf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4b1714` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000c0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4b1718` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 665 | `0x4b171c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x4b171c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x4b1720` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 668 | `0x4b1720` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4b1720` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4b1720` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4b1720` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4b1720` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4b1728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 686 | `0x4b1728` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 687 | `0x4b172c` | **CALL** | `` | `(ram, 0x3292e0, 8), (register, 0x4000, 8)` | Direct function call |
| 688 | `0x4b172c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4b172c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4b172c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4b172c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4b1730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x4b1730` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x4b1730` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4b1730` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x4b1730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000949, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x4b1734` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 710 | `0x4b1734` | **CBRANCH** | `` | `(ram, 0x4b1754, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 711 | `0x4b1738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 712 | `0x4b1738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4b173c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x4b173c` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x4b173c` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x4b173c` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x4b173c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000989, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x4b1740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 719 | `0x4b1740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4b1744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x4b1744` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4b1744` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4b1744` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4b1744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4b1748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 726 | `0x4b1748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4b174c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x4b174c` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4b174c` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4b174c` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4b174c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a09, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4b1750` | **BRANCH** | `` | `(ram, 0x4b175c, 1)` | Unconditional jump to target address |
| 733 | `0x4b1754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c15, 8), (register, 0x5140, 4)` | Store value to memory address |
| 734 | `0x4b1754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 735 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(unique, 0x10000a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x10000a49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4b1754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000a79, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4b1754` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000ab1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0x10000a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4b1754` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000bfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4b1758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 750 | `0x4b1758` | **COPY** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 751 | `0x4b1758` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x4b1758` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(unique, 0x10000ac9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x4b1758` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x4b1758` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000ae9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4b1758` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4b1758` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x4b1758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x4b175c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000219, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x4b175c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x4b1760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x4b1764` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000d51, 8), (unique, 0x10000d59, 8)` | Direct function call |
| 762 | `0x4b1764` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x4b1764` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4b1764` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4b1764` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4b1764` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4b1764` | **CAST** | `(unique, 0x10000d51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 780 | `0x4b1764` | **CAST** | `(unique, 0x10000d59, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 781 | `0x4b176c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 782 | `0x4b1770` | **CALLOTHER** | `(unique, 0x10000d61, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 783 | `0x4b1770` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d61, 4)` | Type cast without changing bit representation |
| 784 | `0x4b1778` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 785 | `0x4b1778` | **CBRANCH** | `` | `(ram, 0x4b177c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 786 | `0x4b1778` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 787 | `0x4b177c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 788 | `0x4b177c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4b177c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x4b17a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCoors | (register, 0x4008, 8) | ? | — | 4359 | 4360 | 1 |
| pVehicle | (register, 0x4000, 8) | ? | — | 725 | 4616 | 3891 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1242 | 1249 | 7 |
| CVar9 | (register, 0x4050, 8) | ? | — | 1154 | 4686 | 3532 |
| CVar9 | (register, 0x4050, 8) | ? | — | 982 | 4694 | 3712 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 728 | 3535 | 2807 |
| RVar11 | (unique, 0x10000c6d, 4) | ? | — | 3422 | 4660 | 1238 |
| RVar11 | (register, 0x5000, 4) | ? | — | 588 | 4674 | 4086 |
| RVar11 | (register, 0x5000, 4) | ? | — | 1250 | 3422 | 2172 |
| fVar13 | (register, 0x5000, 4) | ? | — | 571 | 654 | 83 |
| fVar13 | (register, 0x5100, 4) | ? | — | 221 | 326 | 105 |
| fVar13 | (register, 0x5140, 4) | ? | — | 707 | 864 | 157 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 500 | 884 | 384 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 331 | 500 | 169 |
| local_13c | (register, 0x5020, 4) | ? | — | 1248 | 3650 | 2402 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 314 | 3650 | 3336 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 486 | 3650 | 3164 |
| fVar12 | (register, 0x5000, 4) | ? | — | 566 | 579 | 13 |
| fVar12 | (register, 0x5000, 4) | ? | — | 579 | 664 | 85 |
| fVar12 | (register, 0x5000, 4) | ? | — | 793 | 3543 | 2750 |
| fVar12 | (register, 0x5000, 4) | ? | — | 785 | 4700 | 3915 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3543 | 3544 | 1 |
| fVar12 | (register, 0x5020, 4) | ? | — | 67 | 3383 | 3316 |
| fVar12 | (register, 0x5100, 4) | ? | — | 716 | 866 | 150 |
| fVar12 | (register, 0x5120, 4) | ? | — | 395 | 3383 | 2988 |
| fVar12 | (register, 0x5120, 4) | ? | — | 3383 | 3384 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 3651 | 3651 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 314 | 3651 | 3337 |
| fVar15 | (register, 0x5140, 4) | ? | — | 227 | 4671 | 4444 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 390 | 1058 | 668 |
| fVar14 | (unique, 0x47c00, 4) | ? | — | 201 | 4672 | 4471 |
| fVar14 | (register, 0x5120, 4) | ? | — | 728 | 868 | 140 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 214 | 4670 | 4456 |
| local_108 | (unique, 0x10000c89, 4) | ? | — | 3708 | 4667 | 959 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3708 | 3709 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3709 | 3726 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3710 | 3725 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3711 | 3726 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3725 | 3726 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3712 | 3726 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3712 | 3724 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3713 | 3722 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3714 | 3724 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3722 | 3724 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3715 | 3724 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3715 | 3716 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3716 | 3717 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3717 | 3718 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3718 | 3719 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3719 | 3720 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3720 | 3721 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3721 | 3721 | 0 |
| RVar16 | (unique, 0x10000c71, 4) | ? | — | 3454 | 4661 | 1207 |
| RVar16 | (unique, 0x10000c75, 4) | ? | — | 3454 | 4662 | 1208 |
| RVar16 | (unique, 0x10000c79, 4) | ? | — | 3454 | 4663 | 1209 |
| RVar16 | (register, 0x5160, 4) | ? | — | 444 | 3454 | 3010 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 185 | 4669 | 4484 |
| RVar18 | (unique, 0x10000c7d, 4) | ? | — | 3491 | 4664 | 1173 |
| RVar18 | (unique, 0x10000c81, 4) | ? | — | 3491 | 4665 | 1174 |
| RVar18 | (unique, 0x10000c85, 4) | ? | — | 3491 | 4666 | 1175 |
| RVar18 | (register, 0x51a0, 4) | ? | — | 553 | 3491 | 2938 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 299 | 3689 | 3390 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3689 | 3690 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3690 | 3707 | 17 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3691 | 3706 | 15 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3692 | 3707 | 15 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3706 | 3707 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3693 | 3707 | 14 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3693 | 3705 | 12 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3694 | 3703 | 9 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3695 | 3705 | 10 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3703 | 3705 | 2 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3696 | 3705 | 9 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3696 | 3697 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3697 | 3698 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3698 | 3699 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3699 | 3700 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3700 | 3701 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3701 | 3702 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3702 | 3702 | 0 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 675 | 1300 | 625 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 763 | 1301 | 538 |
| local_f0 | (unique, 0x10000c95, 4) | ? | — | 3784 | 4670 | 886 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3784 | 3785 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3785 | 3802 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3786 | 3801 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3787 | 3802 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3801 | 3802 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3788 | 3802 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3788 | 3800 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3789 | 3798 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3790 | 3800 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3798 | 3800 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3791 | 3800 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3791 | 3792 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3792 | 3793 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3793 | 3794 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3794 | 3795 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3795 | 3796 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3796 | 3797 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3797 | 3797 | 0 |
| local_d0 | (register, 0x4040, 8) | ? | — | 3898 | 4651 | 753 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3898 | 3899 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3899 | 3916 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3900 | 3915 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3901 | 3916 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3915 | 3916 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3902 | 3916 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3902 | 3914 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3903 | 3912 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3904 | 3914 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3912 | 3914 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3905 | 3914 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3905 | 3906 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3906 | 3907 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3907 | 3908 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3908 | 3909 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3909 | 3910 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3910 | 3911 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3911 | 3911 | 0 |
| local_c0 | (unique, 0x10000c9d, 4) | ? | — | 3937 | 4672 | 735 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3937 | 3938 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3938 | 3939 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3939 | 3939 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 486 | 3940 | 3454 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3940 | 3952 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3941 | 3950 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3942 | 3952 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3950 | 3952 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3943 | 3952 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3943 | 3944 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3944 | 3945 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3945 | 3946 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3946 | 3947 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3947 | 3948 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3948 | 3949 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3949 | 3949 | 0 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3993 | 3993 | 0 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3993 | 3994 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3994 | 4663 | 669 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3995 | 4010 | 15 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3996 | 4011 | 15 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4010 | 4661 | 651 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3997 | 4011 | 14 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3997 | 4666 | 669 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3998 | 4007 | 9 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3999 | 4007 | 8 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4007 | 4664 | 657 |
| uVar2 | (unique, 0x29900, 8) | ? | — | 1174 | 1199 | 25 |
| uVar2 | (unique, 0x29900, 8) | ? | — | 1005 | 1030 | 25 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 425 | 4382 | 3957 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 531 | 4428 | 3897 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 4348 | 4658 | 310 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1421 | 4430 | 3009 |
| pCVar4 | (unique, 0x10000c3d, 8) | ? | — | 1421 | 4654 | 3233 |
| pCVar4 | (unique, 0x10000c45, 8) | ? | — | 1421 | 4655 | 3234 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1423 | 4354 | 2931 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1422 | 4377 | 2955 |
| pCVar3 | (unique, 0x10000c4d, 8) | ? | — | 1422 | 4656 | 3234 |
| pCVar3 | (unique, 0x10000c55, 8) | ? | — | 1422 | 4657 | 3235 |
| pCVar3 | (unique, 0x10000c5d, 8) | ? | — | 1423 | 4658 | 3235 |
| pCVar3 | (unique, 0x10000c65, 8) | ? | — | 1423 | 4659 | 3236 |
| bVar6 | (register, 0x4000, 1) | ? | — | 301 | 306 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 425 | 428 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1094 | 1102 | 8 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1139 | 1144 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 531 | 534 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 922 | 930 | 8 |
| bVar6 | (register, 0x4000, 1) | ? | — | 967 | 972 | 5 |
| fVar5 | (unique, 0x48000, 4) | ? | — | 204 | 4673 | 4469 |
| pCVar8 | (unique, 0x10000219, 8) | ? | — | 1838 | 4323 | 2485 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 666 | 4696 | 4030 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 325 | 4376 | 4051 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 442 | 4429 | 3987 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 631 | 4498 | 3867 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 647 | 4507 | 3860 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 732 | 4556 | 3824 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1838 | 4614 | 2776 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 746 | 1838 | 1092 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 59 | 4650 | 4591 |
| CVar7 | (register, 0x4040, 8) | ? | — | 1179 | 4685 | 3506 |
| CVar7 | (register, 0x4040, 8) | ? | — | 1010 | 4693 | 3683 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4183 | 4183 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4183 | 4184 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4184 | 4201 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4185 | 4200 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4186 | 4201 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1156 | 4408 | 3252 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4187 | 4201 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4187 | 4188 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4188 | 4197 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4189 | 4197 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 987 | 4455 | 3468 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar11 | (register, 0x5000, 4) | 0x4b1410 | COPY@0x4b157c, FLOAT_SUB@0x4b1684, FLOAT_ADD@0x4b1704 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x4b1410 | COPY@0x4b1554, FLOAT_SUB@0x4b1698, FLOAT_ADD@0x4b16f8 |
| fVar12 | (register, 0x5000, 4) | 0x4b177c | STORE@0x4b177c |
| fVar12 | (register, 0x5120, 4) | 0x4b1344 | FLOAT_ADD@0x4b1444, FLOAT_SUB@0x4b1450, FLOAT_SUB@0x4b1564, FLOAT_ADD@0x4b1568 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x4b14f8 | MULTIEQUAL@0x4b1534 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x4b1534 | INDIRECT@0x4b157c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x4b1610 | MULTIEQUAL@0x4b1654 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x4b1654 | INDIRECT@0x4b1664 |
| RVar16 | (register, 0x5160, 4) | 0x4b1534 | STORE@0x4b1538, FLOAT_SUB@0x4b1658, FLOAT_ADD@0x4b16ec |
| RVar18 | (register, 0x51a0, 4) | 0x4b1654 | FLOAT_SUB@0x4b1658, STORE@0x4b1660, FLOAT_ADD@0x4b16ec |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4b14f8 | MULTIEQUAL@0x4b1534 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4b1534 | INDIRECT@0x4b157c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4b1610 | MULTIEQUAL@0x4b1654 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4b1654 | INDIRECT@0x4b1664 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x4b14f8 | MULTIEQUAL@0x4b1534 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x4b1534 | INDIRECT@0x4b157c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x4b1610 | MULTIEQUAL@0x4b1654 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x4b1654 | INDIRECT@0x4b1664 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x4b14f8 | MULTIEQUAL@0x4b1534 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x4b1534 | INDIRECT@0x4b157c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x4b1610 | MULTIEQUAL@0x4b1654 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x4b1654 | INDIRECT@0x4b1664 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b1610 | MULTIEQUAL@0x4b1654 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b1654 | INDIRECT@0x4b1664 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | 0x4b14f8 | COPY@0x4b152c, MULTIEQUAL@0x4b1534 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | 0x4b1534 | INDIRECT@0x4b157c |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | 0x4b1610 | COPY@0x4b1648 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4b154c | PTRSUB@0x4b1550 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b1350 | PTRSUB@0x4b135c, PTRSUB@0x4b135c |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b142c | PTRSUB@0x4b1430 |
| pCVar8 | (register, 0x4040, 8) | 0x4b175c | PTRSUB@0x4b175c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x4b14f8 | STORE@0x4b1504, PTRSUB@0x4b1508, PTRSUB@0x4b1518, MULTIEQUAL@0x4b1534 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x4b1534 | INDIRECT@0x4b157c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x4b1610 | STORE@0x4b1620, PTRSUB@0x4b1624, PTRSUB@0x4b1634 |

### SSA Def-Use Graph

Nodes: 193 | Edges: 541

## Decompiler AST

Nodes: 1610 | Edges: 1609

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b12c8 | — |
| block_1 | BlockNode | B1 | 0x4b1340 | — |
| block_2 | BlockNode | B2 | 0x4b1344 | — |
| block_3 | BlockNode | B3 | 0x4b1350 | — |
| block_4 | BlockNode | B4 | 0x4b1350 | — |
| block_5 | BlockNode | B5 | 0x4b13e4 | — |
| block_6 | BlockNode | B6 | 0x4b13d4 | — |
| block_7 | BlockNode | B7 | 0x4b1410 | — |
| block_8 | BlockNode | B8 | 0x4b142c | — |
| block_9 | BlockNode | B9 | 0x4b142c | — |
| block_10 | BlockNode | B10 | 0x4b1478 | — |
| block_11 | BlockNode | B11 | 0x4b14c0 | — |
| block_12 | BlockNode | B12 | 0x4b1530 | — |
| block_13 | BlockNode | B13 | 0x4b14f8 | — |
| block_14 | BlockNode | B14 | 0x4b1534 | — |
| block_15 | BlockNode | B15 | 0x4b154c | — |
| block_16 | BlockNode | B16 | 0x4b154c | — |
| block_17 | BlockNode | B17 | 0x4b1590 | — |
| block_18 | BlockNode | B18 | 0x4b15d8 | — |
| block_19 | BlockNode | B19 | 0x4b164c | — |
| block_20 | BlockNode | B20 | 0x4b1610 | — |
| block_21 | BlockNode | B21 | 0x4b1654 | — |
| block_22 | BlockNode | B22 | 0x4b1754 | — |
| block_23 | BlockNode | B23 | 0x4b1738 | — |
| block_24 | BlockNode | B24 | 0x4b175c | — |
| block_25 | BlockNode | B25 | 0x4b1778 | — |
| block_26 | BlockNode | B26 | 0x4b177c | — |
| stmt_0 | StmtNode | load | 0x4b12f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b12f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b12f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b12f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b12f8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000239, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4b1308 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b1308 | 6 |
| expr_13 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b1308 | 7 |
| expr_15 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b1308 | 8 |
| expr_17 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b1308 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b130c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b130c | 11 |
| expr_23 | ExprNode | (unique, 0x10000221, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b130c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4b1314 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x42c80000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4b1318 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b1318 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4b131c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b131c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4b1320 | 18 |
| expr_37 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b1320 | 19 |
| expr_39 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b1320 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000299, 8), (const, 0x51, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b1328 | 21 |
| expr_43 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b1328 | 22 |
| expr_45 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b1328 | 23 |
| expr_47 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b1328 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4b132c | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b132c | 26 |
| expr_53 | ExprNode | (unique, 0x10000b55, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b132c | 27 |
| expr_55 | ExprNode | (unique, 0x10000b65, 8) (unique, 0x10000b55, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b132c | 28 |
| expr_57 | ExprNode | (unique, 0x10000b75, 8) (unique, 0x10000b65, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b132c | 29 |
| expr_59 | ExprNode | (unique, 0x10000b85, 8) (unique, 0x10000b75, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b132c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b85, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4b1330 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b1330 | 32 |
| expr_65 | ExprNode | (unique, 0x10000b9d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b1330 | 33 |
| expr_67 | ExprNode | (unique, 0x10000bad, 8) (unique, 0x10000b9d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b1330 | 34 |
| expr_69 | ExprNode | (unique, 0x10000bbd, 8) (unique, 0x10000bad, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b1330 | 35 |
| expr_71 | ExprNode | (unique, 0x10000bcd, 8) (unique, 0x10000bbd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b1330 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bcd, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b1338 | 37 |
| expr_75 | ExprNode | (unique, 0x10000c2d, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b1338 | 38 |
| expr_77 | ExprNode | (unique, 0x10000c35, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b1338 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4b1338 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000c2d, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4b1338 | 41 |
| expr_83 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000c35, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b1340 | 42 |
| expr_85 | ExprNode | (unique, 0x4100, 1) (unique, 0x4ab00, 1), (const, 0x11, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4b1340 | 43 |
| expr_87 | ExprNode | None (ram, 0x4b1344, 1), (unique, 0x4100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b1340 | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (const, 0x40400000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b1344 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b1344 | 46 |
| expr_93 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b134c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4b1350 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b1350 | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c5d, 8), (unique, 0x10000c65, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b1350 | 50 |
| expr_101 | ExprNode | (unique, 0x10000c5d, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b1350 | 51 |
| expr_103 | ExprNode | (unique, 0x10000c65, 8) (unique, 0x10000cb9, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b1350 | 52 |
| expr_105 | ExprNode | (unique, 0x10000cb9, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b1354 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | load | 0x4b1358 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4b1358 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b1358 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b1358 | 57 |
| expr_115 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4b135c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000c05, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4b135c | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b135c | 60 |
| expr_121 | ExprNode | (unique, 0x10000309, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b135c | 61 |
| expr_123 | ExprNode | (unique, 0x10000311, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b135c | 62 |
| expr_125 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b135c | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000321, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b135c | 64 |
| expr_129 | ExprNode | (unique, 0x10000be5, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b135c | 65 |
| expr_131 | ExprNode | (unique, 0x10000c05, 8) (unique, 0x10000be5, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b1360 | 66 |
| expr_133 | ExprNode | (register, 0x51e0, 4) (register, 0x5060, 4), (const, 0x3f733333, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b1368 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x4b136c | 68 |
| expr_137 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000bed, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4b136c | 69 |
| expr_139 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b136c | 70 |
| expr_141 | ExprNode | (unique, 0x10000339, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b136c | 71 |
| expr_143 | ExprNode | (unique, 0x10000341, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b136c | 72 |
| expr_145 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000341, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b136c | 73 |
| expr_147 | ExprNode | (unique, 0x10000bed, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b1374 | 74 |
| expr_149 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b1374 | 75 |
| expr_151 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b1378 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5080, 4) | — | — |
| stmt_154 | StmtNode | load | 0x4b137c | 77 |
| expr_155 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b137c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b1380 | 79 |
| expr_159 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b1380 | 80 |
| expr_161 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b1384 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b1384 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b1390 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b1390 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b1394 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b1398 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b139c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b13a0 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b13a8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b13bc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff00, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b13c4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b13c8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffef4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_186 | StmtNode | call | 0x4b13cc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x31a070, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_188 | StmtNode | assignment | 0x4b13cc | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x12d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b13cc | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x12d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b13cc | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x12d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b13cc | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffef8, 4) (unique, 0x10000c89, 4), (const, 0x12d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b13cc | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffefc, 4) (unique, 0x10000c8d, 4), (const, 0x12d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b13cc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x12d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b13cc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff04, 4) (unique, 0x10000c91, 4), (const, 0x12d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b13cc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x10000c95, 4), (const, 0x12d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b13cc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff14, 4) (unique, 0x10000c99, 4), (const, 0x12d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b13cc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x12d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b13cc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4), (const, 0x12d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b13cc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5000, 4), (const, 0x12d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b13cc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x12d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b13cc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff30, 8) (register, 0x4040, 8), (const, 0x12d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b13cc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x48f00, 4), (const, 0x12d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b13cc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b13cc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x12d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b13cc | 111 |
| expr_223 | ExprNode | (unique, 0x10000c89, 4) (unique, 0x47c00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b13cc | 112 |
| expr_225 | ExprNode | (unique, 0x10000c8d, 4) (unique, 0x48000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b13cc | 113 |
| expr_227 | ExprNode | (unique, 0x10000c91, 4) (register, 0x51e0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b13cc | 114 |
| expr_229 | ExprNode | (unique, 0x10000c95, 4) (register, 0x51a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b13cc | 115 |
| expr_231 | ExprNode | (unique, 0x10000c99, 4) (register, 0x5140, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4b13d0 | 116 |
| expr_233 | ExprNode | None (ram, 0x4b13e4, 1), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b13d8 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec8, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4b13e0 | 118 |
| expr_237 | ExprNode | None (ram, 0x4b1410, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b13e0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000c6d, 4) (stack, 0xfffffffffffffecc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b13e4 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (unique, 0x48000, 4), (register, 0x5140, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b13e8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x47c00, 4), (register, 0x51a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b13ec | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b13f0 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b13f0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b13f4 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b13f8 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b13fc | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (unique, 0x48000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b1400 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b1404 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b1404 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (unique, 0x47c00, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b1408 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b1408 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x48000, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b1410 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c6d, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b1410 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (register, 0x5... | — | — |
| stmt_270 | StmtNode | load | 0x4b1414 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b1414 | 136 |
| expr_273 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b1414 | 137 |
| expr_275 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b1414 | 138 |
| expr_277 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b1414 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a1, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b1418 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b141c | 141 |
| expr_283 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b1420 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b1424 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b1428 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x4b142c | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b142c | 146 |
| expr_293 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c4d, 8), (unique, 0x10000c55, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b142c | 147 |
| expr_295 | ExprNode | (unique, 0x10000c4d, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b142c | 148 |
| expr_297 | ExprNode | (unique, 0x10000c55, 8) (unique, 0x10000cc1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b142c | 149 |
| expr_299 | ExprNode | (unique, 0x10000cc1, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4b1430 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b1430 | 151 |
| expr_303 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b1430 | 152 |
| expr_305 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003c9, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b1430 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d9, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b1438 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b143c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b1440 | 156 |
| expr_313 | ExprNode | (register, 0x51c0, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b1444 | 157 |
| expr_315 | ExprNode | (register, 0x5140, 4) (register, 0x5120, 4), (register, 0x51c0, 4) | — | — |
| stmt_316 | StmtNode | load | 0x4b144c | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b144c | 159 |
| expr_319 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b144c | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000401, 8), (const, 0x51, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b1450 | 161 |
| expr_323 | ExprNode | (register, 0x5100, 4) (register, 0x51c0, 4), (register, 0x5120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b145c | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | store | 0x4b1460 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b1460 | 164 |
| expr_329 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b1460 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000419, 8), (const, 0x51, 8) | — | — |
| stmt_332 | StmtNode | call | 0x4b1464 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 1) (ram, 0x31e200, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x4b1464 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x1a9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b1464 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x1a9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b1464 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x1a9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b1464 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x1a9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b1464 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x1a9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b1464 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1a9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b1464 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x1a9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b1464 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1a9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b1464 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1a9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b1464 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x1a9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b1464 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1a9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b1464 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1a9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b1464 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1a9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b1464 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x10000c9d, 4), (const, 0x1a9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b1464 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000ca1, 4), (const, 0x1a9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b1464 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000ca9, 4), (const, 0x1a9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b1464 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1a9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b1464 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1a9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b1464 | 185 |
| expr_371 | ExprNode | (unique, 0x10000c9d, 4) (unique, 0x47c00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b1464 | 186 |
| expr_373 | ExprNode | (unique, 0x10000ca1, 4) (unique, 0x48000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b1464 | 187 |
| expr_375 | ExprNode | (unique, 0x10000ca9, 4) (register, 0x5140, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b1468 | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x4b1468 | 189 |
| expr_379 | ExprNode | None (ram, 0x4b1478, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b1468 | 190 |
| expr_381 | ExprNode | (unique, 0x10000c79, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b147c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b1488 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0xc0000000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b148c | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b1490 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b1494 | 195 |
| expr_391 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_392 | StmtNode | call | 0x4b14b4 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x4b14b4 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x446, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b14b4 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x446, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b14b4 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x446, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b14b4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x446, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b14b4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x446, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b14b4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x446, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b14b4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x446, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b14b4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x446, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b14b4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x446, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b14b4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x446, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b14b4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x446, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b14b4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x446, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b14b4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x446, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b14b4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x446, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b14b4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x446, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b14b4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4), (const, 0x446, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b14b4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x446, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b14b4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x446, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x4b14bc | 215 |
| expr_431 | ExprNode | None (ram, 0x4b14f8, 1), (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b14c0 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b14c4 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4b14c8 | 218 |
| expr_437 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_438 | StmtNode | call | 0x4b14f0 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_440 | StmtNode | assignment | 0x4b14f0 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x473, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b14f0 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x473, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b14f0 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x473, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b14f0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x473, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b14f0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x473, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4b14f0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x473, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4b14f0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x473, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4b14f0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x473, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4b14f0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x473, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4b14f0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x473, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4b14f0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x473, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4b14f0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x473, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4b14f0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x473, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4b14f0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x473, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4b14f0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x473, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4b14f0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000cad, 4), (const, 0x473, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b12f8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4b12f8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4b12f8 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b12f8 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b12f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000239, 8), (const, 0x32, 8) | inferred |
| 5 | 0x4b1308 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4b1308 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b1308 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b1308 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b1308 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4b130c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x4b130c | (unique, 0x10000221, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000221, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x4b130c | (unique, 0xe300, 8) = ptradd((unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4b1314 | (register, 0x5020, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4) | inferred |
| 14 | 0x4b1318 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4b1318 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 16 | 0x4b131c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4b131c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x4b1320 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4b1320 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 20 | 0x4b1320 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000299, 8), (const, 0x51, 8) | inferred |
| 21 | 0x4b1328 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4b1328 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b1328 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b1328 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4b132c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x4b132c | (unique, 0x10000b55, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b55, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4b132c | (unique, 0x10000b65, 8) = ptrsub((unique, 0x10000b55, 8), (const, 0x0, 8)) | (unique, 0x10000b65, 8) | (unique, 0x10000b55, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4b132c | (unique, 0x10000b75, 8) = ptrsub((unique, 0x10000b65, 8), (const, 0xc, 8)) | (unique, 0x10000b75, 8) | (unique, 0x10000b65, 8), (const, 0xc, 8) | inferred |
| 29 | 0x4b132c | (unique, 0x10000b85, 8) = ptrsub((unique, 0x10000b75, 8), (const, 0x0, 8)) | (unique, 0x10000b85, 8) | (unique, 0x10000b75, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b132c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b85, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b85, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4b1330 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4b1330 | (unique, 0x10000b9d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b9d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b1330 | (unique, 0x10000bad, 8) = ptrsub((unique, 0x10000b9d, 8), (const, 0x0, 8)) | (unique, 0x10000bad, 8) | (unique, 0x10000b9d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b1330 | (unique, 0x10000bbd, 8) = ptrsub((unique, 0x10000bad, 8), (const, 0x0, 8)) | (unique, 0x10000bbd, 8) | (unique, 0x10000bad, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b1330 | (unique, 0x10000bcd, 8) = ptrsub((unique, 0x10000bbd, 8), (const, 0x0, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x10000bbd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b1330 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bcd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bcd, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4b1338 | (unique, 0x10000c2d, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000c2d, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 38 | 0x4b1338 | (unique, 0x10000c35, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000c35, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 39 | 0x4b1338 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 40 | 0x4b1338 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000c2d, 8) | exact |
| 41 | 0x4b1338 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000c35, 8) | exact |
| 42 | 0x4b1340 | (unique, 0x4100, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x11, 1)) | (unique, 0x4100, 1) | (unique, 0x4ab00, 1), (const, 0x11, 1) | inferred |
| 43 | 0x4b1340 | if ((unique, 0x4100, 1)) goto (ram, 0x4b1344, 1) |  | (ram, 0x4b1344, 1), (unique, 0x4100, 1) | inferred |
| 44 | 0x4b1340 | (register, 0x5120, 4) = copy((const, 0x40400000, 4)) | (register, 0x5120, 4) | (const, 0x40400000, 4) | inferred |
| 45 | 0x4b1344 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b1344 | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 47 | 0x4b134c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 48 | 0x4b1350 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4b1350 | (unique, 0x3b500, 8) = phi((unique, 0x10000c5d, 8), (unique, 0x10000c65, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c5d, 8), (unique, 0x10000c65, 8) | inferred |
| 50 | 0x4b1350 | (unique, 0x10000c5d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c5d, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x4b1350 | (unique, 0x10000c65, 8) = copy((unique, 0x10000cb9, 8)) | (unique, 0x10000c65, 8) | (unique, 0x10000cb9, 8) | inferred |
| 52 | 0x4b1350 | (unique, 0x10000cb9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cb9, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x4b1354 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x4b1358 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x4b1358 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x4b1358 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 57 | 0x4b1358 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 58 | 0x4b135c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c05, 8) | exact |
| 59 | 0x4b135c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x4b135c | (unique, 0x10000309, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b135c | (unique, 0x10000311, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4b135c | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4b135c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000321, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4b135c | (unique, 0x10000be5, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000be5, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b135c | (unique, 0x10000c05, 8) = ptrsub((unique, 0x10000be5, 8), (const, 0x0, 8)) | (unique, 0x10000c05, 8) | (unique, 0x10000be5, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4b1360 | (register, 0x51e0, 4) = float_mult((register, 0x5060, 4), (const, 0x3f733333, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (const, 0x3f733333, 4) | inferred |
| 67 | 0x4b1368 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x50a0, 4) | inferred |
| 68 | 0x4b136c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000bed, 8) | exact |
| 69 | 0x4b136c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 70 | 0x4b136c | (unique, 0x10000339, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4b136c | (unique, 0x10000341, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b136c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000341, 8), (const, 0x4, 8) | inferred |
| 73 | 0x4b136c | (unique, 0x10000bed, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000bed, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4b1374 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 75 | 0x4b1374 | (register, 0x51a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 76 | 0x4b1378 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 77 | 0x4b137c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4b137c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 79 | 0x4b1380 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 80 | 0x4b1380 | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 81 | 0x4b1384 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3fc00000, 4) | inferred |
| 82 | 0x4b1384 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x4b1390 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3fc00000, 4) | inferred |
| 84 | 0x4b1390 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x4b1394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 86 | 0x4b1398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 87 | 0x4b139c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 88 | 0x4b13a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef4, 8) | inferred |
| 89 | 0x4b13a8 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x4b13bc | (stack, 0xffffffffffffff00, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x4b13c4 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x4b13c8 | (stack, 0xfffffffffffffef4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffef4, 4) | (const, 0x3f800000, 4) | inferred |
| 93 | 0x4b13cc | (register, 0x4000, 1) = (ram, 0x31a070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 94 | 0x4b13cc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x12d, 4) | inferred |
| 95 | 0x4b13cc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x12d, 4) | inferred |
| 96 | 0x4b13cc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x12d, 4) | inferred |
| 97 | 0x4b13cc | (stack, 0xfffffffffffffef8, 4) = indirect((unique, 0x10000c89, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x10000c89, 4), (const, 0x12d, 4) | inferred |
| 98 | 0x4b13cc | (stack, 0xfffffffffffffefc, 4) = indirect((unique, 0x10000c8d, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x10000c8d, 4), (const, 0x12d, 4) | inferred |
| 99 | 0x4b13cc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x12d, 4) | inferred |
| 100 | 0x4b13cc | (stack, 0xffffffffffffff04, 4) = indirect((unique, 0x10000c91, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x10000c91, 4), (const, 0x12d, 4) | inferred |
| 101 | 0x4b13cc | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x10000c95, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x10000c95, 4), (const, 0x12d, 4) | inferred |
| 102 | 0x4b13cc | (stack, 0xffffffffffffff14, 4) = indirect((unique, 0x10000c99, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff14, 4) | (unique, 0x10000c99, 4), (const, 0x12d, 4) | inferred |
| 103 | 0x4b13cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x12d, 4) | inferred |
| 104 | 0x4b13cc | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x12d, 4) | inferred |
| 105 | 0x4b13cc | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5000, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5000, 4), (const, 0x12d, 4) | inferred |
| 106 | 0x4b13cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x12d, 4) | inferred |
| 107 | 0x4b13cc | (stack, 0xffffffffffffff30, 8) = indirect((register, 0x4040, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff30, 8) | (register, 0x4040, 8), (const, 0x12d, 4) | inferred |
| 108 | 0x4b13cc | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x48f00, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x48f00, 4), (const, 0x12d, 4) | inferred |
| 109 | 0x4b13cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12d, 4) | inferred |
| 110 | 0x4b13cc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12d, 4) | inferred |
| 111 | 0x4b13cc | (unique, 0x10000c89, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000c89, 4) | (unique, 0x47c00, 4) | inferred |
| 112 | 0x4b13cc | (unique, 0x10000c8d, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000c8d, 4) | (unique, 0x48000, 4) | inferred |
| 113 | 0x4b13cc | (unique, 0x10000c91, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000c91, 4) | (register, 0x51e0, 4) | inferred |
| 114 | 0x4b13cc | (unique, 0x10000c95, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000c95, 4) | (register, 0x51a0, 4) | inferred |
| 115 | 0x4b13cc | (unique, 0x10000c99, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000c99, 4) | (register, 0x5140, 4) | inferred |
| 116 | 0x4b13d0 | if ((register, 0x4000, 1)) goto (ram, 0x4b13e4, 1) |  | (ram, 0x4b13e4, 1), (register, 0x4000, 1) | inferred |
| 117 | 0x4b13d8 | (stack, 0xfffffffffffffec4, 4) = copy((stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec8, 4) | inferred |
| 118 | 0x4b13e0 | branch((ram, 0x4b1410, 1)) |  | (ram, 0x4b1410, 1) | inferred |
| 119 | 0x4b13e0 | (unique, 0x10000c6d, 4) = copy((stack, 0xfffffffffffffecc, 4)) | (unique, 0x10000c6d, 4) | (stack, 0xfffffffffffffecc, 4) | inferred |
| 120 | 0x4b13e4 | (register, 0x5020, 4) = float_sub((unique, 0x48000, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (unique, 0x48000, 4), (register, 0x5140, 4) | inferred |
| 121 | 0x4b13e8 | (register, 0x5000, 4) = float_sub((unique, 0x47c00, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (unique, 0x47c00, 4), (register, 0x51a0, 4) | inferred |
| 122 | 0x4b13ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x4b13f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x4b13f0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x4b13f4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x4b13f8 | (register, 0x5040, 4) = float_sub((register, 0x51a0, 4), (unique, 0x47c00, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x47c00, 4) | inferred |
| 127 | 0x4b13fc | (register, 0x5060, 4) = float_sub((register, 0x5140, 4), (unique, 0x48000, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (unique, 0x48000, 4) | inferred |
| 128 | 0x4b1400 | (register, 0x5000, 4) = float_div((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x4b1404 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x4b1404 | (register, 0x5020, 4) = float_add((unique, 0x47c00, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x47c00, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x4b1408 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x4b1408 | (register, 0x5000, 4) = float_add((unique, 0x48000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x48000, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x4b1410 | (register, 0x5000, 4) = phi((unique, 0x10000c6d, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000c6d, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x4b1410 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (register, 0x5020, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x4b1414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x4b1414 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4b1414 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4b1414 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4b1414 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a1, 8), (const, 0x18, 8) | inferred |
| 140 | 0x4b1418 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5100, 4) | inferred |
| 141 | 0x4b141c | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 142 | 0x4b1420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 143 | 0x4b1424 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 144 | 0x4b1428 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4b142c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x4b142c | (unique, 0x3b500, 8) = phi((unique, 0x10000c4d, 8), (unique, 0x10000c55, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c4d, 8), (unique, 0x10000c55, 8) | inferred |
| 147 | 0x4b142c | (unique, 0x10000c4d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x4b142c | (unique, 0x10000c55, 8) = copy((unique, 0x10000cc1, 8)) | (unique, 0x10000c55, 8) | (unique, 0x10000cc1, 8) | inferred |
| 149 | 0x4b142c | (unique, 0x10000cc1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cc1, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x4b1430 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x4b1430 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4b1430 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4b1430 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d9, 8), (const, 0x8, 8) | inferred |
| 154 | 0x4b1438 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 155 | 0x4b143c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 156 | 0x4b1440 | (register, 0x51c0, 4) = float_add((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 157 | 0x4b1444 | (register, 0x5140, 4) = float_add((register, 0x5120, 4), (register, 0x51c0, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4), (register, 0x51c0, 4) | inferred |
| 158 | 0x4b144c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x4b144c | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 160 | 0x4b144c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000401, 8), (const, 0x51, 8) | inferred |
| 161 | 0x4b1450 | (register, 0x5100, 4) = float_sub((register, 0x51c0, 4), (register, 0x5120, 4)) | (register, 0x5100, 4) | (register, 0x51c0, 4), (register, 0x5120, 4) | inferred |
| 162 | 0x4b145c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 163 | 0x4b1460 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 164 | 0x4b1460 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 165 | 0x4b1460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000419, 8), (const, 0x51, 8) | inferred |
| 166 | 0x4b1464 | (register, 0x4000, 1) = (ram, 0x31e200, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31e200, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 167 | 0x4b1464 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x1a9, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x1a9, 4) | inferred |
| 168 | 0x4b1464 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1a9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1a9, 4) | inferred |
| 169 | 0x4b1464 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1a9, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1a9, 4) | inferred |
| 170 | 0x4b1464 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1a9, 4) | inferred |
| 171 | 0x4b1464 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1a9, 4) | inferred |
| 172 | 0x4b1464 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1a9, 4) | inferred |
| 173 | 0x4b1464 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1a9, 4) | inferred |
| 174 | 0x4b1464 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1a9, 4) | inferred |
| 175 | 0x4b1464 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a9, 4) | inferred |
| 176 | 0x4b1464 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a9, 4) | inferred |
| 177 | 0x4b1464 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a9, 4) | inferred |
| 178 | 0x4b1464 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1a9, 4) | inferred |
| 179 | 0x4b1464 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a9, 4) | inferred |
| 180 | 0x4b1464 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x10000c9d, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000c9d, 4), (const, 0x1a9, 4) | inferred |
| 181 | 0x4b1464 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000ca1, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000ca1, 4), (const, 0x1a9, 4) | inferred |
| 182 | 0x4b1464 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000ca9, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000ca9, 4), (const, 0x1a9, 4) | inferred |
| 183 | 0x4b1464 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a9, 4) | inferred |
| 184 | 0x4b1464 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1a9, 4) | inferred |
| 185 | 0x4b1464 | (unique, 0x10000c9d, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000c9d, 4) | (unique, 0x47c00, 4) | inferred |
| 186 | 0x4b1464 | (unique, 0x10000ca1, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000ca1, 4) | (unique, 0x48000, 4) | inferred |
| 187 | 0x4b1464 | (unique, 0x10000ca9, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000ca9, 4) | (register, 0x5140, 4) | inferred |
| 188 | 0x4b1468 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 189 | 0x4b1468 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b1478, 1) |  | (ram, 0x4b1478, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x4b1468 | (unique, 0x10000c79, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000c79, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 191 | 0x4b147c | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x3fc00000, 4) | inferred |
| 192 | 0x4b1488 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0xc0000000, 4) | inferred |
| 193 | 0x4b148c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 194 | 0x4b1490 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 195 | 0x4b1494 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 196 | 0x4b14b4 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 197 | 0x4b14b4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x446, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x446, 4) | inferred |
| 198 | 0x4b14b4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x446, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x446, 4) | inferred |
| 199 | 0x4b14b4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x446, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x446, 4) | inferred |
| 200 | 0x4b14b4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x446, 4) | inferred |
| 201 | 0x4b14b4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x446, 4) | inferred |
| 202 | 0x4b14b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x446, 4) | inferred |
| 203 | 0x4b14b4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x446, 4) | inferred |
| 204 | 0x4b14b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x446, 4) | inferred |
| 205 | 0x4b14b4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x446, 4) | inferred |
| 206 | 0x4b14b4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x446, 4) | inferred |
| 207 | 0x4b14b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x446, 4) | inferred |
| 208 | 0x4b14b4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x446, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x446, 4) | inferred |
| 209 | 0x4b14b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x446, 4) | inferred |
| 210 | 0x4b14b4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x446, 4) | inferred |
| 211 | 0x4b14b4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x446, 4) | inferred |
| 212 | 0x4b14b4 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x446, 4) | inferred |
| 213 | 0x4b14b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x446, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x446, 4) | inferred |
| 214 | 0x4b14b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x446, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x446, 4) | inferred |
| 215 | 0x4b14bc | if ((register, 0x4000, 1)) goto (ram, 0x4b14f8, 1) |  | (ram, 0x4b14f8, 1), (register, 0x4000, 1) | inferred |
| 216 | 0x4b14c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 217 | 0x4b14c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 218 | 0x4b14c8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 219 | 0x4b14f0 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 220 | 0x4b14f0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x473, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x473, 4) | inferred |
| 221 | 0x4b14f0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x473, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x473, 4) | inferred |
| 222 | 0x4b14f0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x473, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x473, 4) | inferred |
| 223 | 0x4b14f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x473, 4) | inferred |
| 224 | 0x4b14f0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x473, 4) | inferred |
| 225 | 0x4b14f0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x473, 4) | inferred |
| 226 | 0x4b14f0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x473, 4) | inferred |
| 227 | 0x4b14f0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x473, 4) | inferred |
| 228 | 0x4b14f0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x473, 4) | inferred |
| 229 | 0x4b14f0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x473, 4) | inferred |
| 230 | 0x4b14f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x473, 4) | inferred |
| 231 | 0x4b14f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x473, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x473, 4) | inferred |
| 232 | 0x4b14f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x473, 4) | inferred |
| 233 | 0x4b14f0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x473, 4) | inferred |
| 234 | 0x4b14f0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x473, 4) | inferred |
| 235 | 0x4b14f0 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000cad, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000cad, 4), (const, 0x473, 4) | inferred |
| 236 | 0x4b14f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x473, 4) | inferred |
| 237 | 0x4b14f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x473, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x473, 4) | inferred |
| 238 | 0x4b14f0 | (unique, 0x10000cad, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000cad, 4) | (register, 0x5140, 4) | inferred |
| 239 | 0x4b14f4 | if ((register, 0x4000, 1)) goto (ram, 0x4b1530, 1) |  | (ram, 0x4b1530, 1), (register, 0x4000, 1) | inferred |
| 240 | 0x4b14f8 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 241 | 0x4b14f8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 242 | 0x4b14f8 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 243 | 0x4b14f8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 244 | 0x4b14f8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 245 | 0x4b14f8 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 246 | 0x4b14f8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 247 | 0x4b14f8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 248 | 0x4b14f8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 249 | 0x4b14f8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 250 | 0x4b14f8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 251 | 0x4b14f8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 252 | 0x4b14f8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 253 | 0x4b14f8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 254 | 0x4b14f8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 255 | 0x4b1500 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x4b1500 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4b1500 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4b1500 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000471, 8), (const, 0x28, 8) | inferred |
| 259 | 0x4b1504 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffc8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffc8, 8) | exact |
| 260 | 0x4b1504 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f0, 8) | inferred |
| 261 | 0x4b1508 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x4b1508 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x28, 8) | inferred |
| 263 | 0x4b150c | (register, 0x4048, 8) = int_right((unique, 0x10000cc9, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10000cc9, 8), (const, 0x1e, 8) | inferred |
| 264 | 0x4b150c | (unique, 0x10000cc9, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4048, 8) | inferred |
| 265 | 0x4b1510 | (unique, 0x29400, 8) = int_left((unique, 0x1000019a, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x1000019a, 8), (const, 0x1e, 8) | inferred |
| 266 | 0x4b1510 | (unique, 0x29800, 8) = int_and((unique, 0x10000cd1, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000cd1, 8), (const, 0xffffffff80000000, 8) | inferred |
| 267 | 0x4b1510 | (unique, 0x29900, 8) = int_or((unique, 0x10000132, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000132, 8), (unique, 0x29400, 8) | inferred |
| 268 | 0x4b1510 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 269 | 0x4b1510 | (unique, 0x10000132, 8) = int_and((unique, 0x10000cd9, 8), (const, 0x3fffffff, 8)) | (unique, 0x10000132, 8) | (unique, 0x10000cd9, 8), (const, 0x3fffffff, 8) | inferred |
| 270 | 0x4b1510 | (unique, 0x1000019a, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000019a, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 271 | 0x4b1510 | (unique, 0x10000cd1, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000cd1, 8) | (register, 0x4050, 8) | inferred |
| 272 | 0x4b1510 | (unique, 0x10000cd9, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000cd9, 8) | (register, 0x4050, 8) | inferred |
| 273 | 0x4b1514 | *((unique, 0xc200, 8)) = (unique, 0x10000ce1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ce1, 8) | exact |
| 274 | 0x4b1514 | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4b1514 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4b1514 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a9, 8), (const, 0x28, 8) | inferred |
| 277 | 0x4b1514 | (unique, 0x10000ce1, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ce1, 8) | (register, 0x4050, 8) | inferred |
| 278 | 0x4b1518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x4b1518 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x28, 8) | inferred |
| 280 | 0x4b151c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 281 | 0x4b151c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 282 | 0x4b151c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c9, 8), (const, 0x51, 8) | inferred |
| 283 | 0x4b1520 | (register, 0x4040, 8) = int_right((unique, 0x10000ce9, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10000ce9, 8), (const, 0x1f, 8) | inferred |
| 284 | 0x4b1520 | (unique, 0x10000ce9, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ce9, 8) | (register, 0x4040, 8) | inferred |
| 285 | 0x4b1524 | (unique, 0x29400, 8) = int_left((unique, 0x100001ba, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x100001ba, 8), (const, 0x1f, 8) | inferred |
| 286 | 0x4b1524 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 287 | 0x4b1524 | (register, 0x4050, 8) = int_or((unique, 0x100001c2, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x100001c2, 8), (unique, 0x29900, 8) | inferred |
| 288 | 0x4b1524 | (unique, 0x100001ba, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100001ba, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 289 | 0x4b1524 | (unique, 0x100001c2, 8) = int_and((unique, 0x10000cf1, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000cf1, 8), (const, 0xffffffff00000000, 8) | inferred |
| 290 | 0x4b1524 | (unique, 0x10000cf1, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000cf1, 8) | (register, 0x4050, 8) | inferred |
| 291 | 0x4b1528 | *((unique, 0xc200, 8)) = (unique, 0x10000cf9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cf9, 8) | exact |
| 292 | 0x4b1528 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4b1528 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4b1528 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f1, 8), (const, 0x28, 8) | inferred |
| 295 | 0x4b1528 | (unique, 0x10000cf9, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000cf9, 8) | (register, 0x4050, 8) | inferred |
| 296 | 0x4b152c | branch((ram, 0x4b1534, 1)) |  | (ram, 0x4b1534, 1) | inferred |
| 297 | 0x4b152c | (unique, 0x10000c71, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000c71, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 298 | 0x4b1530 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x4b1530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x670, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x670, 8) | inferred |
| 300 | 0x4b1530 | (unique, 0x10000c75, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000c75, 4) | (register, 0x5160, 4) | inferred |
| 301 | 0x4b1534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x4b1534 | (register, 0x5160, 4) = phi((unique, 0x10000c71, 4), (unique, 0x10000c75, 4), (unique, 0x10000c79, 4)) | (register, 0x5160, 4) | (unique, 0x10000c71, 4), (unique, 0x10000c75, 4), (unique, 0x10000c... | inferred |
| 303 | 0x4b1534 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 304 | 0x4b1534 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 305 | 0x4b1534 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 306 | 0x4b1534 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 307 | 0x4b1534 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 308 | 0x4b1534 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 309 | 0x4b1534 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 310 | 0x4b1534 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 311 | 0x4b1534 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 312 | 0x4b1534 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 313 | 0x4b1534 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 314 | 0x4b1534 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 315 | 0x4b1534 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 316 | 0x4b1534 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 317 | 0x4b1534 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 318 | 0x4b1534 | (unique, 0x10000511, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4b1534 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000511, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4b1534 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4b1534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000531, 8), (const, 0x18, 8) | inferred |
| 322 | 0x4b1538 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 323 | 0x4b1538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x670, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x670, 8) | inferred |
| 324 | 0x4b1540 | (unique, 0x10000551, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0x10000551, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 325 | 0x4b1540 | (unique, 0x23700, 8) = ptradd((unique, 0x10000551, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000551, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 326 | 0x4b1544 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 327 | 0x4b1548 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4b154c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 329 | 0x4b154c | (unique, 0x3b500, 8) = phi((unique, 0x10000c3d, 8), (unique, 0x10000c45, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c3d, 8), (unique, 0x10000c45, 8) | inferred |
| 330 | 0x4b154c | (unique, 0x10000c3d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x4b154c | (unique, 0x10000c45, 8) = copy((unique, 0x10000d01, 8)) | (unique, 0x10000c45, 8) | (unique, 0x10000d01, 8) | inferred |
| 332 | 0x4b154c | (unique, 0x10000d01, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d01, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x4b1550 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x4b1550 | (unique, 0x10000571, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4b1550 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 336 | 0x4b1550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000581, 8), (const, 0x8, 8) | inferred |
| 337 | 0x4b1554 | (stack, 0xffffffffffffff40, 4) = copy((stack, 0xfffffffffffffec4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xfffffffffffffec4, 4) | inferred |
| 338 | 0x4b155c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 339 | 0x4b1560 | (register, 0x51a0, 4) = float_sub((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 340 | 0x4b1564 | (register, 0x5100, 4) = float_sub((register, 0x51a0, 4), (register, 0x5120, 4)) | (register, 0x5100, 4) | (register, 0x51a0, 4), (register, 0x5120, 4) | inferred |
| 341 | 0x4b1568 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x51a0, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x51a0, 4) | inferred |
| 342 | 0x4b156c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 343 | 0x4b157c | (register, 0x4000, 1) = (ram, 0x31e200, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31e200, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 344 | 0x4b157c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x213, 4) | inferred |
| 345 | 0x4b157c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x213, 4) | inferred |
| 346 | 0x4b157c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x213, 4) | inferred |
| 347 | 0x4b157c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x213, 4) | inferred |
| 348 | 0x4b157c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x213, 4) | inferred |
| 349 | 0x4b157c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x213, 4) | inferred |
| 350 | 0x4b157c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x213, 4) | inferred |
| 351 | 0x4b157c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x213, 4) | inferred |
| 352 | 0x4b157c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x213, 4) | inferred |
| 353 | 0x4b157c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x213, 4) | inferred |
| 354 | 0x4b157c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x213, 4) | inferred |
| 355 | 0x4b157c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x213, 4) | inferred |
| 356 | 0x4b157c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x213, 4) | inferred |
| 357 | 0x4b157c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x213, 4) | inferred |
| 358 | 0x4b157c | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000ca5, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000ca5, 4), (const, 0x213, 4) | inferred |
| 359 | 0x4b157c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000cb1, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000cb1, 4), (const, 0x213, 4) | inferred |
| 360 | 0x4b157c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x213, 4) | inferred |
| 361 | 0x4b157c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x213, 4) | inferred |
| 362 | 0x4b157c | (unique, 0x10000ca5, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ca5, 4) | (register, 0x5000, 4) | inferred |
| 363 | 0x4b157c | (unique, 0x10000cb1, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000cb1, 4) | (register, 0x5120, 4) | inferred |
| 364 | 0x4b1580 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 365 | 0x4b1580 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b1590, 1) |  | (ram, 0x4b1590, 1), (unique, 0x30c00, 1) | inferred |
| 366 | 0x4b1580 | (unique, 0x10000c85, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000c85, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 367 | 0x4b1598 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x3fc00000, 4) | inferred |
| 368 | 0x4b159c | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0xc0000000, 4) | inferred |
| 369 | 0x4b15a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 370 | 0x4b15a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 371 | 0x4b15a8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 372 | 0x4b15cc | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 373 | 0x4b15cc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x39a, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x39a, 4) | inferred |
| 374 | 0x4b15cc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x39a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x39a, 4) | inferred |
| 375 | 0x4b15cc | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x39a, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x39a, 4) | inferred |
| 376 | 0x4b15cc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x39a, 4) | inferred |
| 377 | 0x4b15cc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x39a, 4) | inferred |
| 378 | 0x4b15cc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x39a, 4) | inferred |
| 379 | 0x4b15cc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x39a, 4) | inferred |
| 380 | 0x4b15cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x39a, 4) | inferred |
| 381 | 0x4b15cc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x39a, 4) | inferred |
| 382 | 0x4b15cc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x39a, 4) | inferred |
| 383 | 0x4b15cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x39a, 4) | inferred |
| 384 | 0x4b15cc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x39a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x39a, 4) | inferred |
| 385 | 0x4b15cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x39a, 4) | inferred |
| 386 | 0x4b15cc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x39a, 4) | inferred |
| 387 | 0x4b15cc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x39a, 4) | inferred |
| 388 | 0x4b15cc | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5020, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5020, 4), (const, 0x39a, 4) | inferred |
| 389 | 0x4b15cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x39a, 4) | inferred |
| 390 | 0x4b15cc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x39a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x39a, 4) | inferred |
| 391 | 0x4b15d4 | if ((register, 0x4000, 1)) goto (ram, 0x4b1610, 1) |  | (ram, 0x4b1610, 1), (register, 0x4000, 1) | inferred |
| 392 | 0x4b15d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 393 | 0x4b15dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 394 | 0x4b15e0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 395 | 0x4b1608 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 396 | 0x4b1608 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x3c7, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x3c7, 4) | inferred |
| 397 | 0x4b1608 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x3c7, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x3c7, 4) | inferred |
| 398 | 0x4b1608 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x3c7, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x3c7, 4) | inferred |
| 399 | 0x4b1608 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3c7, 4) | inferred |
| 400 | 0x4b1608 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3c7, 4) | inferred |
| 401 | 0x4b1608 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3c7, 4) | inferred |
| 402 | 0x4b1608 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x3c7, 4) | inferred |
| 403 | 0x4b1608 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3c7, 4) | inferred |
| 404 | 0x4b1608 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3c7, 4) | inferred |
| 405 | 0x4b1608 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x3c7, 4) | inferred |
| 406 | 0x4b1608 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3c7, 4) | inferred |
| 407 | 0x4b1608 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x3c7, 4) | inferred |
| 408 | 0x4b1608 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3c7, 4) | inferred |
| 409 | 0x4b1608 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3c7, 4) | inferred |
| 410 | 0x4b1608 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3c7, 4) | inferred |
| 411 | 0x4b1608 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000cb5, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000cb5, 4), (const, 0x3c7, 4) | inferred |
| 412 | 0x4b1608 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3c7, 4) | inferred |
| 413 | 0x4b1608 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3c7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3c7, 4) | inferred |
| 414 | 0x4b1608 | (unique, 0x10000cb5, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000cb5, 4) | (register, 0x5120, 4) | inferred |
| 415 | 0x4b160c | if ((register, 0x4000, 1)) goto (ram, 0x4b164c, 1) |  | (ram, 0x4b164c, 1), (register, 0x4000, 1) | inferred |
| 416 | 0x4b1610 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 417 | 0x4b1610 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 418 | 0x4b1610 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 419 | 0x4b1610 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 420 | 0x4b1610 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 421 | 0x4b1610 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 422 | 0x4b1610 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 423 | 0x4b1610 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 424 | 0x4b1610 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 425 | 0x4b1610 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 426 | 0x4b1610 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 427 | 0x4b1610 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 428 | 0x4b1610 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 429 | 0x4b1610 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 430 | 0x4b1610 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 431 | 0x4b1610 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 432 | 0x4b1610 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 433 | 0x4b1610 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 434 | 0x4b1618 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x4b1618 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x4b1618 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 437 | 0x4b1618 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e9, 8), (const, 0x28, 8) | inferred |
| 438 | 0x4b1620 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffc8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffc8, 8) | exact |
| 439 | 0x4b1620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f0, 8) | inferred |
| 440 | 0x4b1624 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x4b1624 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x28, 8) | inferred |
| 442 | 0x4b1628 | (register, 0x4048, 8) = int_right((unique, 0x10000d09, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10000d09, 8), (const, 0x1e, 8) | inferred |
| 443 | 0x4b1628 | (unique, 0x10000d09, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d09, 8) | (register, 0x4048, 8) | inferred |
| 444 | 0x4b162c | (unique, 0x29400, 8) = int_left((unique, 0x100001da, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x100001da, 8), (const, 0x1e, 8) | inferred |
| 445 | 0x4b162c | (unique, 0x29800, 8) = int_and((unique, 0x10000d11, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000d11, 8), (const, 0xffffffff80000000, 8) | inferred |
| 446 | 0x4b162c | (unique, 0x29900, 8) = int_or((unique, 0x10000162, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000162, 8), (unique, 0x29400, 8) | inferred |
| 447 | 0x4b162c | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 448 | 0x4b162c | (unique, 0x10000162, 8) = int_and((unique, 0x10000d19, 8), (const, 0x3fffffff, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000d19, 8), (const, 0x3fffffff, 8) | inferred |
| 449 | 0x4b162c | (unique, 0x100001da, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 450 | 0x4b162c | (unique, 0x10000d11, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d11, 8) | (register, 0x4050, 8) | inferred |
| 451 | 0x4b162c | (unique, 0x10000d19, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d19, 8) | (register, 0x4050, 8) | inferred |
| 452 | 0x4b1630 | *((unique, 0xc200, 8)) = (unique, 0x10000d21, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d21, 8) | exact |
| 453 | 0x4b1630 | (unique, 0x10000611, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x4b1630 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 455 | 0x4b1630 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000621, 8), (const, 0x28, 8) | inferred |
| 456 | 0x4b1630 | (unique, 0x10000d21, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d21, 8) | (register, 0x4050, 8) | inferred |
| 457 | 0x4b1634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x4b1634 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x28, 8) | inferred |
| 459 | 0x4b1638 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 460 | 0x4b1638 | (unique, 0x10000641, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000641, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 461 | 0x4b1638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000641, 8), (const, 0x51, 8) | inferred |
| 462 | 0x4b163c | (register, 0x4040, 8) = int_right((unique, 0x10000d29, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10000d29, 8), (const, 0x1f, 8) | inferred |
| 463 | 0x4b163c | (unique, 0x10000d29, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d29, 8) | (register, 0x4040, 8) | inferred |
| 464 | 0x4b1640 | (unique, 0x29400, 8) = int_left((unique, 0x100001fa, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x100001fa, 8), (const, 0x1f, 8) | inferred |
| 465 | 0x4b1640 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 466 | 0x4b1640 | (register, 0x4050, 8) = int_or((unique, 0x10000202, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x10000202, 8), (unique, 0x29900, 8) | inferred |
| 467 | 0x4b1640 | (unique, 0x100001fa, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 468 | 0x4b1640 | (unique, 0x10000202, 8) = int_and((unique, 0x10000d31, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000d31, 8), (const, 0xffffffff00000000, 8) | inferred |
| 469 | 0x4b1640 | (unique, 0x10000d31, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d31, 8) | (register, 0x4050, 8) | inferred |
| 470 | 0x4b1644 | *((unique, 0xc200, 8)) = (unique, 0x10000d39, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d39, 8) | exact |
| 471 | 0x4b1644 | (unique, 0x10000659, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x4b1644 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 473 | 0x4b1644 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000669, 8), (const, 0x28, 8) | inferred |
| 474 | 0x4b1644 | (unique, 0x10000d39, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d39, 8) | (register, 0x4050, 8) | inferred |
| 475 | 0x4b1648 | branch((ram, 0x4b1654, 1)) |  | (ram, 0x4b1654, 1) | inferred |
| 476 | 0x4b1648 | (unique, 0x10000c7d, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000c7d, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 477 | 0x4b164c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x4b164c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x674, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x674, 8) | inferred |
| 479 | 0x4b164c | (unique, 0x10000c81, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000c81, 4) | (register, 0x51a0, 4) | inferred |
| 480 | 0x4b1654 | (register, 0x51a0, 4) = phi((unique, 0x10000c7d, 4), (unique, 0x10000c81, 4), (unique, 0x10000c85, 4)) | (register, 0x51a0, 4) | (unique, 0x10000c7d, 4), (unique, 0x10000c81, 4), (unique, 0x10000c... | inferred |
| 481 | 0x4b1654 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 482 | 0x4b1654 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 483 | 0x4b1654 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 484 | 0x4b1654 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 485 | 0x4b1654 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 486 | 0x4b1654 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 487 | 0x4b1654 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 488 | 0x4b1654 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 489 | 0x4b1654 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 490 | 0x4b1654 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 491 | 0x4b1654 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 492 | 0x4b1654 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 493 | 0x4b1654 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 494 | 0x4b1654 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 495 | 0x4b1654 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 496 | 0x4b1654 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 497 | 0x4b1658 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 498 | 0x4b165c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 499 | 0x4b1660 | *((unique, 0xc000, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -336 | local_150 | undefined1 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4b12c8\n0x4b1340"]
    BB1["Block 1\n0x4b1340\n0x4b1340"]
    BB2["Block 2\n0x4b1344\n0x4b1350"]
    BB3["Block 3\n0x4b1350\n0x4b1350"]
    BB4["Block 4\n0x4b1350\n0x4b13d0"]
    BB5["Block 5\n0x4b13e4\n0x4b140c"]
    BB6["Block 6\n0x4b13d4\n0x4b13e0"]
    BB7["Block 7\n0x4b1410\n0x4b142c"]
    BB8["Block 8\n0x4b142c\n0x4b142c"]
    BB9["Block 9\n0x4b142c\n0x4b1468"]
    BB10["Block 10\n0x4b1478\n0x4b14bc"]
    BB11["Block 11\n0x4b14c0\n0x4b14f4"]
    BB12["Block 12\n0x4b1530\n0x4b1530"]
    BB13["Block 13\n0x4b14f8\n0x4b152c"]
    BB14["Block 14\n0x4b1534\n0x4b154c"]
    BB15["Block 15\n0x4b154c\n0x4b154c"]
    BB16["Block 16\n0x4b154c\n0x4b1580"]
    BB17["Block 17\n0x4b1590\n0x4b15d4"]
    BB18["Block 18\n0x4b15d8\n0x4b160c"]
    BB19["Block 19\n0x4b164c\n0x4b164c"]
    BB20["Block 20\n0x4b1610\n0x4b1648"]
    BB21["Block 21\n0x4b1654\n0x4b1734"]
    BB22["Block 22\n0x4b1754\n0x4b1758"]
    BB23["Block 23\n0x4b1738\n0x4b1750"]
    BB24["Block 24\n0x4b175c\n0x4b1778"]
    BB25["Block 25\n0x4b1778\n0x4b1778"]
    BB26["Block 26\n0x4b177c\n0x4b17a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b12c8 | 0x4b1340 | 0 | 2 |
| 1 | 0x4b1340 | 0x4b1340 | 1 | 1 |
| 2 | 0x4b1344 | 0x4b1350 | 2 | 2 |
| 3 | 0x4b1350 | 0x4b1350 | 1 | 1 |
| 4 | 0x4b1350 | 0x4b13d0 | 2 | 2 |
| 5 | 0x4b13e4 | 0x4b140c | 1 | 1 |
| 6 | 0x4b13d4 | 0x4b13e0 | 1 | 1 |
| 7 | 0x4b1410 | 0x4b142c | 2 | 2 |
| 8 | 0x4b142c | 0x4b142c | 1 | 1 |
| 9 | 0x4b142c | 0x4b1468 | 2 | 2 |
| 10 | 0x4b1478 | 0x4b14bc | 1 | 2 |
| 11 | 0x4b14c0 | 0x4b14f4 | 1 | 2 |
| 12 | 0x4b1530 | 0x4b1530 | 1 | 1 |
| 13 | 0x4b14f8 | 0x4b152c | 2 | 1 |
| 14 | 0x4b1534 | 0x4b154c | 3 | 2 |
| 15 | 0x4b154c | 0x4b154c | 1 | 1 |
| 16 | 0x4b154c | 0x4b1580 | 2 | 2 |
| 17 | 0x4b1590 | 0x4b15d4 | 1 | 2 |
| 18 | 0x4b15d8 | 0x4b160c | 1 | 2 |
| 19 | 0x4b164c | 0x4b164c | 1 | 1 |
| 20 | 0x4b1610 | 0x4b1648 | 2 | 1 |
| 21 | 0x4b1654 | 0x4b1734 | 3 | 2 |
| 22 | 0x4b1754 | 0x4b1758 | 1 | 1 |
| 23 | 0x4b1738 | 0x4b1750 | 1 | 1 |
| 24 | 0x4b175c | 0x4b1778 | 2 | 2 |
| 25 | 0x4b1778 | 0x4b1778 | 1 | 1 |
| 26 | 0x4b177c | 0x4b17a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4b12c8\n0x4b13d3"]
    BB1["Block 1\n0x4b13d4\n0x4b13e3"]
    BB2["Block 2\n0x4b13e4\n0x4b140f"]
    BB3["Block 3\n0x4b1410\n0x4b146b"]
    BB4["Block 4\n0x4b146c\n0x4b1477"]
    BB5["Block 5\n0x4b1478\n0x4b14bf"]
    BB6["Block 6\n0x4b14c0\n0x4b14f7"]
    BB7["Block 7\n0x4b14f8\n0x4b152f"]
    BB8["Block 8\n0x4b1530\n0x4b1533"]
    BB9["Block 9\n0x4b1534\n0x4b1583"]
    BB10["Block 10\n0x4b1584\n0x4b158f"]
    BB11["Block 11\n0x4b1590\n0x4b15d7"]
    BB12["Block 12\n0x4b15d8\n0x4b160f"]
    BB13["Block 13\n0x4b1610\n0x4b164b"]
    BB14["Block 14\n0x4b164c\n0x4b164f"]
    BB15["Block 15\n0x4b1650\n0x4b1653"]
    BB16["Block 16\n0x4b1654\n0x4b1737"]
    BB17["Block 17\n0x4b1738\n0x4b1753"]
    BB18["Block 18\n0x4b1754\n0x4b175b"]
    BB19["Block 19\n0x4b175c\n0x4b17a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b12c8 | 0x4b13d3 | 67 |
| 1 | 0x4b13d4 | 0x4b13e3 | 4 |
| 2 | 0x4b13e4 | 0x4b140f | 11 |
| 3 | 0x4b1410 | 0x4b146b | 23 |
| 4 | 0x4b146c | 0x4b1477 | 3 |
| 5 | 0x4b1478 | 0x4b14bf | 18 |
| 6 | 0x4b14c0 | 0x4b14f7 | 14 |
| 7 | 0x4b14f8 | 0x4b152f | 14 |
| 8 | 0x4b1530 | 0x4b1533 | 1 |
| 9 | 0x4b1534 | 0x4b1583 | 20 |
| 10 | 0x4b1584 | 0x4b158f | 3 |
| 11 | 0x4b1590 | 0x4b15d7 | 18 |
| 12 | 0x4b15d8 | 0x4b160f | 14 |
| 13 | 0x4b1610 | 0x4b164b | 15 |
| 14 | 0x4b164c | 0x4b164f | 1 |
| 15 | 0x4b1650 | 0x4b1653 | 1 |
| 16 | 0x4b1654 | 0x4b1737 | 57 |
| 17 | 0x4b1738 | 0x4b1753 | 7 |
| 18 | 0x4b1754 | 0x4b175b | 2 |
| 19 | 0x4b175c | 0x4b17a7 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 9 | 14 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a070, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e200, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e200, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100006c9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    DragCarToPoint["DragCarToPoint"]
    UpdateCarOnRails_caller["UpdateCarOnRails"]
    UpdateCarOnRails_caller --> DragCarToPoint
    ProcessLineSphere_callee["ProcessLineSphere"]
    DragCarToPoint -->|"call"| ProcessLineSphere_callee
    IsStoredPolyStillValidVerticalLine_callee["IsStoredPolyStillValidVerticalLine"]
    DragCarToPoint -->|"call"| IsStoredPolyStillValidVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DragCarToPoint -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DragCarToPoint -->|"call"| ProcessVerticalLine_callee
    IsStoredPolyStillValidVerticalLine_callee["IsStoredPolyStillValidVerticalLine"]
    DragCarToPoint -->|"call"| IsStoredPolyStillValidVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DragCarToPoint -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DragCarToPoint -->|"call"| ProcessVerticalLine_callee
    atanf_callee["atanf"]
    DragCarToPoint -->|"call"| atanf_callee
    cosf_callee["cosf"]
    DragCarToPoint -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DragCarToPoint -->|"call"| sinf_callee
    CrossProduct_callee["CrossProduct"]
    DragCarToPoint -->|"call"| CrossProduct_callee
    None_callee[""]
    DragCarToPoint --->|"indirect"| None_callee
    UpdateLightingFromStoredPolys_callee["UpdateLightingFromStoredPolys"]
    DragCarToPoint -->|"call"| UpdateLightingFromStoredPolys_callee
    CrossProduct_callee["CrossProduct"]
    DragCarToPoint -->|"call"| CrossProduct_callee
    None_callee[""]
    DragCarToPoint -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarOnRails` | `CCarCtrl` | `0x4b0b88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineSphere` | `CCollision` | `0x31a070` | `0x4b13cc` | No | Yes | ProcessLineSphere |
| `IsStoredPolyStillValidVerticalLine` | `CCollision` | `0x31e200` | `0x4b1464` | No | Yes | IsStoredPolyStillValidVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4b14b4` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4b14f0` | No | Yes | ProcessVerticalLine |
| `IsStoredPolyStillValidVerticalLine` | `CCollision` | `0x31e200` | `0x4b157c` | No | Yes | IsStoredPolyStillValidVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4b15cc` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4b1608` | No | Yes | ProcessVerticalLine |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x4b1664` | No | Yes | atanf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4b166c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4b1678` | No | Yes | sinf |
| `CrossProduct` | `—` | `0x31aad0` | `0x4b16e0` | No | Yes | CrossProduct |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4b1720` | Yes | No |  |
| `UpdateLightingFromStoredPolys` | `CVehicle` | `0x3292e0` | `0x4b172c` | No | Yes | UpdateLightingFromStoredPolys |
| `CrossProduct` | `—` | `0x31aad0` | `0x4b1764` | No | Yes | CrossProduct |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b1770` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871348` | — | — | INDIRECTION | No | Yes |
| `0x8b27e8` | — | — | DATA | No | Yes |
| `0x4b0f74` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

