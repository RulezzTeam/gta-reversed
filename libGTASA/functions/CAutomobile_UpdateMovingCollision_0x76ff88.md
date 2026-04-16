# Function: `UpdateMovingCollision`

> **Qualified Name:** `CAutomobile::UpdateMovingCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ff88` |
| **Signature** | `bool UpdateMovingCollision(CAutomobile * this, float fScriptControl)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 539 |
| **Body Range** | `0x76ff88` .. `0x7707f3` |

## Function Metadata

**Comment:**

Automobile.cpp:1215
DWARF DIE: 10caa90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool UpdateMovingCollision(CAutomobile * this, float fScriptControl)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ff88
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool UpdateMovingCollision(CAutomobile * this, float fScriptControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetCarGunUpDown @ 0x32be20 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetSpecialColModel @ 0x3227e0 | CVehicle
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Set @ 0x324640 | CColTrianglePlane
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CAutomobile * | CAutomobile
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
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: uint | uint
 * TYPE: RwFrame * | RwFrame
 * TYPE: CPad * | CPad
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: long | long
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColSphere * | CColSphere
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColModel * | CColModel
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:1215
   DWARF DIE: 10caa90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool UpdateMovingCollision(CAutomobile * this, float fScriptControl) */

bool __thiscall CAutomobile::UpdateMovingCollision(CAutomobile *this,float fScriptControl)

{
  float *pfVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  int16 iVar6;
  ushort uVar7;
  CPed *this_00;
  CPad *this_01;
  CColTrianglePlane *this_02;
  uint uVar8;
  RwFrame *pRVar9;
  CollisionVector *pCVar10;
  CColSphere *pCVar11;
  long lVar12;
  long lVar13;
  CColModel *pCVar14;
  CCollisionData *pCVar15;
  CCollisionData *pCVar16;
  long lVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float unaff_s9;
  float unaff_s10;
  CVector CVar25;
  CVector local_e0;
  CMatrix CStack_d0;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: CColModel * colModelDefault@[???]
                       Unresolved local var: CCollisionData * pColDataDefault@[???]
                       Unresolved local var: bool bMovedStuff@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float fCarGunUpDown@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector vecTempVertex@[???]
                       Unresolved local var: CVector vecPivot@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  iVar18 = (int)sVar4;
  if (sVar4 < 0x1e6) {
    if ((iVar18 == 0x196) || (iVar18 == 0x1bb)) goto LAB_00770004;
  }
  else if (((iVar18 - 0x1e6U < 0x2d) &&
           ((1L << ((ulong)(iVar18 - 0x1e6U) & 0x3f) & 0x104000000001U) != 0)) || (iVar18 == 0x250))
  {
LAB_00770004:
    this->m_nOldSuspensionHydraulics = this->m_nSuspensionHydraulics;
  }
  if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
    this_00 = (this->super_CVehicle).pDriver;
    if (this_00 == (CPed *)0x0) {
      return false;
    }
    bVar5 = CPed::IsPlayer(this_00);
    if (!bVar5) {
      return false;
    }
    if (CGameLogic::GameState != '\0') {
      return false;
    }
    this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)(this->super_CVehicle).pDriver);
    sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  }
  else {
    if (fScriptControl < 0.0) {
      return false;
    }
    if ((this->super_CVehicle).VehicleCreatedBy != '\x02') {
      return false;
    }
    this_01 = (CPad *)0x0;
    iVar18 = (int)sVar4;
    if (iVar18 < 0x1e6) {
      if ((iVar18 != 0x196) && (iVar18 != 0x1bb)) {
        return false;
      }
    }
    else if (((0x3a < iVar18 - 0x1e6U) ||
             ((1L << ((ulong)(iVar18 - 0x1e6U) & 0x3f) & 0x400104000000001U) == 0)) &&
            (iVar18 != 0x250)) {
      return false;
    }
  }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  if ((sVar4 == 0x220) || (sVar4 == 0x20c)) {
    this->m_nOldSuspensionHydraulics = this->m_nSuspensionHydraulics;
    if (0.0 <= fScriptControl) {
      fVar19 = (float)(int)DEFAULT_COLLISION_EXTENDLIMIT * fScriptControl;
    }
    else {
      if (this_01 == (CPad *)0x0) {
        return false;
      }
      iVar6 = CPad::GetCarGunUpDown(this_01,false,(CAutomobile *)0x0,2500.0,false);
      if (iVar6 < -10) {
        uVar2 = this->m_nSuspensionHydraulics;
        iVar18 = (int)DEFAULT_COLLISION_EXTENDLIMIT;
        uVar7 = CPad::GetCarGunUpDown(this_01,false,(CAutomobile *)0x0,2500.0,false);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Min(float v1, float v2) */
        fVar19 = (float)NEON_fminnm((float)iVar18,
                                    (float)(int)((uint)uVar2 -
                                                (int)(CTimer::ms_fTimeStep *
                                                      (float)(int)(-(uint)(uVar7 >> 0xf) &
                                                                   0xfffe0000 | (uint)uVar7 << 1) *
                                                      10.0 * 0.0078125)));
      }
      else {
        uVar2 = this->m_nSuspensionHydraulics;
        if (uVar2 == 0) {
          return false;
        }
        iVar6 = CPad::GetCarGunUpDown(this_01,false,(CAutomobile *)0x0,2500.0,false);
                    /* Begin: inline float GetTimeStep(void) */
        fVar19 = (float)(int)((uint)uVar2 -
                             (int)(CTimer::ms_fTimeStep * (float)(iVar6 + 100) * 10.0 * 0.0078125));
                    /* Begin: inline float Max(float v1, float v2) */
        if (fVar19 <= 0.0) {
          fVar19 = 0.0;
        }
      }
    }
    this->m_nSuspensionHydraulics = (UInt16)(int)fVar19;
    return false;
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar14 = CModelInfo::ms_modelInfoPtrs[sVar4]->m_pColModel;
  pCVar15 = pCVar14->m_pColData;
  bVar5 = CVehicle::GetSpecialColModel(&this->super_CVehicle);
  if (!bVar5) {
    return false;
  }
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  cVar3 = (this->super_CVehicle).m_nSpecialColModel;
  pCVar16 = CVehicle::m_aSpecialColModel[cVar3].m_pColData;
  if (this_01 == (CPad *)0x0) {
    fVar19 = 0.0;
    if (fScriptControl < 0.0) goto LAB_00770210;
LAB_0077033c:
    this->m_nOldSuspensionHydraulics = this->m_nSuspensionHydraulics;
    uVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    uVar8 = (uint)((float)(int)DEFAULT_COLLISION_EXTENDLIMIT * fScriptControl);
  }
  else {
    iVar6 = CPad::GetCarGunUpDown(this_01,true,this,(float)(int)DEFAULT_COLLISION_EXTENDLIMIT,false)
    ;
    fVar19 = (float)(int)iVar6;
    if (0.0 <= fScriptControl) goto LAB_0077033c;
LAB_00770210:
    this->m_nOldSuspensionHydraulics = this->m_nSuspensionHydraulics;
    if (this_01 == (CPad *)0x0) {
      return false;
    }
                    /* Begin: inline float Abs(float f) */
    if (ABS(fVar19) <= 10.0) {
      return false;
    }
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CMatrix matRot@[???]
                       Unresolved local var: float fMaxMovedColZ@[???]
                       Unresolved local var: float fMinMovedColZ@[???]
                       Begin: lexical_block_12_0
                       Unresolved local var: float fMoveRate@[???]
                       Unresolved local var: float fHydraulics@[???] */
    uVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
                    /* Begin: inline float GetTimeStep(void) */
    fVar23 = 10.0;
    if (fVar19 <= 0.0) {
      fVar23 = 20.0;
    }
    if (uVar2 != 0x212) {
      fVar23 = 10.0;
    }
    uVar8 = (int)(CTimer::ms_fTimeStep * fVar19 * fVar23 * 0.0078125) +
            (uint)this->m_nSuspensionHydraulics;
    uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
    if ((int)DEFAULT_COLLISION_EXTENDLIMIT <= (int)uVar8) {
      uVar8 = (uint)DEFAULT_COLLISION_EXTENDLIMIT;
    }
  }
  this->m_nSuspensionHydraulics = (UInt16)uVar8;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_d0.m_pRwMat = (RwMatrix *)0x0;
  CStack_d0.m_owner = 0;
  if (uVar2 < 0x1e6) {
    if (uVar2 != 0x196) {
      if ((uVar2 != 0x1bb) || (this->m_aCarNodes[0x14] == (RwFrame *)0x0)) goto LAB_00770494;
      fVar19 = -0.0001;
      goto LAB_007703c8;
    }
    if (((this->super_CVehicle).m_vehicleType != 1) || (this->m_aCarNodes[0x16] == (RwFrame *)0x0))
    goto LAB_00770494;
    CMatrix::SetRotateX(&CStack_d0,CMonsterTruck::DUMPER_COL_ANGLEMULT * (float)(uVar8 & 0xffff));
    pRVar9 = this->m_aCarNodes[0x16];
  }
  else if (uVar2 == 0x250) {
    if (this->m_aCarNodes[0x18] == (RwFrame *)0x0) goto LAB_00770494;
    CMatrix::SetRotateX(&CStack_d0,CPlane::ANDROM_COL_ANGLE_MULT * (float)(uVar8 & 0xffff));
    pRVar9 = this->m_aCarNodes[0x18];
  }
  else {
    if (uVar2 == 0x212) {
      if (this->m_aCarNodes[0x14] != (RwFrame *)0x0) {
        fScriptControl = 0.0;
        CMatrix::SetTranslate(&CStack_d0,0.0,0.0,(float)(uVar8 & 0xffff) * 0.0006);
        unaff_s9 = 0.0;
        unaff_s10 = 0.0;
      }
      goto LAB_00770494;
    }
    if ((uVar2 != 0x1e6) || (this->m_aCarNodes[0x14] == (RwFrame *)0x0)) goto LAB_00770494;
    fVar19 = 0.0002;
LAB_007703c8:
    CMatrix::SetRotateX(&CStack_d0,(float)(uVar8 & 0xffff) * fVar19);
    pRVar9 = this->m_aCarNodes[0x14];
  }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  fScriptControl = (pRVar9->modelling).pos.x;
  unaff_s9 = (pRVar9->modelling).pos.y;
  unaff_s10 = (pRVar9->modelling).pos.z;
LAB_00770494:
  sVar4 = pCVar16->m_nNoOfTriangles;
  if (sVar4 < 1) {
    fVar19 = -1000.0;
    fVar23 = 1000.0;
    this_02 = pCVar16->m_pTrianglePlaneArray;
  }
  else {
    fVar23 = 1000.0;
    fVar19 = -1000.0;
    lVar12 = 0;
    lVar13 = 0;
    do {
      if ((&pCVar16->m_pTriangleArray->m_nSurfaceType)[lVar12] == 'A') {
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
        pCVar10 = pCVar15->m_pTriCompressedVectorArray +
                  *(int *)((long)&pCVar15->m_pTriangleArray->m_nIndex1 + lVar12);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_e0.super_RwV3d.x = (pCVar10->super_RwV3d).x - fScriptControl;
        local_e0.super_RwV3d.y = (pCVar10->super_RwV3d).y - unaff_s9;
        local_e0.super_RwV3d.z = (pCVar10->super_RwV3d).z - unaff_s10;
        CVar25 = operator*(&CStack_d0,&local_e0);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar20 = unaff_s10 + CVar25.super_RwV3d.z;
                    /* Begin: inline void CompressTranslationVector(CollisionVector * cv, CVector *
                       v) */
        pCVar10 = pCVar16->m_pTriCompressedVectorArray +
                  *(int *)((long)&pCVar16->m_pTriangleArray->m_nIndex1 + lVar12);
        (pCVar10->super_RwV3d).x = fScriptControl + CVar25.super_RwV3d.x;
        (pCVar10->super_RwV3d).y = unaff_s9 + CVar25.super_RwV3d.y;
        (pCVar10->super_RwV3d).z = fVar20;
        fVar21 = fVar20;
        if ((fVar20 <= fVar19) && (fVar21 = fVar19, fVar20 < fVar23)) {
          fVar23 = fVar20;
        }
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
        pCVar10 = pCVar15->m_pTriCompressedVectorArray +
                  *(int *)((long)&pCVar15->m_pTriangleArray->m_nIndex2 + lVar12);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_e0.super_RwV3d.x = (pCVar10->super_RwV3d).x - fScriptControl;
        local_e0.super_RwV3d.y = (pCVar10->super_RwV3d).y - unaff_s9;
        local_e0.super_RwV3d.z = (pCVar10->super_RwV3d).z - unaff_s10;
        CVar25 = operator*(&CStack_d0,&local_e0);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar19 = unaff_s10 + CVar25.super_RwV3d.z;
                    /* Begin: inline void CompressTranslationVector(CollisionVector * cv, CVector *
                       v) */
        pCVar10 = pCVar16->m_pTriCompressedVectorArray +
                  *(int *)((long)&pCVar16->m_pTriangleArray->m_nIndex2 + lVar12);
        (pCVar10->super_RwV3d).x = fScriptControl + CVar25.super_RwV3d.x;
        (pCVar10->super_RwV3d).y = unaff_s9 + CVar25.super_RwV3d.y;
        (pCVar10->super_RwV3d).z = fVar19;
        fVar20 = fVar19;
        if ((fVar19 <= fVar21) && (fVar20 = fVar21, fVar19 < fVar23)) {
          fVar23 = fVar19;
        }
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
        pCVar10 = pCVar15->m_pTriCompressedVectorArray +
                  *(int *)((long)&pCVar15->m_pTriangleArray->m_nIndex3 + lVar12);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_e0.super_RwV3d.x = (pCVar10->super_RwV3d).x - fScriptControl;
        local_e0.super_RwV3d.y = (pCVar10->super_RwV3d).y - unaff_s9;
        local_e0.super_RwV3d.z = (pCVar10->super_RwV3d).z - unaff_s10;
        CVar25 = operator*(&CStack_d0,&local_e0);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar21 = unaff_s10 + CVar25.super_RwV3d.z;
                    /* Begin: inline void CompressTranslationVector(CollisionVector * cv, CVector *
                       v) */
        pCVar10 = pCVar16->m_pTriCompressedVectorArray +
                  *(int *)((long)&pCVar16->m_pTriangleArray->m_nIndex3 + lVar12);
        (pCVar10->super_RwV3d).x = fScriptControl + CVar25.super_RwV3d.x;
        (pCVar10->super_RwV3d).y = unaff_s9 + CVar25.super_RwV3d.y;
        (pCVar10->super_RwV3d).z = fVar21;
        fVar19 = fVar21;
        if ((fVar21 <= fVar20) && (fVar19 = fVar20, fVar21 < fVar23)) {
          fVar23 = fVar21;
        }
      }
      sVar4 = pCVar16->m_nNoOfTriangles;
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + 0x10;
    } while (lVar13 < sVar4);
    this_02 = pCVar16->m_pTrianglePlaneArray;
  }
  if (((this_02 != (CColTrianglePlane *)0x0) && (0 < sVar4)) &&
     (CColTrianglePlane::Set(this_02,pCVar16->m_pTriCompressedVectorArray,pCVar16->m_pTriangleArray)
     , 1 < pCVar16->m_nNoOfTriangles)) {
    lVar13 = 1;
    lVar12 = 0x10;
    lVar17 = 0x14;
    do {
      CColTrianglePlane::Set
                ((CColTrianglePlane *)
                 ((long)&(pCVar16->m_pTrianglePlaneArray->m_compressedNormal).super_RwV3d.x + lVar17
                 ),pCVar16->m_pTriCompressedVectorArray,
                 (CColTriangle *)((long)&pCVar16->m_pTriangleArray->m_nIndex1 + lVar12));
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + 0x10;
      lVar17 = lVar17 + 0x14;
    } while (lVar13 < pCVar16->m_nNoOfTriangles);
  }
  if (0 < pCVar16->m_nNoOfSpheres) {
    pCVar11 = pCVar16->m_pSphereArray;
    lVar12 = 0;
    lVar13 = 0;
    do {
      if ((&(pCVar11->m_data).m_nSurfaceType)[lVar12] == 'A') {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pfVar1 = (float *)((long)&(pCVar15->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x
                          + lVar12);
        local_e0.super_RwV3d.x = *pfVar1 - fScriptControl;
        local_e0.super_RwV3d.y = pfVar1[1] - unaff_s9;
        local_e0.super_RwV3d.z = pfVar1[2] - unaff_s10;
        CVar25 = operator*(&CStack_d0,&local_e0);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        pfVar1 = (float *)((long)&(pCVar16->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x
                          + lVar12);
        *pfVar1 = fScriptControl + CVar25.super_RwV3d.x;
        pfVar1[1] = unaff_s9 + CVar25.super_RwV3d.y;
        pfVar1[2] = unaff_s10 + CVar25.super_RwV3d.z;
        pCVar11 = pCVar16->m_pSphereArray;
        fVar22 = *(float *)((long)&(pCVar11->super_CSphere).m_vecCentre.super_RwV3d.z + lVar12);
        fVar24 = *(float *)((long)&(pCVar11->super_CSphere).m_fRadius + lVar12);
        fVar21 = fVar22 + fVar24;
        fVar20 = fVar23;
        if ((fVar21 <= fVar19) && (fVar20 = fVar22 - fVar24, fVar21 = fVar19, fVar23 <= fVar20))
        goto LAB_0077076c;
      }
      else {
LAB_0077076c:
        fVar21 = fVar19;
        fVar20 = fVar23;
      }
      fVar23 = fVar20;
      fVar19 = fVar21;
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + 0x14;
    } while (lVar13 < pCVar16->m_nNoOfSpheres);
  }
  if ((pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z < fVar19) {
    CVehicle::m_aSpecialColModel[cVar3].super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.z =
         fVar19;
  }
  if (fVar23 < (pCVar14->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z) {
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
    CVehicle::m_aSpecialColModel[cVar3].super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.z =
         fVar23;
  }
  CMatrix::~CMatrix(&CStack_d0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ff88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76ff88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76ff88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76ff88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76ffb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x76ffb4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ffb4` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76ffb4` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76ffb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b22, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76ffc0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Signed integer less-than (<) |
| 10 | `0x76ffc0` | **CBRANCH** | `` | `(ram, 0x76fff4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x76ffc0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x76ffc4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1e6, 4)` | Integer subtraction |
| 13 | `0x76ffc4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x76ffcc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| 15 | `0x76ffcc` | **CBRANCH** | `` | `(ram, 0x76ffe8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x76ffd4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 17 | `0x76ffd4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 18 | `0x76ffe0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x104000000001, 8)` | Bitwise AND |
| 19 | `0x76ffe4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x76ffe4` | **CBRANCH** | `` | `(ram, 0x770004, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76ffe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x250, 4)` | Integer equality comparison (==) |
| 22 | `0x76ffec` | **CBRANCH** | `` | `(ram, 0x770004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76fff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x196, 4)` | Integer equality comparison (==) |
| 24 | `0x76fff8` | **CBRANCH** | `` | `(ram, 0x770004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x76fffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bb, 4)` | Integer equality comparison (==) |
| 26 | `0x770000` | **CBRANCH** | `` | `(ram, 0x77000c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x770004` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x770004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x770008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 30 | `0x770008` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x770008` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x770008` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x770008` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x770008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x770008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77000c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x77000c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x77000c` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x77000c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x77000c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x77000c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x77000c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77000c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77000c` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77000c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b32, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x770010` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000e83, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 47 | `0x770010` | **CAST** | `(unique, 0x10000e83, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x770014` | **CBRANCH** | `` | `(ram, 0x77005c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 49 | `0x770018` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x770018` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x770018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77001c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x77001c` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x770020` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x770020` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x770020` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x770020` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x770020` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x770020` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x770020` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x770020` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x770020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x77002c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 64 | `0x77002c` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x77003c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82111, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x77003c` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x770040` | **LOAD** | `(unique, 0x10000e84, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x770040` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x770040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030b, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x770040` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e84, 8)` | Type cast without changing bit representation |
| 71 | `0x770044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x770044` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x770044` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x770044` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x770044` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x770044` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x770044` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x770044` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x770044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x770048` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x770048` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x770048` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x770048` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x770048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b42, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x770050` | **INT_EQUAL** | `(unique, 0x10000deb, 1)` | `(unique, 0x10000de9, 2), (const, 0x220, 2)` | Integer equality comparison (==) |
| 86 | `0x770054` | **CBRANCH** | `` | `(ram, 0x7700d4, 1), (unique, 0x10000deb, 1)` | Conditional branch based on boolean condition |
| 87 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000de9, 2)` | `(unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000dec, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000df4, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000df8, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000dfc, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000e00, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000e02, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000e06, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000e0a, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x770054` | **MULTIEQUAL** | `(unique, 0x10000e0b, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x77005c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 98 | `0x770064` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x770068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x770068` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x770068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032b, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x77006c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 103 | `0x770070` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x770074` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x77007c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x770084` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x1e6, 4)` | Signed integer less-than (<) |
| 107 | `0x770084` | **CBRANCH** | `` | `(ram, 0x7700bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x770088` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1e6, 4)` | Integer subtraction |
| 109 | `0x770088` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x770090` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3a, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 111 | `0x770090` | **CBRANCH** | `` | `(ram, 0x7700b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x770098` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 113 | `0x770098` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 114 | `0x7700a8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400104000000001, 8)` | Bitwise AND |
| 115 | `0x7700ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x7700ac` | **CBRANCH** | `` | `(ram, 0x7700cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7700b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x250, 4)` | Integer inequality comparison (!=) |
| 118 | `0x7700b4` | **CBRANCH** | `` | `(ram, 0x7700cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7700bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x196, 4)` | Integer inequality comparison (!=) |
| 120 | `0x7700c0` | **CBRANCH** | `` | `(ram, 0x7700cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7700c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bb, 4)` | Integer inequality comparison (!=) |
| 122 | `0x7700c8` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7700d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000de9, 2), (const, 0x20c, 2)` | Integer equality comparison (==) |
| 124 | `0x7700dc` | **CBRANCH** | `` | `(ram, 0x770198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7700e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x7700e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7700e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 128 | `0x7700e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 129 | `0x7700e8` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(unique, 0x10000e00, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7700e8` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(unique, 0x10000e02, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7700e8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(unique, 0x10000e06, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7700e8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(unique, 0x10000e0a, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7700e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000e0b, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7700e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7700ec` | **CBRANCH** | `` | `(ram, 0x770290, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7700f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 137 | `0x7700f0` | **CBRANCH** | `` | `(ram, 0x770328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x770110` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 139 | `0x770110` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x770110` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x770110` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x770110` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x770110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77011c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 2), (const, 0xfff6, 2)` | Signed integer less-than (<) |
| 145 | `0x77011c` | **CBRANCH** | `` | `(ram, 0x7702b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 146 | `0x770128` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 147 | `0x770128` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x770140` | **INT_SEXT** | `(register, 0x5000, 4)` | `(ram, 0x98cf0c, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x770144` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 150 | `0x77014c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 151 | `0x77014c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x77014c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x77014c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x77014c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x77014c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x770154` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 157 | `0x770154` | **INT_ZEXT** | `(unique, 0x66200, 4)` | `(unique, 0x10000205, 2)` | Zero-extend integer to a larger bit-width |
| 158 | `0x770154` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66200, 4)` | Two's complement negation (unary minus) |
| 159 | `0x770154` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffe0000, 4)` | Bitwise AND |
| 160 | `0x770154` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 161 | `0x770154` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 162 | `0x770154` | **INT_RIGHT** | `(unique, 0x10000205, 2)` | `(register, 0x4000, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x770158` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000e90, 4)` | P-code operation |
| 164 | `0x770158` | **CAST** | `(unique, 0x10000e90, 4)` | `(unique, 0x66b00, 4)` | Type cast without changing bit representation |
| 165 | `0x770168` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 166 | `0x77017c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 167 | `0x770180` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 168 | `0x770184` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 169 | `0x770188` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 170 | `0x770188` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 171 | `0x77018c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000e94, 4)` | P-code operation |
| 172 | `0x77018c` | **CAST** | `(unique, 0x10000e94, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 173 | `0x770190` | **CALLOTHER** | `(unique, 0x10000e98, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 174 | `0x770190` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e98, 4)` | Type cast without changing bit representation |
| 175 | `0x770194` | **BRANCH** | `` | `(ram, 0x7702ac, 1)` | Unconditional jump to target address |
| 176 | `0x770198` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000de9, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x7701a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x7701a8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7701a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000273, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7701ac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x7701ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7701b0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x7701b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7701b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3227e0, 8), (unique, 0x10000e9c, 8)` | Direct function call |
| 185 | `0x7701b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000df4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7701b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000df8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7701b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000dfc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7701b4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(unique, 0x10000e00, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7701b4` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(unique, 0x10000e02, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7701b4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(unique, 0x10000e06, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7701b4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(unique, 0x10000e0a, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7701b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000e0b, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7701b4` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x7701b8` | **CBRANCH** | `` | `(ram, 0x770328, 1), (unique, 0x10000de6, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7701b8` | **BOOL_NEGATE** | `(unique, 0x10000de6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 196 | `0x7701c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x7701c0` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7701c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035b, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7701c0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 200 | `0x7701c0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 201 | `0x7701c0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 202 | `0x7701d0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x7701d0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7701d0` | **PTRADD** | `(unique, 0x10000613, 8)` | `(unique, 0x1000029b, 8), (register, 0x40b0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7701d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000613, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7701d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x7701d4` | **CBRANCH** | `` | `(ram, 0x770330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7701f4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(ram, 0x98cf0c, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x7701f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 210 | `0x7701fc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x1, 1), (regist...` | Direct function call |
| 211 | `0x7701fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7701fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7701fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7701fc` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7701fc` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7701fc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7701fc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7701fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x770200` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x770204` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 221 | `0x770208` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 222 | `0x77020c` | **CBRANCH** | `` | `(ram, 0x77033c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x770210` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 224 | `0x770210` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x770210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x770210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x770210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x770210` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x770210` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x770210` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x770210` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x770210` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x770210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x770218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 235 | `0x770218` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 236 | `0x770218` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x770218` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x770218` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x770218` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x770218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x770218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x77021c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 243 | `0x77021c` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x770220` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 245 | `0x77022c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 246 | `0x77022c` | **CBRANCH** | `` | `(ram, 0x7707cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x770230` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 248 | `0x770230` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x770230` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x770230` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x770230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b52, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x770244` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 253 | `0x770244` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 254 | `0x770244` | **CBRANCH** | `` | `(ram, 0x770248, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x770244` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 256 | `0x770248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x212, 2)` | Integer inequality comparison (!=) |
| 257 | `0x770248` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x770250` | **CBRANCH** | `` | `(ram, 0x770254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x770250` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 260 | `0x770254` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x77025c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 262 | `0x770268` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 263 | `0x77026c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 264 | `0x770274` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 265 | `0x770278` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer addition |
| 266 | `0x77027c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000ea4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 267 | `0x77027c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 268 | `0x77027c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x23d00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 269 | `0x77027c` | **CAST** | `(unique, 0x10000ea4, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 270 | `0x770280` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0x98cf0c, 2)` | Sign-extend integer to a larger bit-width |
| 271 | `0x770284` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x770288` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4058, 4), (unique, 0x10000ea8, 4)` | Signed integer less-than-or-equal (<=) |
| 273 | `0x770288` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 274 | `0x770288` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0x98cf0c, 2)` | Sign-extend integer to a larger bit-width |
| 275 | `0x770288` | **CAST** | `(unique, 0x10000ea8, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 276 | `0x7702a0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(ram, 0x98cf0c, 2)` | Sign-extend integer to a larger bit-width |
| 277 | `0x7702a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 278 | `0x7702a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 279 | `0x7702ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 280 | `0x7702ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7702ac` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7702ac` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7702ac` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7702ac` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7702ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7702b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 287 | `0x7702b0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x7702b0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7702b0` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7702b0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7702b0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7702b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7702b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7702b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 295 | `0x7702b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7702bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 297 | `0x7702bc` | **CBRANCH** | `` | `(ram, 0x770328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7702bc` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 299 | `0x7702d4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 300 | `0x7702d4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7702d4` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7702d4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7702d4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7702d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7702e4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 306 | `0x7702e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x64, 4)` | Integer addition |
| 307 | `0x7702fc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 308 | `0x770300` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 309 | `0x770304` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 310 | `0x770308` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 311 | `0x77030c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 312 | `0x770310` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 313 | `0x770314` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000e8c, 4)` | P-code operation |
| 314 | `0x770314` | **CAST** | `(unique, 0x10000e8c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 315 | `0x770320` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 316 | `0x770320` | **CBRANCH** | `` | `(ram, 0x770324, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x770320` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x770330` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x770334` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 320 | `0x770338` | **CBRANCH** | `` | `(ram, 0x770210, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 321 | `0x77033c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 322 | `0x77033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x77033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x77033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x77033c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x77033c` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x77033c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x77033c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x77033c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x77033c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x77034c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 332 | `0x77034c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x77034c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x77034c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x77034c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x77034c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x77034c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x770354` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 339 | `0x770354` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x770354` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x770354` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x770354` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b62, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x770358` | **INT_SEXT** | `(register, 0x5000, 4)` | `(ram, 0x98cf0c, 2)` | Sign-extend integer to a larger bit-width |
| 344 | `0x77035c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 345 | `0x770360` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 346 | `0x770364` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 347 | `0x770368` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x2b900, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x770368` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x770368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x770368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x770368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x770368` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x770368` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x770368` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x770368` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x770368` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x77036c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 358 | `0x77036c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x77036c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x77036c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x77036c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x77036c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x77036c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x770370` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x770374` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x770378` | **INT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4a500, 2), (const, 0x1e6, 2)` | Unsigned integer less-than (<) |
| 367 | `0x770378` | **CBRANCH** | `` | `(ram, 0x7703a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x77037c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| 369 | `0x770380` | **CBRANCH** | `` | `(ram, 0x7703e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x770384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 371 | `0x770388` | **CBRANCH** | `` | `(ram, 0x770414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 372 | `0x77038c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e6, 2)` | Integer inequality comparison (!=) |
| 373 | `0x770390` | **CBRANCH** | `` | `(ram, 0x770494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x770394` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x770394` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x770394` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003cb, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x770398` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 378 | `0x770398` | **CBRANCH** | `` | `(ram, 0x770494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 379 | `0x7703a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 380 | `0x7703a4` | **BRANCH** | `` | `(ram, 0x7703c8, 1)` | Unconditional jump to target address |
| 381 | `0x7703a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x196, 2)` | Integer inequality comparison (!=) |
| 382 | `0x7703ac` | **CBRANCH** | `` | `(ram, 0x770450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x7703b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1bb, 2)` | Integer inequality comparison (!=) |
| 384 | `0x7703b4` | **CBRANCH** | `` | `(ram, 0x770494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7703b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x7703b8` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7703b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003db, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x7703bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 389 | `0x7703bc` | **CBRANCH** | `` | `(ram, 0x770494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 390 | `0x7703c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xb8d1b717, 4)` | Direct copy/assignment of a value |
| 391 | `0x7703c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 392 | `0x7703c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7703cc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x7703cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 395 | `0x7703d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 396 | `0x7703d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7703d8` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 398 | `0x7703d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7703d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7703d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7703d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7703d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7703d8` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7703d8` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7703d8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7703d8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7703d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7703dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x7703dc` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7703dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003f3, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7703e0` | **BRANCH** | `` | `(ram, 0x770488, 1)` | Unconditional jump to target address |
| 412 | `0x7703e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x7703e4` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7703e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000403, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x7703e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 416 | `0x7703e8` | **CBRANCH** | `` | `(ram, 0x770494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7703f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 418 | `0x7703f8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x7703f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 420 | `0x7703fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x770404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc20, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 422 | `0x770408` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 423 | `0x770408` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x770408` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x770408` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x770408` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x770408` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x770408` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x770408` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x770408` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x770408` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x770408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x77040c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x77040c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x77040c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000041b, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x770410` | **BRANCH** | `` | `(ram, 0x770488, 1)` | Unconditional jump to target address |
| 437 | `0x770414` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x770414` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x770414` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000042b, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x770418` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 441 | `0x770418` | **CBRANCH** | `` | `(ram, 0x770494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 442 | `0x770424` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 443 | `0x770428` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 444 | `0x770428` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 445 | `0x77042c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x770430` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3a1d4952, 4)` | Floating-point multiplication |
| 447 | `0x77043c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 448 | `0x770440` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 449 | `0x770440` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x770440` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x770440` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x770440` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x770440` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x770440` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x770440` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x770440` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x770440` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x770440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x770444` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 460 | `0x770448` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 461 | `0x77044c` | **BRANCH** | `` | `(ram, 0x770494, 1)` | Unconditional jump to target address |
| 462 | `0x770450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x770450` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x770450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000443, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x770454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 466 | `0x770458` | **CBRANCH** | `` | `(ram, 0x770494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x77045c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x77045c` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x77045c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000453, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x770460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 471 | `0x770460` | **CBRANCH** | `` | `(ram, 0x770494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x77046c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 473 | `0x770470` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 474 | `0x770470` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 475 | `0x770474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x77047c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc14, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 477 | `0x770480` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 478 | `0x770480` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x770480` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x770480` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x770480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x770480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x770480` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x770480` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x770480` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x770480` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x770480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x770484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x770484` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x770484` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000046b, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x770488` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 492 | `0x770488` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 493 | `0x770488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x770488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x770488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x770488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x770488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x770488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x770488` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x770488` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x770488` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x770488` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x770488` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x770488` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x770488` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x770488` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x770488` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000047b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x770488` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000493, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x770488` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000760, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x77048c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x77048c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x77048c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100004a3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x77048c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000770, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x770490` | **BRANCH** | `` | `(ram, 0x770494, 1)` | Unconditional jump to target address |
| 515 | `0x770494` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 516 | `0x770494` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x770494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x770494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x770494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x770494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x770494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x770494` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x770494` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x770494` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x770494` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x770494` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x770494` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x770494` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x770494` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7704a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 531 | `0x7704a4` | **CBRANCH** | `` | `(ram, 0x770660, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 532 | `0x7704a8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 533 | `0x7704ac` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 534 | `0x7704b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 535 | `0x7704b4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 536 | `0x7704bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 537 | `0x7704bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7704bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7704bc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7704bc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7704bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7704bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7704bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7704bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7704bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7704bc` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7704bc` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7704bc` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7704bc` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7704bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7704bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7704c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 553 | `0x7704c4` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7704c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a0, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x7704c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 556 | `0x7704cc` | **CBRANCH** | `` | `(ram, 0x77063c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 557 | `0x7704cc` | **COPY** | `(unique, 0x10000e33, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 558 | `0x7704cc` | **COPY** | `(unique, 0x10000e5f, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 559 | `0x7704d0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 560 | `0x7704d0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 561 | `0x7704d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7704d0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7704d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7704dc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 565 | `0x7704dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 566 | `0x7704dc` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7704dc` | **INT_ADD** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000eac, 8), (register, 0x4098, 8)` | Integer addition |
| 568 | `0x7704dc` | **CAST** | `(unique, 0x10000eac, 8)` | `(unique, 0x100007c0, 8)` | Type cast without changing bit representation |
| 569 | `0x7704dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000eb4, 8)` | Type cast without changing bit representation |
| 570 | `0x7704e4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x7704e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b82, 8)` | Load value from memory address |
| 572 | `0x7704e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 573 | `0x7704e8` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7704e8` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7704e8` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7704e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7704ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x7704ec` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7704ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7704f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 581 | `0x7704f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 582 | `0x7704f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 583 | `0x770504` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 584 | `0x770504` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x770504` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x770504` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x770504` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x770504` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x770504` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x770504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x770504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x770504` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x770504` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x770504` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x770504` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x770504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x770508` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 598 | `0x770508` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 599 | `0x770508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x770508` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x77050c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 602 | `0x770510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 603 | `0x770514` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 604 | `0x770518` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 605 | `0x770518` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 606 | `0x770518` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x770518` | **INT_ADD** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000ebc, 8), (register, 0x4098, 8)` | Integer addition |
| 608 | `0x770518` | **CAST** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000810, 8)` | Type cast without changing bit representation |
| 609 | `0x770518` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ec4, 8)` | Type cast without changing bit representation |
| 610 | `0x770520` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x770524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b9a, 8), (register, 0x5060, 4)` | Store value to memory address |
| 612 | `0x770524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 613 | `0x770524` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x770524` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x770524` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x770524` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x770524` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x770524` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x770524` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x770524` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x770524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x770524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x770524` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x770524` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x770524` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(unique, 0x10000828, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x770524` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000830, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x770528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 628 | `0x770528` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x770528` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x770528` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x770528` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x770528` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x770528` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x770528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000840, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x77052c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 636 | `0x77052c` | **CBRANCH** | `` | `(ram, 0x770538, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 637 | `0x77052c` | **COPY** | `(unique, 0x10000e5b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 638 | `0x770538` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 639 | `0x77053c` | **CBRANCH** | `` | `(ram, 0x770544, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 640 | `0x77053c` | **COPY** | `(unique, 0x10000e17, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 641 | `0x77053c` | **COPY** | `(unique, 0x10000e53, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 642 | `0x770540` | **COPY** | `(unique, 0x10000e1b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 643 | `0x770544` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 644 | `0x770544` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 645 | `0x770544` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000e17, 4), (unique, 0x10000e1b, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x770544` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000e53, 4), (unique, 0x10000e53, 4), (unique, 0x10000e5b...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x770544` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x770544` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x770548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x770554` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 651 | `0x770554` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 652 | `0x770554` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x770554` | **INT_ADD** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ecc, 8), (register, 0x4098, 8)` | Integer addition |
| 654 | `0x770554` | **CAST** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000870, 8)` | Type cast without changing bit representation |
| 655 | `0x770554` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ed4, 8)` | Type cast without changing bit representation |
| 656 | `0x77055c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x770560` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb2, 8)` | Load value from memory address |
| 658 | `0x770560` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 659 | `0x770560` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x770560` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x770560` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x770560` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000890, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x770564` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 664 | `0x770564` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x770564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x770568` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 667 | `0x77056c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 668 | `0x770570` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 669 | `0x77057c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 670 | `0x77057c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 671 | `0x77057c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 672 | `0x77057c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x77057c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x77057c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x77057c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x77057c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x77057c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x77057c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x77057c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x77057c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x77057c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x77057c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x770580` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 684 | `0x770580` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 685 | `0x770580` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x770580` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x770584` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 688 | `0x770588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 689 | `0x77058c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 690 | `0x770594` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 691 | `0x770594` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 692 | `0x770594` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x770594` | **INT_ADD** | `(unique, 0x10000ee4, 8)` | `(unique, 0x10000edc, 8), (register, 0x4098, 8)` | Integer addition |
| 694 | `0x770594` | **CAST** | `(unique, 0x10000edc, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 695 | `0x770594` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee4, 8)` | Type cast without changing bit representation |
| 696 | `0x77059c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x7705a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bca, 8), (register, 0x5060, 4)` | Store value to memory address |
| 698 | `0x7705a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 699 | `0x7705a0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7705a0` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7705a0` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7705a0` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7705a0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7705a0` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7705a0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7705a0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7705a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7705a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7705a0` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7705a0` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7705a0` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x100008e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7705a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7705a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 714 | `0x7705a4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7705a4` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7705a4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7705a4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7705a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7705a4` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7705a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000900, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7705a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 722 | `0x7705a8` | **CBRANCH** | `` | `(ram, 0x7705b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 723 | `0x7705a8` | **COPY** | `(unique, 0x10000e2f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 724 | `0x7705b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 725 | `0x7705b8` | **CBRANCH** | `` | `(ram, 0x7705c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 726 | `0x7705b8` | **COPY** | `(unique, 0x10000e1f, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 727 | `0x7705b8` | **COPY** | `(unique, 0x10000e27, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 728 | `0x7705bc` | **COPY** | `(unique, 0x10000e23, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 729 | `0x7705c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 730 | `0x7705c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 731 | `0x7705c0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000e1f, 4), (unique, 0x10000e23, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7705c0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000e27, 4), (unique, 0x10000e27, 4), (unique, 0x10000e2f...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7705c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7705c0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7705c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7705d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 737 | `0x7705d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 738 | `0x7705d0` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7705d0` | **INT_ADD** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000eec, 8), (register, 0x4098, 8)` | Integer addition |
| 740 | `0x7705d0` | **CAST** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000930, 8)` | Type cast without changing bit representation |
| 741 | `0x7705d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ef4, 8)` | Type cast without changing bit representation |
| 742 | `0x7705d8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x7705dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be2, 8)` | Load value from memory address |
| 744 | `0x7705dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 745 | `0x7705dc` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7705dc` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7705dc` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7705dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000950, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7705e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 750 | `0x7705e0` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7705e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000960, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7705e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 753 | `0x7705e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 754 | `0x7705ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 755 | `0x7705f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 756 | `0x7705f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x7705f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 758 | `0x7705f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 759 | `0x7705f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7705f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7705f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7705f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7705f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7705f8` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7705f8` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7705f8` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7705f8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7705f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7705fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 770 | `0x7705fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 771 | `0x7705fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7705fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x770600` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 774 | `0x770604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 775 | `0x770608` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 776 | `0x770610` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 777 | `0x770610` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 778 | `0x770610` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x770610` | **INT_ADD** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000efc, 8), (register, 0x4098, 8)` | Integer addition |
| 780 | `0x770610` | **CAST** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000990, 8)` | Type cast without changing bit representation |
| 781 | `0x770610` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f04, 8)` | Type cast without changing bit representation |
| 782 | `0x770618` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x77061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfa, 8), (register, 0x5060, 4)` | Store value to memory address |
| 784 | `0x77061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 785 | `0x77061c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x77061c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x77061c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x77061c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x77061c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x77061c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x77061c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x77061c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x77061c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x77061c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x77061c` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x77061c` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x77061c` | **PTRSUB** | `(unique, 0x10000bfa, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x77061c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100009b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x770620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 800 | `0x770620` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x770620` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x770620` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x770620` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x770620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x770620` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x770620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x770624` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 808 | `0x770624` | **CBRANCH** | `` | `(ram, 0x770630, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 809 | `0x770624` | **COPY** | `(unique, 0x10000e3f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 810 | `0x770630` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 811 | `0x770634` | **CBRANCH** | `` | `(ram, 0x77063c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 812 | `0x770634` | **COPY** | `(unique, 0x10000e37, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 813 | `0x770634` | **COPY** | `(unique, 0x10000e63, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 814 | `0x770638` | **COPY** | `(unique, 0x10000e67, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 815 | `0x77063c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 816 | `0x77063c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 817 | `0x77063c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000e33, 4), (unique, 0x10000e37, 4), (unique, 0x10000e37...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x77063c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000e5f, 4), (unique, 0x10000e63, 4), (unique, 0x10000e67...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x77063c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x77063c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x77063c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x77063c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x77063c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x77063c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x77063c` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x77063c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x77063c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x77063c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x77063c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x770640` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 831 | `0x770644` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 832 | `0x77064c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 833 | `0x77064c` | **CBRANCH** | `` | `(ram, 0x7704bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 834 | `0x770654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 835 | `0x770654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x770660` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 837 | `0x770664` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 838 | `0x770668` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 839 | `0x770668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x77066c` | **INT_NOTEQUAL** | `(unique, 0x10000665, 1)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 841 | `0x77066c` | **CBRANCH** | `` | `(ram, 0x7706c8, 1), (unique, 0x10000665, 1)` | Conditional branch based on boolean condition |
| 842 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000653, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4c100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000655, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000659, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000666, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x1000066a, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x1000066e, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000672, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x1000067a, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x1000067e, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000680, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000684, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000688, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x77066c` | **MULTIEQUAL** | `(unique, 0x10000689, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x770678` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x10000653, 2)` | Signed integer less-than (<) |
| 857 | `0x770678` | **CBRANCH** | `` | `(ram, 0x7706c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 858 | `0x77067c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 859 | `0x77067c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 860 | `0x77067c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x77067c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x770680` | **CALL** | `` | `(ram, 0x324640, 8), (unique, 0x1000065d, 8), (unique, 0x48400, 8), (u...` | Direct function call |
| 863 | `0x770680` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000666, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x770680` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000066a, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x770680` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000066e, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x770680` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000672, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x770680` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000067a, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x770680` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(unique, 0x1000067e, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x770680` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(unique, 0x10000680, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x770680` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(unique, 0x10000684, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x770680` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(unique, 0x10000688, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x770680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000689, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x770684` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 874 | `0x770684` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x77068c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 876 | `0x77068c` | **CBRANCH** | `` | `(ram, 0x7706c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 877 | `0x770690` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 878 | `0x770694` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 879 | `0x770698` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 880 | `0x77069c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 881 | `0x77069c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 882 | `0x77069c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x77069c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x77069c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x77069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x77069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x77069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x77069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x77069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x77069c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x77069c` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x77069c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x77069c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x77069c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x77069c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x77069c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x7706a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 898 | `0x7706a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7706a4` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7706a4` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(unique, 0x10000a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x7706a4` | **PTRSUB** | `(unique, 0x10000ce2, 8)` | `(unique, 0x10000c12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x7706a4` | **INT_ADD** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000f0c, 8), (register, 0x40d0, 8)` | Integer addition |
| 903 | `0x7706a4` | **CAST** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000ce2, 8)` | Type cast without changing bit representation |
| 904 | `0x7706a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f14, 8)` | Type cast without changing bit representation |
| 905 | `0x7706a8` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x7706a8` | **INT_ADD** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000f1c, 8), (register, 0x40a0, 8)` | Integer addition |
| 907 | `0x7706a8` | **CAST** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000a28, 8)` | Type cast without changing bit representation |
| 908 | `0x7706a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f24, 8)` | Type cast without changing bit representation |
| 909 | `0x7706ac` | **CALL** | `` | `(ram, 0x324640, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 910 | `0x7706ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7706ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7706ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7706ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7706ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7706ac` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7706ac` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7706ac` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7706ac` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7706ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7706b0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 921 | `0x7706b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 922 | `0x7706b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x7706b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 924 | `0x7706b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 925 | `0x7706bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Integer addition |
| 926 | `0x7706c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 927 | `0x7706c4` | **CBRANCH** | `` | `(ram, 0x77069c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 928 | `0x7706c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a40, 8)` | Load value from memory address |
| 929 | `0x7706c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000666, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7706c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000066a, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7706c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000066e, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7706c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000672, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7706c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000067a, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7706c8` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(unique, 0x1000067e, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7706c8` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(unique, 0x10000680, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7706c8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(unique, 0x10000684, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7706c8` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(unique, 0x10000688, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7706c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000689, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7706c8` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x7706d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 941 | `0x7706d0` | **CBRANCH** | `` | `(ram, 0x77078c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 942 | `0x7706d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 943 | `0x7706d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x7706d8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 945 | `0x7706dc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 946 | `0x7706e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7706e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7706e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7706e0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000655, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7706e0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000659, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7706e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7706e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7706e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7706e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7706e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7706e0` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x7706e0` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7706e0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7706e0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7706e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7706e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 962 | `0x7706e4` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x7706e4` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000a60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x7706e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c22, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x7706e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 966 | `0x7706ec` | **CBRANCH** | `` | `(ram, 0x77076c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 967 | `0x7706f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 968 | `0x7706f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7706f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x7706fc` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x7706fc` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000a78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x7706fc` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(unique, 0x10000c32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x7706fc` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000cf2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x7706fc` | **INT_ADD** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000f2c, 8), (register, 0x4098, 8)` | Integer addition |
| 975 | `0x7706fc` | **CAST** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000d62, 8)` | Type cast without changing bit representation |
| 976 | `0x7706fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f34, 8)` | Type cast without changing bit representation |
| 977 | `0x770700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 978 | `0x770700` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 979 | `0x770700` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x770704` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 981 | `0x770704` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x770708` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 983 | `0x77070c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 984 | `0x770710` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 985 | `0x77071c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 986 | `0x77071c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 987 | `0x77071c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 988 | `0x77071c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 989 | `0x77071c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x77071c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x77071c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x77071c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x77071c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x77071c` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x77071c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x77071c` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x77071c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x77071c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x770720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1000 | `0x770720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x770724` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1002 | `0x770728` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1003 | `0x77072c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1004 | `0x770730` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x770730` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(unique, 0x10000a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x770730` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(unique, 0x10000c42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x770730` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(unique, 0x10000d02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x770730` | **INT_ADD** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000f3c, 8), (register, 0x4098, 8)` | Integer addition |
| 1009 | `0x770730` | **CAST** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000d72, 8)` | Type cast without changing bit representation |
| 1010 | `0x770730` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f44, 8)` | Type cast without changing bit representation |
| 1011 | `0x770734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1012 | `0x770734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1013 | `0x770734` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x770734` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x770734` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x770734` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x770734` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x770734` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x770734` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x770734` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x770734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x770734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x770734` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1024 | `0x770738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1025 | `0x770738` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x770738` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x770738` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x770738` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x770738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x770738` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x77073c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1032 | `0x77073c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x770744` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1034 | `0x770744` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1035 | `0x770744` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x770744` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x770744` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(unique, 0x10000ab8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x770744` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000ac8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x770744` | **INT_ADD** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000f5c, 8), (register, 0x4098, 8)` | Integer addition |
| 1040 | `0x770744` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(unique, 0x10000c52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x770744` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(unique, 0x10000d12, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x770744` | **INT_ADD** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000f4c, 8), (register, 0x4098, 8)` | Integer addition |
| 1043 | `0x770744` | **CAST** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000d8a, 8)` | Type cast without changing bit representation |
| 1044 | `0x770744` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000f54, 8)` | Type cast without changing bit representation |
| 1045 | `0x770744` | **CAST** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000c6a, 8)` | Type cast without changing bit representation |
| 1046 | `0x770744` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f64, 8)` | Type cast without changing bit representation |
| 1047 | `0x770748` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1048 | `0x770750` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 1049 | `0x770750` | **CBRANCH** | `` | `(ram, 0x770760, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x770750` | **COPY** | `(unique, 0x10000e4b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1051 | `0x770750` | **COPY** | `(unique, 0x10000e73, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1052 | `0x770760` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1053 | `0x770764` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1054 | `0x770768` | **CBRANCH** | `` | `(ram, 0x770770, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x770768` | **COPY** | `(unique, 0x10000e43, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1056 | `0x770768` | **COPY** | `(unique, 0x10000e6b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1057 | `0x77076c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x77076c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x77076c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x77076c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x77076c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x77076c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x77076c` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x77076c` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x77076c` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x77076c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x77076c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x77076c` | **COPY** | `(unique, 0x10000e47, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1069 | `0x77076c` | **COPY** | `(unique, 0x10000e6f, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1070 | `0x770770` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ad8, 8)` | Load value from memory address |
| 1071 | `0x770770` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1072 | `0x770770` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x770770` | **MULTIEQUAL** | `(unique, 0x10000e4f, 4)` | `(unique, 0x10000e43, 4), (unique, 0x10000e47, 4), (unique, 0x10000e4b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x770770` | **MULTIEQUAL** | `(unique, 0x10000e77, 4)` | `(unique, 0x10000e6b, 4), (unique, 0x10000e6f, 4), (unique, 0x10000e73...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x770770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x770770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x770770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x770770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x770770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x770770` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x770770` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x770770` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x770770` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x770770` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x770770` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x770770` | **COPY** | `(register, 0x5160, 4)` | `(unique, 0x10000e4f, 4)` | Direct copy/assignment of a value |
| 1087 | `0x770770` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000e77, 4)` | Direct copy/assignment of a value |
| 1088 | `0x770774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1089 | `0x770778` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Integer addition |
| 1090 | `0x770784` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 1091 | `0x770784` | **CBRANCH** | `` | `(ram, 0x7706e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x770790` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x770790` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000655, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x770790` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000659, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x770790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x770790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x770790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x770790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x770790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x770790` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x770790` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x770790` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x770790` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x770790` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x770790` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x770790` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(unique, 0x10000ae0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x770790` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0x10000c7a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x770790` | **PTRSUB** | `(unique, 0x10000d9a, 8)` | `(unique, 0x10000d22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x770790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x770798` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 1111 | `0x770798` | **CBRANCH** | `` | `(ram, 0x7707a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x7707a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1113 | `0x7707a4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7707a4` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7707a4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7707a4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7707a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7707a4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x7707a4` | **PTRADD** | `(unique, 0x10000623, 8)` | `(unique, 0x1000028b, 8), (register, 0x40b0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x7707a4` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x7707a4` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x7707a4` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000af0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x7707a4` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(unique, 0x10000c8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x7707a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d32, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7707a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1126 | `0x7707a8` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7707a8` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7707a8` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7707a8` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7707a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7707a8` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x7707a8` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0x10000b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x7707a8` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(unique, 0x10000c9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x7707a8` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(unique, 0x10000d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x7707a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x7707ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1137 | `0x7707b0` | **CBRANCH** | `` | `(ram, 0x7707c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x7707bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1139 | `0x7707bc` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7707bc` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7707bc` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7707bc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7707bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7707bc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x7707bc` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000027b, 8), (register, 0x40b0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x7707bc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x7707bc` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x7707bc` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(unique, 0x10000b10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x7707bc` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(unique, 0x10000caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x7707bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d52, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x7707c0` | **MULTIEQUAL** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7707c0` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7707c0` | **MULTIEQUAL** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (ram, 0x98dc20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7707c0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7707c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7707c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x7707c4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1158 | `0x7707c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7707c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7707c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7707c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7707c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7707c4` | **INDIRECT** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7707c4` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7707c4` | **INDIRECT** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7707c4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7707c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7707cc` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1169 | `0x7707cc` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1170 | `0x7707cc` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1171 | `0x7707cc` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1172 | `0x7707cc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1173 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1174 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1175 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1176 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1177 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1178 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1179 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1180 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1181 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1182 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1183 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1184 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1185 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1186 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1187 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1188 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1189 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1190 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1191 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1192 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1193 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1194 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1195 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1196 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1197 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1198 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1199 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1200 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1201 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1202 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1203 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1204 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1205 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1206 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1207 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1208 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1209 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1210 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1211 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1212 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1213 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1214 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1215 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1216 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1217 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1218 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1219 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1220 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1221 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1222 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1223 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1224 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1225 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1226 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1227 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1228 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1229 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1230 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1231 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1232 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1233 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1234 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1235 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1236 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1237 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1238 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1239 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1240 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1241 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1242 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1243 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1244 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1245 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1246 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1247 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1248 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1249 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1250 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1251 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1252 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1253 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1254 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1255 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1256 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1257 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1258 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1259 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1260 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1261 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1262 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1263 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1264 | `0x7707f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1265 | `0x7707f0` | **COPY** | `(ram, 0x98cf0c, 2)` | `(ram, 0x98cf0c, 2)` | Direct copy/assignment of a value |
| 1266 | `0x7707f0` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |
| 1267 | `0x7707f0` | **COPY** | `(ram, 0x98dc20, 4)` | `(ram, 0x98dc20, 4)` | Direct copy/assignment of a value |
| 1268 | `0x7707f0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1269 | `0x7707f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1270 | `0x7707f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 604 | 7937 | 7333 |
| local_e0 | (unique, 0x10000666, 4) | ? | — | 6201 | 7453 | 1252 |
| local_e0 | (unique, 0x10000df4, 4) | ? | — | 6192 | 7849 | 1657 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1442 | 6203 | 4761 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1250 | 6200 | 4950 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1125 | 6199 | 5074 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1004 | 6198 | 5194 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6190 | 7849 | 1659 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6190 | 6191 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6191 | 7849 | 1658 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6192 | 6223 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6193 | 6223 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6223 | 6224 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6222 | 6224 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6194 | 6224 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6197 | 6219 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6195 | 6219 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6196 | 6218 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6194 | 6219 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6218 | 6219 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6216 | 7453 | 1237 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6208 | 6216 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6198 | 6198 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6199 | 6199 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6200 | 6208 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6208 | 7453 | 1245 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6201 | 6211 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6202 | 6211 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6202 | 6211 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6210 | 6215 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6212 | 6214 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6203 | 6213 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6212 | 6213 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6213 | 6215 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6204 | 6215 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 6204 | 6204 | 0 |
| CStack_d0 | (unique, 0x10000672, 8) | ? | — | 6312 | 7456 | 1144 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 809 | 6329 | 5520 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6308 | 6330 | 22 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6306 | 6330 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6307 | 6329 | 22 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6305 | 6330 | 25 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6329 | 6330 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6327 | 7456 | 1129 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6309 | 6327 | 18 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6309 | 6310 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6310 | 6311 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6311 | 6319 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6319 | 7456 | 1137 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6312 | 6326 | 14 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6313 | 6326 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6313 | 6326 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6323 | 6325 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6314 | 6323 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6314 | 6322 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6321 | 6322 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6322 | 6324 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6315 | 6324 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 6315 | 6315 | 0 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 564 | 7903 | 7339 |
| fScriptControl | (register, 0x5000, 4) | ? | — | 520 | 5991 | 5471 |
| fScriptControl | (register, 0x5100, 4) | ? | — | 1004 | 5991 | 4987 |
| fScriptControl | (register, 0x5100, 4) | ? | — | 888 | 5991 | 5103 |
| fScriptControl | (register, 0x5100, 4) | ? | — | 5990 | 5991 | 1 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 145 | 7846 | 7701 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 50 | 7846 | 7796 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 907 | 7448 | 6541 |
| sVar4 | (unique, 0x4c100, 2) | ? | — | 1332 | 7448 | 6116 |
| sVar4 | (unique, 0x10000653, 2) | ? | — | 1678 | 7448 | 5770 |
| sVar4 | (unique, 0x10000de9, 2) | ? | — | 153 | 7846 | 7693 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 1425 | 7957 | 6532 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 1490 | 7959 | 6469 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 397 | 3911 | 3514 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 223 | 3910 | 3687 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 814 | 6166 | 5352 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 2044 | 6166 | 4122 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 664 | 6166 | 5502 |
| uVar7 | (register, 0x4000, 2) | ? | — | 253 | 6165 | 5912 |
| this_00 | (register, 0x4000, 8) | ? | — | 119 | 123 | 4 |
| bVar5 | (register, 0x4000, 1) | ? | — | 123 | 129 | 6 |
| bVar5 | (register, 0x4000, 1) | ? | — | 556 | 7843 | 7287 |
| iVar6 | (register, 0x4000, 2) | ? | — | 201 | 217 | 16 |
| iVar6 | (register, 0x4000, 2) | ? | — | 411 | 417 | 6 |
| iVar6 | (register, 0x4000, 2) | ? | — | 604 | 606 | 2 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 763 | 7938 | 7175 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 770 | 7939 | 7169 |
| uVar8 | (register, 0x4040, 4) | ? | — | 862 | 5904 | 5042 |
| uVar8 | (register, 0x4040, 4) | ? | — | 2063 | 5904 | 3841 |
| uVar8 | (register, 0x4058, 4) | ? | — | 3853 | 5904 | 2051 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 3704 | 7394 | 3690 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 885 | 3704 | 2819 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1933 | 3704 | 1771 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 2020 | 3704 | 1684 |
| this_01 | (unique, 0x10000dec, 8) | ? | — | 182 | 7848 | 7666 |
| this_01 | (register, 0x4000, 8) | ? | — | 143 | 7848 | 7705 |
| this_01 | (register, 0x40a0, 8) | ? | — | 2118 | 7848 | 5730 |
| this_02 | (unique, 0x1000065d, 8) | ? | — | 1687 | 7451 | 5764 |
| this_02 | (register, 0x4000, 8) | ? | — | 1830 | 7451 | 5621 |
| this_02 | (register, 0x4000, 8) | ? | — | 1362 | 7451 | 6089 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1344 | 3897 | 2553 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1744 | 3903 | 2159 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1556 | 3893 | 2337 |
| lVar12 | (register, 0x4098, 8) | ? | — | 1344 | 7563 | 6219 |
| lVar12 | (register, 0x4098, 8) | ? | — | 935 | 3897 | 2962 |
| lVar12 | (register, 0x4098, 8) | ? | — | 1556 | 7692 | 6136 |
| lVar12 | (register, 0x4098, 8) | ? | — | 1383 | 3893 | 2510 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 1744 | 7582 | 5838 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 1705 | 3903 | 2198 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1337 | 3904 | 2567 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1737 | 3896 | 2159 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1549 | 3900 | 2351 |
| lVar13 | (register, 0x4098, 8) | ? | — | 1737 | 3896 | 2159 |
| lVar13 | (register, 0x4098, 8) | ? | — | 1704 | 3896 | 2192 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 1337 | 3904 | 2567 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 936 | 3904 | 2968 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 1549 | 3900 | 2351 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 1384 | 3900 | 2516 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 7506 | 7510 | 4 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 7516 | 7520 | 4 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 7528 | 7532 | 4 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 7540 | 7544 | 4 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 7552 | 7556 | 4 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 7564 | 7568 | 4 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3697 | 3698 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3696 | 3697 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3696 | 7588 | 3892 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1496 | 7601 | 6105 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1382 | 3698 | 2316 |
| pCVar16 | (register, 0x40c8, 8) | ? | — | 574 | 7603 | 7029 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1751 | 3922 | 2171 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 1751 | 7671 | 5920 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 1706 | 3922 | 2216 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 552 | 7608 | 7056 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 554 | 7590 | 7036 |
| fVar20 | (unique, 0x10000e27, 4) | ? | — | 6018 | 7908 | 1890 |
| fVar20 | (unique, 0x10000e2f, 4) | ? | — | 6018 | 7910 | 1892 |
| fVar20 | (unique, 0x10000e6b, 4) | ? | — | 6044 | 7925 | 1881 |
| fVar20 | (unique, 0x10000e6f, 4) | ? | — | 6044 | 7926 | 1882 |
| fVar20 | (unique, 0x10000e73, 4) | ? | — | 6044 | 7927 | 1883 |
| fVar20 | (unique, 0x10000e77, 4) | ? | — | 6044 | 7928 | 1884 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1038 | 7921 | 6883 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1640 | 7925 | 6285 |
| fVar20 | (register, 0x5160, 4) | ? | — | 1325 | 7912 | 6587 |
| fVar21 | (unique, 0x10000e43, 4) | ? | — | 6024 | 7915 | 1891 |
| fVar21 | (unique, 0x10000e47, 4) | ? | — | 6024 | 7916 | 1892 |
| fVar21 | (unique, 0x10000e4b, 4) | ? | — | 6024 | 7917 | 1893 |
| fVar21 | (unique, 0x10000e4f, 4) | ? | — | 6024 | 7918 | 1894 |
| fVar21 | (unique, 0x10000e53, 4) | ? | — | 6033 | 7919 | 1886 |
| fVar21 | (unique, 0x10000e5b, 4) | ? | — | 6033 | 7921 | 1888 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1284 | 7924 | 6640 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1516 | 7917 | 6401 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1200 | 7908 | 6708 |
| iVar18 | (register, 0x4040, 4) | ? | — | 68 | 5771 | 5703 |
| iVar18 | (register, 0x4040, 4) | ? | — | 2134 | 3638 | 1504 |
| iVar18 | (register, 0x5000, 4) | ? | — | 238 | 244 | 6 |
| fVar19 | (unique, 0x10000655, 4) | ? | — | 6022 | 7449 | 1427 |
| fVar19 | (unique, 0x10000e33, 4) | ? | — | 6019 | 7911 | 1892 |
| fVar19 | (unique, 0x10000e37, 4) | ? | — | 6019 | 7912 | 1893 |
| fVar19 | (unique, 0x10000e3f, 4) | ? | — | 6019 | 7914 | 1895 |
| fVar19 | (register, 0x5000, 4) | ? | — | 326 | 5845 | 5519 |
| fVar19 | (register, 0x5000, 4) | ? | — | 5845 | 7936 | 2091 |
| fVar19 | (register, 0x5000, 4) | ? | — | 520 | 5845 | 5325 |
| fVar19 | (register, 0x5000, 4) | ? | — | 468 | 5845 | 5377 |
| fVar19 | (register, 0x5000, 4) | ? | — | 5845 | 5848 | 3 |
| fVar19 | (register, 0x5000, 4) | ? | — | 638 | 5865 | 5227 |
| fVar19 | (register, 0x5000, 4) | ? | — | 608 | 5865 | 5257 |
| fVar19 | (register, 0x5000, 4) | ? | — | 4141 | 5865 | 1724 |
| fVar19 | (register, 0x5000, 4) | ? | — | 870 | 5969 | 5099 |
| fVar19 | (register, 0x5000, 4) | ? | — | 856 | 5969 | 5113 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1964 | 5969 | 4005 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1159 | 7910 | 6751 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1534 | 7916 | 6382 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1594 | 6022 | 4428 |
| fVar19 | (register, 0x5160, 4) | ? | — | 6022 | 7918 | 1896 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1818 | 7449 | 5631 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1075 | 7919 | 6844 |
| fVar19 | (register, 0x5160, 4) | ? | — | 930 | 6031 | 5101 |
| fVar19 | (register, 0x5160, 4) | ? | — | 6019 | 7449 | 1430 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1511 | 1640 | 129 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1009 | 6963 | 5954 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 6963 | 6963 | 0 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 894 | 6963 | 6069 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 6963 | 6964 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1505 | 1640 | 135 |
| fVar23 | (unique, 0x10000659, 4) | ? | — | 6041 | 7450 | 1409 |
| fVar23 | (unique, 0x10000e17, 4) | ? | — | 6013 | 7904 | 1891 |
| fVar23 | (unique, 0x10000e1b, 4) | ? | — | 6013 | 7905 | 1892 |
| fVar23 | (unique, 0x10000e1f, 4) | ? | — | 6014 | 7906 | 1892 |
| fVar23 | (unique, 0x10000e23, 4) | ? | — | 6014 | 7907 | 1893 |
| fVar23 | (unique, 0x10000e5f, 4) | ? | — | 6037 | 7922 | 1885 |
| fVar23 | (unique, 0x10000e63, 4) | ? | — | 6037 | 7923 | 1886 |
| fVar23 | (unique, 0x10000e67, 4) | ? | — | 6037 | 7924 | 1887 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1629 | 6161 | 4532 |
| fVar23 | (register, 0x5000, 4) | ? | — | 6041 | 7928 | 1887 |
| fVar23 | (register, 0x5020, 4) | ? | — | 732 | 4500 | 3768 |
| fVar23 | (register, 0x5020, 4) | ? | — | 720 | 4500 | 3780 |
| fVar23 | (register, 0x5040, 4) | ? | — | 4500 | 4696 | 196 |
| fVar23 | (register, 0x5040, 4) | ? | — | 691 | 4696 | 4005 |
| fVar23 | (register, 0x5040, 4) | ? | — | 697 | 4696 | 3999 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6041 | 7927 | 1886 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1824 | 7450 | 5626 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6014 | 7923 | 1909 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6013 | 7906 | 1893 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6012 | 7922 | 1910 |
| fVar23 | (register, 0x5180, 4) | ? | — | 924 | 6012 | 5088 |
| fVar23 | (register, 0x5180, 4) | ? | — | 6012 | 7450 | 1438 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1014 | 6966 | 5952 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 6966 | 6966 | 0 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 900 | 6966 | 6066 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 6966 | 6967 | 1 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1026 | 2282 | 1256 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1147 | 2286 | 1139 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1272 | 2290 | 1018 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1464 | 2294 | 830 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| fScriptControl | float | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_e0 | (unique, 0x10000666, 4) | 0x77066c | INDIRECT@0x770680, MULTIEQUAL@0x7706c8, MULTIEQUAL@0x7706c8 |
| local_e0 | (unique, 0x10000df4, 4) | 0x770054 | INDIRECT@0x7701b4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770210 | MULTIEQUAL@0x770368, MULTIEQUAL@0x770368 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x77033c | MULTIEQUAL@0x770368 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770368 | INDIRECT@0x770480, INDIRECT@0x770408, INDIRECT@0x770440, INDIRECT@0x7703d8, MULTIEQUAL@... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770488 | MULTIEQUAL@0x770494 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770494 | MULTIEQUAL@0x7704bc, MULTIEQUAL@0x77066c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7704bc | MULTIEQUAL@0x77063c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x77063c | MULTIEQUAL@0x7704bc, MULTIEQUAL@0x77066c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x77069c | INDIRECT@0x7706ac |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7706c8 | MULTIEQUAL@0x7706e0, MULTIEQUAL@0x770790 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7706e0 | MULTIEQUAL@0x77076c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x77076c | MULTIEQUAL@0x770770 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770770 | MULTIEQUAL@0x7706e0, MULTIEQUAL@0x770790 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770790 | INDIRECT@0x7707c4 |
| CStack_d0 | (unique, 0x10000672, 8) | 0x77066c | INDIRECT@0x770680, MULTIEQUAL@0x7706c8, MULTIEQUAL@0x7706c8 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x770488 | MULTIEQUAL@0x770494 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x770494 | MULTIEQUAL@0x7704bc, MULTIEQUAL@0x77066c |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x7704bc | INDIRECT@0x770504, MULTIEQUAL@0x77063c |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x77063c | MULTIEQUAL@0x7704bc, MULTIEQUAL@0x77066c |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x77069c | INDIRECT@0x7706ac |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x7706c8 | MULTIEQUAL@0x7706e0, MULTIEQUAL@0x770790 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x7706e0 | INDIRECT@0x77071c, MULTIEQUAL@0x77076c |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x77076c | MULTIEQUAL@0x770770 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x770770 | MULTIEQUAL@0x7706e0, MULTIEQUAL@0x770790 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x770790 | INDIRECT@0x7707c4 |
| fScriptControl | (register, 0x5100, 4) | 0x770494 | FLOAT_SUB@0x7704f0, FLOAT_ADD@0x77050c, FLOAT_SUB@0x770568, FLOAT_ADD@0x770584, FLOAT_S... |
| sVar4 | (unique, 0x10000653, 2) | 0x77066c | INT_SLESS@0x770678 |
| sVar4 | (unique, 0x10000de9, 2) | 0x770054 | INT_EQUAL@0x770050, INT_EQUAL@0x7700d8, INT_SEXT@0x770198 |
| uVar2 | (unique, 0x4a500, 2) | 0x770368 | INT_LESS@0x770378, INT_NOTEQUAL@0x7703a8, INT_NOTEQUAL@0x7703b0, INT_EQUAL@0x77037c, IN... |
| uVar8 | (register, 0x4040, 4) | 0x770368 | SUBPIECE@0x77036c, INT_AND@0x77046c, INT_AND@0x7703f4, INT_AND@0x770424, INT_AND@0x7703c8 |
| pRVar9 | (register, 0x4040, 8) | 0x770488 | PTRSUB@0x770488, PTRSUB@0x770488, PTRSUB@0x77048c |
| this_01 | (unique, 0x10000dec, 8) | 0x770054 | INT_EQUAL@0x7700f0, CALL@0x770110, CALL@0x7702d4, CALL@0x77014c, INT_EQUAL@0x7701d4, CA... |
| this_02 | (unique, 0x1000065d, 8) | 0x77066c | INT_NOTEQUAL@0x77066c, CALL@0x770680 |
| lVar12 | (register, 0x4098, 8) | 0x7704bc | PTRADD@0x7704c4, INT_ADD@0x7704dc, INT_ADD@0x770518, INT_ADD@0x770554, INT_ADD@0x770594... |
| lVar12 | (register, 0x4098, 8) | 0x7706e0 | PTRADD@0x7706e4, INT_ADD@0x7706fc, INT_ADD@0x770730, INT_ADD@0x770744, INT_ADD@0x770744... |
| lVar12 | (register, 0x40a0, 8) | 0x77069c | INT_ADD@0x7706a8, INT_ADD@0x7706b8 |
| lVar13 | (register, 0x4098, 8) | 0x77069c | INT_ADD@0x7706b4 |
| lVar13 | (register, 0x40a0, 8) | 0x7704bc | INT_ADD@0x770640 |
| lVar13 | (register, 0x40a0, 8) | 0x7706e0 | INT_ADD@0x770774 |
| pCVar11 | (register, 0x4040, 8) | 0x770770 | MULTIEQUAL@0x7706e0 |
| pCVar11 | (register, 0x4040, 8) | 0x77076c | MULTIEQUAL@0x770770 |
| pCVar11 | (register, 0x4040, 8) | 0x7706e0 | PTRSUB@0x7706e4, MULTIEQUAL@0x77076c |
| lVar17 | (register, 0x40d0, 8) | 0x77069c | INT_ADD@0x7706a4, INT_ADD@0x7706bc |
| fVar20 | (unique, 0x10000e77, 4) | 0x770770 | COPY@0x770770 |
| fVar20 | (register, 0x5160, 4) | 0x7705c0 | FLOAT_LESSEQUAL@0x770624, COPY@0x770634 |
| fVar21 | (unique, 0x10000e4f, 4) | 0x770770 | COPY@0x770770 |
| fVar21 | (register, 0x5160, 4) | 0x770544 | FLOAT_LESSEQUAL@0x7705a8, COPY@0x7705b8 |
| fVar19 | (unique, 0x10000655, 4) | 0x77066c | MULTIEQUAL@0x7706e0, MULTIEQUAL@0x770790 |
| fVar19 | (register, 0x5000, 4) | 0x7702ac | TRUNC@0x7702ac |
| fVar19 | (register, 0x5000, 4) | 0x770210 | FLOAT_ABS@0x770220, FLOAT_LESSEQUAL@0x770244, FLOAT_MULT@0x77025c |
| fVar19 | (register, 0x5000, 4) | 0x7703c8 | FLOAT_MULT@0x7703d0 |
| fVar19 | (register, 0x5160, 4) | 0x7706e0 | FLOAT_LESSEQUAL@0x770750, COPY@0x770768, COPY@0x77076c |
| fVar19 | (register, 0x5160, 4) | 0x770790 | FLOAT_LESS@0x770798, STORE@0x7707a4 |
| fVar19 | (register, 0x5160, 4) | 0x7704bc | COPY@0x7704cc, FLOAT_LESSEQUAL@0x77052c, COPY@0x77053c |
| fVar19 | (register, 0x5160, 4) | 0x77063c | MULTIEQUAL@0x7704bc, MULTIEQUAL@0x77066c |
| unaff_s9 | (register, 0x5120, 4) | 0x770494 | FLOAT_SUB@0x7704f4, FLOAT_ADD@0x770514, FLOAT_SUB@0x77056c, FLOAT_ADD@0x77058c, FLOAT_S... |
| fVar23 | (unique, 0x10000659, 4) | 0x77066c | MULTIEQUAL@0x7706e0, MULTIEQUAL@0x770790 |
| fVar23 | (register, 0x5000, 4) | 0x770790 | FLOAT_LESS@0x7707ac, STORE@0x7707bc |
| fVar23 | (register, 0x5020, 4) | 0x770254 | FLOAT_MULT@0x77025c |
| fVar23 | (register, 0x5040, 4) | 0x770248 | MULTIEQUAL@0x770254 |
| fVar23 | (register, 0x5180, 4) | 0x7706e0 | COPY@0x770750, FLOAT_LESSEQUAL@0x770764, COPY@0x77076c |
| fVar23 | (register, 0x5180, 4) | 0x7705c0 | FLOAT_LESS@0x770630, COPY@0x770634, MULTIEQUAL@0x77063c |
| fVar23 | (register, 0x5180, 4) | 0x770544 | FLOAT_LESS@0x7705b4, COPY@0x7705b8, MULTIEQUAL@0x7705c0 |
| fVar23 | (register, 0x5180, 4) | 0x7704bc | COPY@0x7704cc, FLOAT_LESS@0x770538, COPY@0x77053c, MULTIEQUAL@0x770544 |
| fVar23 | (register, 0x5180, 4) | 0x77063c | MULTIEQUAL@0x7704bc, MULTIEQUAL@0x77066c |
| unaff_s10 | (register, 0x5140, 4) | 0x770494 | FLOAT_SUB@0x7704f8, FLOAT_ADD@0x770510, FLOAT_SUB@0x770570, FLOAT_ADD@0x770588, FLOAT_S... |

### SSA Def-Use Graph

Nodes: 214 | Edges: 721

## Decompiler AST

Nodes: 2650 | Edges: 2649

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ff88 | — |
| block_1 | BlockNode | B1 | 0x76fff4 | — |
| block_2 | BlockNode | B2 | 0x76fffc | — |
| block_3 | BlockNode | B3 | 0x76ffc4 | — |
| block_4 | BlockNode | B4 | 0x76ffd0 | — |
| block_5 | BlockNode | B5 | 0x76ffe8 | — |
| block_6 | BlockNode | B6 | 0x770004 | — |
| block_7 | BlockNode | B7 | 0x77000c | — |
| block_8 | BlockNode | B8 | 0x770018 | — |
| block_9 | BlockNode | B9 | 0x7707cc | — |
| block_10 | BlockNode | B10 | 0x770020 | — |
| block_11 | BlockNode | B11 | 0x7707cc | — |
| block_12 | BlockNode | B12 | 0x770030 | — |
| block_13 | BlockNode | B13 | 0x7707cc | — |
| block_14 | BlockNode | B14 | 0x770040 | — |
| block_15 | BlockNode | B15 | 0x77005c | — |
| block_16 | BlockNode | B16 | 0x7707cc | — |
| block_17 | BlockNode | B17 | 0x770068 | — |
| block_18 | BlockNode | B18 | 0x7707cc | — |
| block_19 | BlockNode | B19 | 0x770074 | — |
| block_20 | BlockNode | B20 | 0x7700bc | — |
| block_21 | BlockNode | B21 | 0x7700c4 | — |
| block_22 | BlockNode | B22 | 0x7707cc | — |
| block_23 | BlockNode | B23 | 0x770088 | — |
| block_24 | BlockNode | B24 | 0x770094 | — |
| block_25 | BlockNode | B25 | 0x7700b0 | — |
| block_26 | BlockNode | B26 | 0x7707cc | — |
| block_27 | BlockNode | B27 | 0x770054 | — |
| block_28 | BlockNode | B28 | 0x7700d4 | — |
| block_29 | BlockNode | B29 | 0x7700e0 | — |
| block_30 | BlockNode | B30 | 0x770290 | — |
| block_31 | BlockNode | B31 | 0x7700f0 | — |
| block_32 | BlockNode | B32 | 0x7707cc | — |
| block_33 | BlockNode | B33 | 0x7700f4 | — |
| block_34 | BlockNode | B34 | 0x7702b8 | — |
| block_35 | BlockNode | B35 | 0x7707cc | — |
| block_36 | BlockNode | B36 | 0x7702c0 | — |
| block_37 | BlockNode | B37 | 0x770320 | — |
| block_38 | BlockNode | B38 | 0x770120 | — |
| block_39 | BlockNode | B39 | 0x7702ac | — |
| block_40 | BlockNode | B40 | 0x770198 | — |
| block_41 | BlockNode | B41 | 0x7707cc | — |
| block_42 | BlockNode | B42 | 0x7701bc | — |
| block_43 | BlockNode | B43 | 0x770330 | — |
| block_44 | BlockNode | B44 | 0x7701d8 | — |
| block_45 | BlockNode | B45 | 0x770210 | — |
| block_46 | BlockNode | B46 | 0x7707cc | — |
| block_47 | BlockNode | B47 | 0x770220 | — |
| block_48 | BlockNode | B48 | 0x7707cc | — |
| block_49 | BlockNode | B49 | 0x770230 | — |
| block_50 | BlockNode | B50 | 0x770244 | — |
| block_51 | BlockNode | B51 | 0x770248 | — |
| block_52 | BlockNode | B52 | 0x770250 | — |
| block_53 | BlockNode | B53 | 0x770254 | — |
| block_54 | BlockNode | B54 | 0x770288 | — |
| block_55 | BlockNode | B55 | 0x77033c | — |
| block_56 | BlockNode | B56 | 0x770368 | — |
| block_57 | BlockNode | B57 | 0x7703a8 | — |
| block_58 | BlockNode | B58 | 0x7703b0 | — |
| block_59 | BlockNode | B59 | 0x7703b8 | — |
| block_60 | BlockNode | B60 | 0x7703c0 | — |
| block_61 | BlockNode | B61 | 0x770450 | — |
| block_62 | BlockNode | B62 | 0x77045c | — |
| block_63 | BlockNode | B63 | 0x770464 | — |
| block_64 | BlockNode | B64 | 0x77037c | — |
| block_65 | BlockNode | B65 | 0x7703e4 | — |
| block_66 | BlockNode | B66 | 0x7703ec | — |
| block_67 | BlockNode | B67 | 0x770384 | — |
| block_68 | BlockNode | B68 | 0x770414 | — |
| block_69 | BlockNode | B69 | 0x77041c | — |
| block_70 | BlockNode | B70 | 0x77038c | — |
| block_71 | BlockNode | B71 | 0x770394 | — |
| block_72 | BlockNode | B72 | 0x77039c | — |
| block_73 | BlockNode | B73 | 0x7703c8 | — |
| block_74 | BlockNode | B74 | 0x770488 | — |
| block_75 | BlockNode | B75 | 0x770494 | — |
| block_76 | BlockNode | B76 | 0x770660 | — |
| block_77 | BlockNode | B77 | 0x7704a8 | — |
| block_78 | BlockNode | B78 | 0x7704bc | — |
| block_79 | BlockNode | B79 | 0x7704d0 | — |
| block_80 | BlockNode | B80 | 0x770538 | — |
| block_81 | BlockNode | B81 | 0x770540 | — |
| block_82 | BlockNode | B82 | 0x770544 | — |
| block_83 | BlockNode | B83 | 0x7705b4 | — |
| block_84 | BlockNode | B84 | 0x7705bc | — |
| block_85 | BlockNode | B85 | 0x7705c0 | — |
| block_86 | BlockNode | B86 | 0x770630 | — |
| block_87 | BlockNode | B87 | 0x770638 | — |
| block_88 | BlockNode | B88 | 0x77063c | — |
| block_89 | BlockNode | B89 | 0x770650 | — |
| block_90 | BlockNode | B90 | 0x77066c | — |
| block_91 | BlockNode | B91 | 0x770670 | — |
| block_92 | BlockNode | B92 | 0x77067c | — |
| block_93 | BlockNode | B93 | 0x770690 | — |
| block_94 | BlockNode | B94 | 0x77069c | — |
| block_95 | BlockNode | B95 | 0x7706c8 | — |
| block_96 | BlockNode | B96 | 0x7706d4 | — |
| block_97 | BlockNode | B97 | 0x7706e0 | — |
| block_98 | BlockNode | B98 | 0x7706f0 | — |
| block_99 | BlockNode | B99 | 0x770760 | — |
| block_100 | BlockNode | B100 | 0x77076c | — |
| block_101 | BlockNode | B101 | 0x770770 | — |
| block_102 | BlockNode | B102 | 0x770790 | — |
| block_103 | BlockNode | B103 | 0x77079c | — |
| block_104 | BlockNode | B104 | 0x7707a8 | — |
| block_105 | BlockNode | B105 | 0x7707b4 | — |
| block_106 | BlockNode | B106 | 0x7707c0 | — |
| stmt_0 | StmtNode | assignment | 0x76ff88 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ff88 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ff88 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76ff88 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x76ffb4 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ffb4 | 5 |
| expr_11 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ffb4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000690, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ffb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000b22, 8) (unique, 0x10000690, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ffb4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b22, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ffc0 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x76ffc0 | 10 |
| expr_21 | ExprNode | None (ram, 0x76fff4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x76ffc0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76ffc4 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1e6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76ffc4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76ffcc | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x76ffcc | 15 |
| expr_31 | ExprNode | None (ram, 0x76ffe8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x76ffd4 | 16 |
| expr_33 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76ffd4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76ffe0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x104000000001, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76ffe4 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x76ffe4 | 20 |
| expr_41 | ExprNode | None (ram, 0x770004, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76ffe8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x250, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x76ffec | 22 |
| expr_45 | ExprNode | None (ram, 0x770004, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x76fff4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x196, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x76fff8 | 24 |
| expr_49 | ExprNode | None (ram, 0x770004, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x76fffc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1bb, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x770000 | 26 |
| expr_53 | ExprNode | None (ram, 0x77000c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x770004 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x770004 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_58 | StmtNode | store | 0x770008 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x770008 | 30 |
| expr_61 | ExprNode | (ram, 0x98cf0c, 2) (ram, 0x98cf0c, 2), (const, 0x8a5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x770008 | 31 |
| expr_63 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x8a5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x770008 | 32 |
| expr_65 | ExprNode | (ram, 0x98dc20, 4) (ram, 0x98dc20, 4), (const, 0x8a5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x770008 | 33 |
| expr_67 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x8a5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x770008 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8a5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x770008 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8a, 8) | — | — |
| stmt_72 | StmtNode | load | 0x77000c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77000c | 37 |
| expr_75 | ExprNode | (ram, 0x98cf0c, 2) (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x77000c | 38 |
| expr_77 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x77000c | 39 |
| expr_79 | ExprNode | (ram, 0x98dc20, 4) (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77000c | 40 |
| expr_81 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x77000c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77000c | 42 |
| expr_85 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77000c | 43 |
| expr_87 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77000c | 44 |
| expr_89 | ExprNode | (unique, 0x10000b32, 8) (unique, 0x100006a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77000c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000b32, 8), (const, 0x5a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x770010 | 46 |
| expr_93 | ExprNode | (register, 0x105, 1) (unique, 0x10000e83, 1), (const, 0x8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x770010 | 47 |
| expr_95 | ExprNode | (unique, 0x10000e83, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x770014 | 48 |
| expr_97 | ExprNode | None (ram, 0x77005c, 1), (register, 0x105, 1) | — | — |
| stmt_98 | StmtNode | load | 0x770018 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x770018 | 50 |
| expr_101 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x770018 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fb, 8), (const, 0x5a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77001c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x77001c | 53 |
| expr_107 | ExprNode | None (ram, 0x7707cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x770020 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x770020 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x7b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x770020 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x770020 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x770020 | 58 |
| expr_117 | ExprNode | (ram, 0x98cf0c, 2) (ram, 0x98cf0c, 2), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x770020 | 59 |
| expr_119 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x7b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x770020 | 60 |
| expr_121 | ExprNode | (ram, 0x98dc20, 4) (ram, 0x98dc20, 4), (const, 0x7b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x770020 | 61 |
| expr_123 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x7b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x770020 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x77002c | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x77002c | 64 |
| expr_129 | ExprNode | None (ram, 0x7707cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x77003c | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (ram, 0xa82111, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x77003c | 66 |
| expr_133 | ExprNode | None (ram, 0x7707cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x770040 | 67 |
| expr_135 | ExprNode | (unique, 0x10000e84, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x770040 | 68 |
| expr_137 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x770040 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030b, 8), (const, 0x5a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x770040 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e84, 8) | — | — |
| stmt_142 | StmtNode | call | 0x770044 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x770044 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x770044 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x770044 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x770044 | 75 |
| expr_151 | ExprNode | (ram, 0x98cf0c, 2) (ram, 0x98cf0c, 2), (const, 0x8f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x770044 | 76 |
| expr_153 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x8f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x770044 | 77 |
| expr_155 | ExprNode | (ram, 0x98dc20, 4) (ram, 0x98dc20, 4), (const, 0x8f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x770044 | 78 |
| expr_157 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x8f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x770044 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8f, 4) | — | — |
| stmt_160 | StmtNode | load | 0x770048 | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x770048 | 81 |
| expr_163 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x770048 | 82 |
| expr_165 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x770048 | 83 |
| expr_167 | ExprNode | (unique, 0x10000b42, 8) (unique, 0x100006c0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x770048 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b42, 8), (const, 0x32, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x770050 | 85 |
| expr_171 | ExprNode | (unique, 0x10000deb, 1) (unique, 0x10000de9, 2), (const, 0x220, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x770054 | 86 |
| expr_173 | ExprNode | None (ram, 0x7700d4, 1), (unique, 0x10000deb, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x770054 | 87 |
| expr_175 | ExprNode | (unique, 0x10000de9, 2) (unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x770054 | 88 |
| expr_177 | ExprNode | (unique, 0x10000dec, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_178 | StmtNode | assignment | 0x770054 | 89 |
| expr_179 | ExprNode | (unique, 0x10000df4, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xfffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x770054 | 90 |
| expr_181 | ExprNode | (unique, 0x10000df8, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xfffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x770054 | 91 |
| expr_183 | ExprNode | (unique, 0x10000dfc, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x770054 | 92 |
| expr_185 | ExprNode | (unique, 0x10000e00, 2) (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0... | — | — |
| stmt_186 | StmtNode | assignment | 0x770054 | 93 |
| expr_187 | ExprNode | (unique, 0x10000e02, 4) (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc1... | — | — |
| stmt_188 | StmtNode | assignment | 0x770054 | 94 |
| expr_189 | ExprNode | (unique, 0x10000e06, 4) (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc2... | — | — |
| stmt_190 | StmtNode | assignment | 0x770054 | 95 |
| expr_191 | ExprNode | (unique, 0x10000e0a, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa8211... | — | — |
| stmt_192 | StmtNode | assignment | 0x770054 | 96 |
| expr_193 | ExprNode | (unique, 0x10000e0b, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_194 | StmtNode | assignment | 0x77005c | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x770064 | 98 |
| expr_197 | ExprNode | None (ram, 0x7707cc, 1), (register, 0x100, 1) | — | — |
| stmt_198 | StmtNode | load | 0x770068 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x770068 | 100 |
| expr_201 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x770068 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032b, 8), (const, 0x610, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x77006c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x770070 | 103 |
| expr_207 | ExprNode | None (ram, 0x7707cc, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x770074 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77007c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x770084 | 106 |
| expr_213 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x1e6, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x770084 | 107 |
| expr_215 | ExprNode | None (ram, 0x7700bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x770088 | 108 |
| expr_217 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1e6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x770088 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x770090 | 110 |
| expr_221 | ExprNode | (unique, 0x1d00, 1) (const, 0x3a, 4), (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x770090 | 111 |
| expr_223 | ExprNode | None (ram, 0x7700b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x770098 | 112 |
| expr_225 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x770098 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7700a8 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x400104000000001, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7700ac | 115 |
| expr_231 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x7700ac | 116 |
| expr_233 | ExprNode | None (ram, 0x7700cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7700b0 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x250, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7700b4 | 118 |
| expr_237 | ExprNode | None (ram, 0x7700cc, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7700bc | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x196, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7700c0 | 120 |
| expr_241 | ExprNode | None (ram, 0x7700cc, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7700c4 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1bb, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7700c8 | 122 |
| expr_245 | ExprNode | None (ram, 0x7707cc, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7700d8 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x10000de9, 2), (const, 0x20c, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x7700dc | 124 |
| expr_249 | ExprNode | None (ram, 0x770198, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | load | 0x7700e0 | 125 |
| expr_251 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7700e0 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7700e4 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | store | 0x7700e8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x7700e8 | 129 |
| expr_259 | ExprNode | (ram, 0x98cf0c, 2) (unique, 0x10000e00, 2), (const, 0xb3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7700e8 | 130 |
| expr_261 | ExprNode | (ram, 0x98dc14, 4) (unique, 0x10000e02, 4), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7700e8 | 131 |
| expr_263 | ExprNode | (ram, 0x98dc20, 4) (unique, 0x10000e06, 4), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7700e8 | 132 |
| expr_265 | ExprNode | (ram, 0xa82111, 1) (unique, 0x10000e0a, 1), (const, 0xb3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7700e8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000e0b, 4), (const, 0xb3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7700e8 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8a, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7700ec | 135 |
| expr_271 | ExprNode | None (ram, 0x770290, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7700f0 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000dec, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x7700f0 | 137 |
| expr_275 | ExprNode | None (ram, 0x770328, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | call | 0x770110 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 2) (ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x770110 | 139 |
| expr_279 | ExprNode | (ram, 0x98cf0c, 2) (ram, 0x98cf0c, 2), (const, 0xc9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x770110 | 140 |
| expr_281 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0xc9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x770110 | 141 |
| expr_283 | ExprNode | (ram, 0x98dc20, 4) (ram, 0x98dc20, 4), (const, 0xc9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x770110 | 142 |
| expr_285 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xc9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x770110 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x77011c | 144 |
| expr_289 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 2), (const, 0xfff6, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x77011c | 145 |
| expr_291 | ExprNode | None (ram, 0x7702b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_292 | StmtNode | load | 0x770128 | 146 |
| expr_293 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x770128 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x770140 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (ram, 0x98cf0c, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x770144 | 149 |
| expr_299 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | call | 0x77014c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 2) (ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x77014c | 151 |
| expr_303 | ExprNode | (ram, 0x98cf0c, 2) (ram, 0x98cf0c, 2), (const, 0xfd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x77014c | 152 |
| expr_305 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0xfd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x77014c | 153 |
| expr_307 | ExprNode | (ram, 0x98dc20, 4) (ram, 0x98dc20, 4), (const, 0xfd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x77014c | 154 |
| expr_309 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xfd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x77014c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x770154 | 156 |
| expr_313 | ExprNode | (unique, 0x66100, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x770154 | 157 |
| expr_315 | ExprNode | (unique, 0x66200, 4) (unique, 0x10000205, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x770154 | 158 |
| expr_317 | ExprNode | (unique, 0x66500, 4) (unique, 0x66200, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x770154 | 159 |
| expr_319 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffe0000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x770154 | 160 |
| expr_321 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x770154 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x770154 | 162 |
| expr_325 | ExprNode | (unique, 0x10000205, 2) (register, 0x4000, 2), (const, 0xf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x770158 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (unique, 0x10000e90, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x770158 | 164 |
| expr_329 | ExprNode | (unique, 0x10000e90, 4) (unique, 0x66b00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x770168 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x77017c | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x770180 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c000000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x770184 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x770188 | 169 |
| expr_339 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (register, 0x4040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x770188 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x77018c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x10000e94, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x77018c | 172 |
| expr_345 | ExprNode | (unique, 0x10000e94, 4) (unique, 0x79a00, 4) | — | — |
| stmt_346 | StmtNode | call | 0x770190 | 173 |
| expr_347 | ExprNode | (unique, 0x10000e98, 4) (const, 0xa9, 4), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x770190 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (unique, 0x10000e98, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x770194 | 175 |
| expr_351 | ExprNode | None (ram, 0x7702ac, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x770198 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x10000de9, 2) | — | — |
| stmt_354 | StmtNode | load | 0x7701a8 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7701a8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000273, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7701a8 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000273, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_360 | StmtNode | load | 0x7701ac | 180 |
| expr_361 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7701ac | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7701b0 | 182 |
| expr_365 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7701b0 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_368 | StmtNode | call | 0x7701b4 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 1) (ram, 0x3227e0, 8), (unique, 0x10000e9c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7701b4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x10000df4, 4), (const, 0x22c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7701b4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x10000df8, 4), (const, 0x22c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7701b4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x10000dfc, 4), (const, 0x22c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7701b4 | 188 |
| expr_377 | ExprNode | (ram, 0x98cf0c, 2) (unique, 0x10000e00, 2), (const, 0x22c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7701b4 | 189 |
| expr_379 | ExprNode | (ram, 0x98dc14, 4) (unique, 0x10000e02, 4), (const, 0x22c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7701b4 | 190 |
| expr_381 | ExprNode | (ram, 0x98dc20, 4) (unique, 0x10000e06, 4), (const, 0x22c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7701b4 | 191 |
| expr_383 | ExprNode | (ram, 0xa82111, 1) (unique, 0x10000e0a, 1), (const, 0x22c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7701b4 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000e0b, 4), (const, 0x22c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7701b4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000e9c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x7701b8 | 194 |
| expr_389 | ExprNode | None (ram, 0x770328, 1), (unique, 0x10000de6, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7701b8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000de6, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ff88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x76ff88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 2 | 0x76ff88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 3 | 0x76ff88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 4 | 0x76ffb4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x76ffb4 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76ffb4 | (unique, 0x10000690, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76ffb4 | (unique, 0x10000b22, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x0, 8)) | (unique, 0x10000b22, 8) | (unique, 0x10000690, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76ffb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b22, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b22, 8), (const, 0x32, 8) | inferred |
| 9 | 0x76ffc0 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 10 | 0x76ffc0 | if ((unique, 0x2b00, 1)) goto (ram, 0x76fff4, 1) |  | (ram, 0x76fff4, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x76ffc0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 12 | 0x76ffc4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1e6, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1e6, 4) | exact |
| 13 | 0x76ffc4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x76ffcc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2d, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x76ffcc | if ((unique, 0x1d00, 1)) goto (ram, 0x76ffe8, 1) |  | (ram, 0x76ffe8, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x76ffd4 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 17 | 0x76ffd4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 18 | 0x76ffe0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x104000000001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x104000000001, 8) | inferred |
| 19 | 0x76ffe4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76ffe4 | if ((unique, 0x31400, 1)) goto (ram, 0x770004, 1) |  | (ram, 0x770004, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x76ffe8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x250, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x250, 4) | inferred |
| 22 | 0x76ffec | if ((register, 0x108, 1)) goto (ram, 0x770004, 1) |  | (ram, 0x770004, 1), (register, 0x108, 1) | inferred |
| 23 | 0x76fff4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x196, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x196, 4) | inferred |
| 24 | 0x76fff8 | if ((register, 0x108, 1)) goto (ram, 0x770004, 1) |  | (ram, 0x770004, 1), (register, 0x108, 1) | inferred |
| 25 | 0x76fffc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1bb, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bb, 4) | inferred |
| 26 | 0x770000 | if ((register, 0x108, 1)) goto (ram, 0x77000c, 1) |  | (ram, 0x77000c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x770004 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x770004 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 29 | 0x770008 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 30 | 0x770008 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x8a5, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x8a5, 4) | inferred |
| 31 | 0x770008 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x8a5, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x8a5, 4) | inferred |
| 32 | 0x770008 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x8a5, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x8a5, 4) | inferred |
| 33 | 0x770008 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x8a5, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x8a5, 4) | inferred |
| 34 | 0x770008 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a5, 4) | inferred |
| 35 | 0x770008 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8a, 8) | inferred |
| 36 | 0x77000c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x77000c | (ram, 0x98cf0c, 2) = phi((ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2) | inferred |
| 38 | 0x77000c | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 39 | 0x77000c | (ram, 0x98dc20, 4) = phi((ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4) | inferred |
| 40 | 0x77000c | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 41 | 0x77000c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 42 | 0x77000c | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77000c | (unique, 0x100006a0, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77000c | (unique, 0x10000b32, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x10000b32, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77000c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b32, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b32, 8), (const, 0x5a, 8) | inferred |
| 46 | 0x770010 | (register, 0x105, 1) = int_less((unique, 0x10000e83, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x10000e83, 1), (const, 0x8, 1) | inferred |
| 47 | 0x770010 | (unique, 0x10000e83, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e83, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x770014 | if ((register, 0x105, 1)) goto (ram, 0x77005c, 1) |  | (ram, 0x77005c, 1), (register, 0x105, 1) | inferred |
| 49 | 0x770018 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x770018 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x770018 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (const, 0x5a0, 8) | inferred |
| 52 | 0x77001c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x77001c | if ((unique, 0x31600, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x770020 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x770020 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x7b, 4) | inferred |
| 56 | 0x770020 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7b, 4) | inferred |
| 57 | 0x770020 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7b, 4) | inferred |
| 58 | 0x770020 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x7b, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x7b, 4) | inferred |
| 59 | 0x770020 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x7b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x7b, 4) | inferred |
| 60 | 0x770020 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x7b, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x7b, 4) | inferred |
| 61 | 0x770020 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x7b, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x7b, 4) | inferred |
| 62 | 0x770020 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7b, 4) | inferred |
| 63 | 0x77002c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 64 | 0x77002c | if ((unique, 0x30c00, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x77003c | (unique, 0x31300, 1) = int_notequal((ram, 0xa82111, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa82111, 1), (const, 0x0, 1) | inferred |
| 66 | 0x77003c | if ((unique, 0x31300, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x770040 | (unique, 0x10000e84, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e84, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x770040 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x770040 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030b, 8), (const, 0x5a0, 8) | inferred |
| 70 | 0x770040 | (register, 0x4000, 8) = cast((unique, 0x10000e84, 8)) | (register, 0x4000, 8) | (unique, 0x10000e84, 8) | inferred |
| 71 | 0x770044 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x770044 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x8f, 4) | inferred |
| 73 | 0x770044 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x8f, 4) | inferred |
| 74 | 0x770044 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8f, 4) | inferred |
| 75 | 0x770044 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x8f, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x8f, 4) | inferred |
| 76 | 0x770044 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x8f, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x8f, 4) | inferred |
| 77 | 0x770044 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x8f, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x8f, 4) | inferred |
| 78 | 0x770044 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x8f, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x8f, 4) | inferred |
| 79 | 0x770044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 80 | 0x770048 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x770048 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x770048 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x770048 | (unique, 0x10000b42, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x10000b42, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x770048 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b42, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b42, 8), (const, 0x32, 8) | inferred |
| 85 | 0x770050 | (unique, 0x10000deb, 1) = int_equal((unique, 0x10000de9, 2), (const, 0x220, 2)) | (unique, 0x10000deb, 1) | (unique, 0x10000de9, 2), (const, 0x220, 2) | inferred |
| 86 | 0x770054 | if ((unique, 0x10000deb, 1)) goto (ram, 0x7700d4, 1) |  | (ram, 0x7700d4, 1), (unique, 0x10000deb, 1) | inferred |
| 87 | 0x770054 | (unique, 0x10000de9, 2) = phi((unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x10000de9, 2) | (unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (... | inferred |
| 88 | 0x770054 | (unique, 0x10000dec, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000dec, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 89 | 0x770054 | (unique, 0x10000df4, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x10000df4, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 90 | 0x770054 | (unique, 0x10000df8, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x10000df8, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 91 | 0x770054 | (unique, 0x10000dfc, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x10000dfc, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 92 | 0x770054 | (unique, 0x10000e00, 2) = phi((ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)) | (unique, 0x10000e00, 2) | (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0... | inferred |
| 93 | 0x770054 | (unique, 0x10000e02, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (unique, 0x10000e02, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0... | inferred |
| 94 | 0x770054 | (unique, 0x10000e06, 4) = phi((ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)) | (unique, 0x10000e06, 4) | (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0... | inferred |
| 95 | 0x770054 | (unique, 0x10000e0a, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (unique, 0x10000e0a, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0... | inferred |
| 96 | 0x770054 | (unique, 0x10000e0b, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000e0b, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 97 | 0x77005c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x770064 | if ((register, 0x100, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (register, 0x100, 1) | inferred |
| 99 | 0x770068 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x770068 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x770068 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032b, 8), (const, 0x610, 8) | inferred |
| 102 | 0x77006c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 103 | 0x770070 | if ((register, 0x108, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (register, 0x108, 1) | inferred |
| 104 | 0x770074 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x77007c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 106 | 0x770084 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x1e6, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x1e6, 4) | inferred |
| 107 | 0x770084 | if ((unique, 0x2b00, 1)) goto (ram, 0x7700bc, 1) |  | (ram, 0x7700bc, 1), (unique, 0x2b00, 1) | inferred |
| 108 | 0x770088 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1e6, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1e6, 4) | exact |
| 109 | 0x770088 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 110 | 0x770090 | (unique, 0x1d00, 1) = int_less((const, 0x3a, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3a, 4), (unique, 0x78c00, 4) | inferred |
| 111 | 0x770090 | if ((unique, 0x1d00, 1)) goto (ram, 0x7700b0, 1) |  | (ram, 0x7700b0, 1), (unique, 0x1d00, 1) | inferred |
| 112 | 0x770098 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 113 | 0x770098 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 114 | 0x7700a8 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x400104000000001, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x400104000000001, 8) | inferred |
| 115 | 0x7700ac | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7700ac | if ((unique, 0x31400, 1)) goto (ram, 0x7700cc, 1) |  | (ram, 0x7700cc, 1), (unique, 0x31400, 1) | inferred |
| 117 | 0x7700b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x250, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x250, 4) | inferred |
| 118 | 0x7700b4 | if ((register, 0x108, 1)) goto (ram, 0x7700cc, 1) |  | (ram, 0x7700cc, 1), (register, 0x108, 1) | inferred |
| 119 | 0x7700bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x196, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x196, 4) | inferred |
| 120 | 0x7700c0 | if ((register, 0x108, 1)) goto (ram, 0x7700cc, 1) |  | (ram, 0x7700cc, 1), (register, 0x108, 1) | inferred |
| 121 | 0x7700c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1bb, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bb, 4) | inferred |
| 122 | 0x7700c8 | if ((register, 0x108, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (register, 0x108, 1) | inferred |
| 123 | 0x7700d8 | (register, 0x108, 1) = int_equal((unique, 0x10000de9, 2), (const, 0x20c, 2)) | (register, 0x108, 1) | (unique, 0x10000de9, 2), (const, 0x20c, 2) | inferred |
| 124 | 0x7700dc | if ((register, 0x108, 1)) goto (ram, 0x770198, 1) |  | (ram, 0x770198, 1), (register, 0x108, 1) | inferred |
| 125 | 0x7700e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x7700e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 127 | 0x7700e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x7700e8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 129 | 0x7700e8 | (ram, 0x98cf0c, 2) = indirect((unique, 0x10000e00, 2), (const, 0xb3, 4)) | (ram, 0x98cf0c, 2) | (unique, 0x10000e00, 2), (const, 0xb3, 4) | inferred |
| 130 | 0x7700e8 | (ram, 0x98dc14, 4) = indirect((unique, 0x10000e02, 4), (const, 0xb3, 4)) | (ram, 0x98dc14, 4) | (unique, 0x10000e02, 4), (const, 0xb3, 4) | inferred |
| 131 | 0x7700e8 | (ram, 0x98dc20, 4) = indirect((unique, 0x10000e06, 4), (const, 0xb3, 4)) | (ram, 0x98dc20, 4) | (unique, 0x10000e06, 4), (const, 0xb3, 4) | inferred |
| 132 | 0x7700e8 | (ram, 0xa82111, 1) = indirect((unique, 0x10000e0a, 1), (const, 0xb3, 4)) | (ram, 0xa82111, 1) | (unique, 0x10000e0a, 1), (const, 0xb3, 4) | inferred |
| 133 | 0x7700e8 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000e0b, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000e0b, 4), (const, 0xb3, 4) | inferred |
| 134 | 0x7700e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8a, 8) | inferred |
| 135 | 0x7700ec | if ((register, 0x100, 1)) goto (ram, 0x770290, 1) |  | (ram, 0x770290, 1), (register, 0x100, 1) | inferred |
| 136 | 0x7700f0 | (unique, 0x31600, 1) = int_equal((unique, 0x10000dec, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000dec, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7700f0 | if ((unique, 0x31600, 1)) goto (ram, 0x770328, 1) |  | (ram, 0x770328, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x770110 | (register, 0x4000, 2) = (ram, 0x32be20, 8)((unique, 0x10000dec, 8), (const, 0x0, 1), (const, 0x0, 8), (const, 0x451c4000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x0, 1), (cons... | inferred |
| 139 | 0x770110 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0xc9, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0xc9, 4) | inferred |
| 140 | 0x770110 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0xc9, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0xc9, 4) | inferred |
| 141 | 0x770110 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0xc9, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0xc9, 4) | inferred |
| 142 | 0x770110 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc9, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc9, 4) | inferred |
| 143 | 0x770110 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9, 4) | inferred |
| 144 | 0x77011c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 2), (const, 0xfff6, 2)) | (unique, 0x2800, 1) | (register, 0x4000, 2), (const, 0xfff6, 2) | inferred |
| 145 | 0x77011c | if ((unique, 0x2800, 1)) goto (ram, 0x7702b8, 1) |  | (ram, 0x7702b8, 1), (unique, 0x2800, 1) | inferred |
| 146 | 0x770128 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 147 | 0x770128 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 148 | 0x770140 | (register, 0x5000, 4) = int_sext((ram, 0x98cf0c, 2)) | (register, 0x5000, 4) | (ram, 0x98cf0c, 2) | inferred |
| 149 | 0x770144 | (register, 0x5120, 4) = int2float((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 150 | 0x77014c | (register, 0x4000, 2) = (ram, 0x32be20, 8)((unique, 0x10000dec, 8), (const, 0x0, 1), (const, 0x0, 8), (const, 0x451c4000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x0, 1), (cons... | inferred |
| 151 | 0x77014c | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0xfd, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0xfd, 4) | inferred |
| 152 | 0x77014c | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0xfd, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0xfd, 4) | inferred |
| 153 | 0x77014c | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0xfd, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0xfd, 4) | inferred |
| 154 | 0x77014c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xfd, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xfd, 4) | inferred |
| 155 | 0x77014c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 156 | 0x770154 | (unique, 0x66100, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x66100, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 157 | 0x770154 | (unique, 0x66200, 4) = int_zext((unique, 0x10000205, 2)) | (unique, 0x66200, 4) | (unique, 0x10000205, 2) | inferred |
| 158 | 0x770154 | (unique, 0x66500, 4) = int_2comp((unique, 0x66200, 4)) | (unique, 0x66500, 4) | (unique, 0x66200, 4) | inferred |
| 159 | 0x770154 | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffe0000, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffe0000, 4) | inferred |
| 160 | 0x770154 | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 161 | 0x770154 | (register, 0x4040, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 4) | (register, 0x4000, 2) | inferred |
| 162 | 0x770154 | (unique, 0x10000205, 2) = int_right((register, 0x4000, 2), (const, 0xf, 4)) | (unique, 0x10000205, 2) | (register, 0x4000, 2), (const, 0xf, 4) | inferred |
| 163 | 0x770158 | (register, 0x5000, 4) = int2float((unique, 0x10000e90, 4)) | (register, 0x5000, 4) | (unique, 0x10000e90, 4) | inferred |
| 164 | 0x770158 | (unique, 0x10000e90, 4) = cast((unique, 0x66b00, 4)) | (unique, 0x10000e90, 4) | (unique, 0x66b00, 4) | inferred |
| 165 | 0x770168 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 166 | 0x77017c | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x770180 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 168 | 0x770184 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 169 | 0x770188 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4040, 4) | exact |
| 170 | 0x770188 | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 171 | 0x77018c | (register, 0x5000, 4) = int2float((unique, 0x10000e94, 4)) | (register, 0x5000, 4) | (unique, 0x10000e94, 4) | inferred |
| 172 | 0x77018c | (unique, 0x10000e94, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000e94, 4) | (unique, 0x79a00, 4) | inferred |
| 173 | 0x770190 | (unique, 0x10000e98, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x10000e98, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x770190 | (register, 0x5000, 4) = cast((unique, 0x10000e98, 4)) | (register, 0x5000, 4) | (unique, 0x10000e98, 4) | inferred |
| 175 | 0x770194 | branch((ram, 0x7702ac, 1)) |  | (ram, 0x7702ac, 1) | inferred |
| 176 | 0x770198 | (register, 0x4040, 8) = int_sext((unique, 0x10000de9, 2)) | (register, 0x4040, 8) | (unique, 0x10000de9, 2) | inferred |
| 177 | 0x7701a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x7701a8 | (unique, 0x10000273, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000273, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 179 | 0x7701a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000273, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000273, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 180 | 0x7701ac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x7701ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 182 | 0x7701b0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x7701b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 184 | 0x7701b4 | (register, 0x4000, 1) = (ram, 0x3227e0, 8)((unique, 0x10000e9c, 8)) | (register, 0x4000, 1) | (ram, 0x3227e0, 8), (unique, 0x10000e9c, 8) | inferred |
| 185 | 0x7701b4 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x10000df4, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000df4, 4), (const, 0x22c, 4) | inferred |
| 186 | 0x7701b4 | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x10000df8, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x10000df8, 4), (const, 0x22c, 4) | inferred |
| 187 | 0x7701b4 | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x10000dfc, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000dfc, 4), (const, 0x22c, 4) | inferred |
| 188 | 0x7701b4 | (ram, 0x98cf0c, 2) = indirect((unique, 0x10000e00, 2), (const, 0x22c, 4)) | (ram, 0x98cf0c, 2) | (unique, 0x10000e00, 2), (const, 0x22c, 4) | inferred |
| 189 | 0x7701b4 | (ram, 0x98dc14, 4) = indirect((unique, 0x10000e02, 4), (const, 0x22c, 4)) | (ram, 0x98dc14, 4) | (unique, 0x10000e02, 4), (const, 0x22c, 4) | inferred |
| 190 | 0x7701b4 | (ram, 0x98dc20, 4) = indirect((unique, 0x10000e06, 4), (const, 0x22c, 4)) | (ram, 0x98dc20, 4) | (unique, 0x10000e06, 4), (const, 0x22c, 4) | inferred |
| 191 | 0x7701b4 | (ram, 0xa82111, 1) = indirect((unique, 0x10000e0a, 1), (const, 0x22c, 4)) | (ram, 0xa82111, 1) | (unique, 0x10000e0a, 1), (const, 0x22c, 4) | inferred |
| 192 | 0x7701b4 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000e0b, 4), (const, 0x22c, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000e0b, 4), (const, 0x22c, 4) | inferred |
| 193 | 0x7701b4 | (unique, 0x10000e9c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e9c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 194 | 0x7701b8 | if ((unique, 0x10000de6, 1)) goto (ram, 0x770328, 1) |  | (ram, 0x770328, 1), (unique, 0x10000de6, 1) | inferred |
| 195 | 0x7701b8 | (unique, 0x10000de6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000de6, 1) | (register, 0x4000, 1) | inferred |
| 196 | 0x7701c0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x7701c0 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7701c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035b, 8), (const, 0x5ef, 8) | inferred |
| 199 | 0x7701c0 | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 200 | 0x7701c0 | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 201 | 0x7701c0 | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 202 | 0x7701d0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x7701d0 | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 204 | 0x7701d0 | (unique, 0x10000613, 8) = ptradd((unique, 0x1000029b, 8), (register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000029b, 8), (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 205 | 0x7701d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000613, 8), (const, 0x30, 8) | inferred |
| 206 | 0x7701d4 | (unique, 0x31600, 1) = int_equal((unique, 0x10000dec, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000dec, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7701d4 | if ((unique, 0x31600, 1)) goto (ram, 0x770330, 1) |  | (ram, 0x770330, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x7701f4 | (register, 0x5000, 4) = int_sext((ram, 0x98cf0c, 2)) | (register, 0x5000, 4) | (ram, 0x98cf0c, 2) | inferred |
| 209 | 0x7701f8 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 210 | 0x7701fc | (register, 0x4000, 2) = (ram, 0x32be20, 8)((unique, 0x10000dec, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x1, 1), (regi... | inferred |
| 211 | 0x7701fc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x25c, 4) | inferred |
| 212 | 0x7701fc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x25c, 4) | inferred |
| 213 | 0x7701fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x25c, 4) | inferred |
| 214 | 0x7701fc | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x25c, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x25c, 4) | inferred |
| 215 | 0x7701fc | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x25c, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x25c, 4) | inferred |
| 216 | 0x7701fc | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x25c, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x25c, 4) | inferred |
| 217 | 0x7701fc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x25c, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x25c, 4) | inferred |
| 218 | 0x7701fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25c, 4) | inferred |
| 219 | 0x770200 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 220 | 0x770204 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 221 | 0x770208 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x77020c | if ((register, 0x100, 1)) goto (ram, 0x77033c, 1) |  | (ram, 0x77033c, 1), (register, 0x100, 1) | inferred |
| 223 | 0x770210 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 224 | 0x770210 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x770210 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 226 | 0x770210 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 227 | 0x770210 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 228 | 0x770210 | (ram, 0x98cf0c, 2) = phi((ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2) | inferred |
| 229 | 0x770210 | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 230 | 0x770210 | (ram, 0x98dc20, 4) = phi((ram, 0x98dc20, 4), (ram, 0x98dc20, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (ram, 0x98dc20, 4) | inferred |
| 231 | 0x770210 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 232 | 0x770210 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 233 | 0x770210 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 234 | 0x770218 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 235 | 0x770218 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 236 | 0x770218 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x27b, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x27b, 4) | inferred |
| 237 | 0x770218 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x27b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x27b, 4) | inferred |
| 238 | 0x770218 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x27b, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x27b, 4) | inferred |
| 239 | 0x770218 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x27b, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x27b, 4) | inferred |
| 240 | 0x770218 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27b, 4) | inferred |
| 241 | 0x770218 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8a, 8) | inferred |
| 242 | 0x77021c | (unique, 0x31600, 1) = int_equal((unique, 0x10000dec, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000dec, 8), (const, 0x0, 8) | inferred |
| 243 | 0x77021c | if ((unique, 0x31600, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x770220 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x77022c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x41200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 246 | 0x77022c | if ((unique, 0x2b00, 1)) goto (ram, 0x7707cc, 1) |  | (ram, 0x7707cc, 1), (unique, 0x2b00, 1) | inferred |
| 247 | 0x770230 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 248 | 0x770230 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x770230 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 250 | 0x770230 | (unique, 0x10000b52, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x0, 8)) | (unique, 0x10000b52, 8) | (unique, 0x100006f0, 8), (const, 0x0, 8) | inferred |
| 251 | 0x770230 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b52, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b52, 8), (const, 0x32, 8) | inferred |
| 252 | 0x770244 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 253 | 0x770244 | (register, 0x5040, 4) = copy((const, 0x41200000, 4)) | (register, 0x5040, 4) | (const, 0x41200000, 4) | inferred |
| 254 | 0x770244 | if ((unique, 0x4100, 1)) goto (ram, 0x770248, 1) |  | (ram, 0x770248, 1), (unique, 0x4100, 1) | inferred |
| 255 | 0x770244 | (register, 0x5040, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5040, 4) | (const, 0x41a00000, 4) | inferred |
| 256 | 0x770248 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x212, 2) | inferred |
| 257 | 0x770248 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 258 | 0x770250 | if ((register, 0x108, 1)) goto (ram, 0x770254, 1) |  | (ram, 0x770254, 1), (register, 0x108, 1) | inferred |
| 259 | 0x770250 | (register, 0x5020, 4) = copy((const, 0x41200000, 4)) | (register, 0x5020, 4) | (const, 0x41200000, 4) | inferred |
| 260 | 0x770254 | (register, 0x5020, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x77025c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x770268 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x77026c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 264 | 0x770274 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 265 | 0x770278 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | exact |
| 266 | 0x77027c | (unique, 0x8100, 4) = int_sright((unique, 0x10000ea4, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000ea4, 4), (const, 0x1f, 4) | inferred |
| 267 | 0x77027c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 268 | 0x77027c | (unique, 0x2b900, 4) = int_and((unique, 0x23d00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x23d00, 4), (unique, 0x2b700, 4) | inferred |
| 269 | 0x77027c | (unique, 0x10000ea4, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000ea4, 4) | (unique, 0x23d00, 4) | inferred |
| 270 | 0x770280 | (register, 0x4058, 4) = int_sext((ram, 0x98cf0c, 2)) | (register, 0x4058, 4) | (ram, 0x98cf0c, 2) | inferred |
| 271 | 0x770284 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 272 | 0x770288 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x10000ea8, 4)) | (unique, 0x3d00, 1) | (register, 0x4058, 4), (unique, 0x10000ea8, 4) | inferred |
| 273 | 0x770288 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 274 | 0x770288 | (register, 0x4058, 4) = int_sext((ram, 0x98cf0c, 2)) | (register, 0x4058, 4) | (ram, 0x98cf0c, 2) | inferred |
| 275 | 0x770288 | (unique, 0x10000ea8, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000ea8, 4) | (unique, 0x2b900, 4) | inferred |
| 276 | 0x7702a0 | (register, 0x5000, 4) = int_sext((ram, 0x98cf0c, 2)) | (register, 0x5000, 4) | (ram, 0x98cf0c, 2) | inferred |
| 277 | 0x7702a4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 278 | 0x7702a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x7702ac | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 280 | 0x7702ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 281 | 0x7702ac | (ram, 0x98cf0c, 2) = phi((ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0... | inferred |
| 282 | 0x7702ac | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0... | inferred |
| 283 | 0x7702ac | (ram, 0x98dc20, 4) = phi((ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0... | inferred |
| 284 | 0x7702ac | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0... | inferred |
| 285 | 0x7702ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 286 | 0x7702b0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 287 | 0x7702b0 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 288 | 0x7702b0 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x14a, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x14a, 4) | inferred |
| 289 | 0x7702b0 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x14a, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x14a, 4) | inferred |
| 290 | 0x7702b0 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x14a, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x14a, 4) | inferred |
| 291 | 0x7702b0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x14a, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x14a, 4) | inferred |
| 292 | 0x7702b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14a, 4) | inferred |
| 293 | 0x7702b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 294 | 0x7702b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 295 | 0x7702b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 296 | 0x7702bc | (unique, 0x31500, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 297 | 0x7702bc | if ((unique, 0x31500, 1)) goto (ram, 0x770328, 1) |  | (ram, 0x770328, 1), (unique, 0x31500, 1) | inferred |
| 298 | 0x7702bc | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 299 | 0x7702d4 | (register, 0x4000, 2) = (ram, 0x32be20, 8)((unique, 0x10000dec, 8), (const, 0x0, 1), (const, 0x0, 8), (const, 0x451c4000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (unique, 0x10000dec, 8), (const, 0x0, 1), (cons... | inferred |
| 300 | 0x7702d4 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x19b, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x19b, 4) | inferred |
| 301 | 0x7702d4 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x19b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x19b, 4) | inferred |
| 302 | 0x7702d4 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x19b, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x19b, 4) | inferred |
| 303 | 0x7702d4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x19b, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x19b, 4) | inferred |
| 304 | 0x7702d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19b, 4) | inferred |
| 305 | 0x7702e4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 306 | 0x7702e8 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x64, 4) | exact |
| 307 | 0x7702fc | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 308 | 0x770300 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41200000, 4) | inferred |
| 309 | 0x770304 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x770308 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 311 | 0x77030c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x770310 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4040, 4) | exact |
| 313 | 0x770314 | (register, 0x5000, 4) = int2float((unique, 0x10000e8c, 4)) | (register, 0x5000, 4) | (unique, 0x10000e8c, 4) | inferred |
| 314 | 0x770314 | (unique, 0x10000e8c, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000e8c, 4) | (unique, 0x79a00, 4) | inferred |
| 315 | 0x770320 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 316 | 0x770320 | if ((unique, 0x177b00, 1)) goto (ram, 0x770324, 1) |  | (ram, 0x770324, 1), (unique, 0x177b00, 1) | inferred |
| 317 | 0x770320 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x770330 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x770334 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 320 | 0x770338 | if ((register, 0x100, 1)) goto (ram, 0x770210, 1) |  | (ram, 0x770210, 1), (register, 0x100, 1) | inferred |
| 321 | 0x77033c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 322 | 0x77033c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 323 | 0x77033c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 324 | 0x77033c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 325 | 0x77033c | (ram, 0x98cf0c, 2) = phi((ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2) | inferred |
| 326 | 0x77033c | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 327 | 0x77033c | (ram, 0x98dc20, 4) = phi((ram, 0x98dc20, 4), (ram, 0x98dc20, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (ram, 0x98dc20, 4) | inferred |
| 328 | 0x77033c | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 329 | 0x77033c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 330 | 0x77033c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 331 | 0x77034c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 332 | 0x77034c | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x7f4, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x7f4, 4) | inferred |
| 333 | 0x77034c | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x7f4, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x7f4, 4) | inferred |
| 334 | 0x77034c | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x7f4, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x7f4, 4) | inferred |
| 335 | 0x77034c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x7f4, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x7f4, 4) | inferred |
| 336 | 0x77034c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f4, 4) | inferred |
| 337 | 0x77034c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8a, 8) | inferred |
| 338 | 0x770354 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 339 | 0x770354 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x770354 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 341 | 0x770354 | (unique, 0x10000b62, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x0, 8)) | (unique, 0x10000b62, 8) | (unique, 0x10000700, 8), (const, 0x0, 8) | inferred |
| 342 | 0x770354 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b62, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b62, 8), (const, 0x32, 8) | inferred |
| 343 | 0x770358 | (register, 0x5000, 4) = int_sext((ram, 0x98cf0c, 2)) | (register, 0x5000, 4) | (ram, 0x98cf0c, 2) | inferred |
| 344 | 0x77035c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 345 | 0x770360 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x770364 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 347 | 0x770368 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x2b900, 4), (register, 0x4058, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x2b900, 4), (register, 0x4058, 4) | inferred |
| 348 | 0x770368 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 349 | 0x770368 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 350 | 0x770368 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 351 | 0x770368 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 352 | 0x770368 | (ram, 0x98cf0c, 2) = phi((ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2) | inferred |
| 353 | 0x770368 | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 354 | 0x770368 | (ram, 0x98dc20, 4) = phi((ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (ram, 0x98dc20, 4), (ram, 0x98dc20, 4) | inferred |
| 355 | 0x770368 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 356 | 0x770368 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 357 | 0x77036c | *((register, 0x4050, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74a00, 2) | exact |
| 358 | 0x77036c | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 359 | 0x77036c | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x326, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x326, 4) | inferred |
| 360 | 0x77036c | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x326, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x326, 4) | inferred |
| 361 | 0x77036c | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x326, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x326, 4) | inferred |
| 362 | 0x77036c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x326, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x326, 4) | inferred |
| 363 | 0x77036c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x326, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x326, 4) | inferred |
| 364 | 0x770370 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x770374 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 366 | 0x770378 | (unique, 0x2b00, 1) = int_less((unique, 0x4a500, 2), (const, 0x1e6, 2)) | (unique, 0x2b00, 1) | (unique, 0x4a500, 2), (const, 0x1e6, 2) | inferred |
| 367 | 0x770378 | if ((unique, 0x2b00, 1)) goto (ram, 0x7703a8, 1) |  | (ram, 0x7703a8, 1), (unique, 0x2b00, 1) | inferred |
| 368 | 0x77037c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x250, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x250, 2) | inferred |
| 369 | 0x770380 | if ((register, 0x108, 1)) goto (ram, 0x7703e4, 1) |  | (ram, 0x7703e4, 1), (register, 0x108, 1) | inferred |
| 370 | 0x770384 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x212, 2) | inferred |
| 371 | 0x770388 | if ((register, 0x108, 1)) goto (ram, 0x770414, 1) |  | (ram, 0x770414, 1), (register, 0x108, 1) | inferred |
| 372 | 0x77038c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1e6, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e6, 2) | inferred |
| 373 | 0x770390 | if ((register, 0x108, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (register, 0x108, 1) | inferred |
| 374 | 0x770394 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x770394 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 376 | 0x770394 | (unique, 0xc200, 8) = ptradd((unique, 0x100003cb, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cb, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 377 | 0x770398 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 378 | 0x770398 | if ((unique, 0x31600, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (unique, 0x31600, 1) | inferred |
| 379 | 0x7703a0 | (register, 0x5000, 4) = copy((const, 0x3951b717, 4)) | (register, 0x5000, 4) | (const, 0x3951b717, 4) | inferred |
| 380 | 0x7703a4 | branch((ram, 0x7703c8, 1)) |  | (ram, 0x7703c8, 1) | inferred |
| 381 | 0x7703a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x196, 2) | inferred |
| 382 | 0x7703ac | if ((register, 0x108, 1)) goto (ram, 0x770450, 1) |  | (ram, 0x770450, 1), (register, 0x108, 1) | inferred |
| 383 | 0x7703b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1bb, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1bb, 2) | inferred |
| 384 | 0x7703b4 | if ((register, 0x108, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (register, 0x108, 1) | inferred |
| 385 | 0x7703b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x7703b8 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 387 | 0x7703b8 | (unique, 0xc200, 8) = ptradd((unique, 0x100003db, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003db, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 388 | 0x7703bc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 389 | 0x7703bc | if ((unique, 0x31600, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (unique, 0x31600, 1) | inferred |
| 390 | 0x7703c4 | (register, 0x5000, 4) = copy((const, 0xb8d1b717, 4)) | (register, 0x5000, 4) | (const, 0xb8d1b717, 4) | inferred |
| 391 | 0x7703c8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 392 | 0x7703c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x7703cc | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 394 | 0x7703cc | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 395 | 0x7703d0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x7703d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 397 | 0x7703d8 | (ram, 0x326560, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 398 | 0x7703d8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x373, 4) | inferred |
| 399 | 0x7703d8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x373, 4) | inferred |
| 400 | 0x7703d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x373, 4) | inferred |
| 401 | 0x7703d8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x373, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x373, 4) | inferred |
| 402 | 0x7703d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x373, 4) | inferred |
| 403 | 0x7703d8 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x373, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x373, 4) | inferred |
| 404 | 0x7703d8 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x373, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x373, 4) | inferred |
| 405 | 0x7703d8 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x373, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x373, 4) | inferred |
| 406 | 0x7703d8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x373, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x373, 4) | inferred |
| 407 | 0x7703d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x373, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x373, 4) | inferred |
| 408 | 0x7703dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x7703dc | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 410 | 0x7703dc | (unique, 0xc200, 8) = ptradd((unique, 0x100003f3, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f3, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 411 | 0x7703e0 | branch((ram, 0x770488, 1)) |  | (ram, 0x770488, 1) | inferred |
| 412 | 0x7703e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x7703e4 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 414 | 0x7703e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000403, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000403, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 415 | 0x7703e8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7703e8 | if ((unique, 0x31600, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (unique, 0x31600, 1) | inferred |
| 417 | 0x7703f4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 418 | 0x7703f8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 419 | 0x7703f8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 420 | 0x7703fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 421 | 0x770404 | (register, 0x5000, 4) = float_mult((ram, 0x98dc20, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x98dc20, 4), (register, 0x5020, 4) | inferred |
| 422 | 0x770408 | (ram, 0x326560, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 423 | 0x770408 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x78b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x78b, 4) | inferred |
| 424 | 0x770408 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x78b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x78b, 4) | inferred |
| 425 | 0x770408 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x78b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x78b, 4) | inferred |
| 426 | 0x770408 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x78b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x78b, 4) | inferred |
| 427 | 0x770408 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x78b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x78b, 4) | inferred |
| 428 | 0x770408 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x78b, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x78b, 4) | inferred |
| 429 | 0x770408 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x78b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x78b, 4) | inferred |
| 430 | 0x770408 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x78b, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x78b, 4) | inferred |
| 431 | 0x770408 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x78b, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x78b, 4) | inferred |
| 432 | 0x770408 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78b, 4) | inferred |
| 433 | 0x77040c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x77040c | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 435 | 0x77040c | (unique, 0xc200, 8) = ptradd((unique, 0x1000041b, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041b, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 436 | 0x770410 | branch((ram, 0x770488, 1)) |  | (ram, 0x770488, 1) | inferred |
| 437 | 0x770414 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x770414 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 439 | 0x770414 | (unique, 0xc200, 8) = ptradd((unique, 0x1000042b, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042b, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 440 | 0x770418 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 441 | 0x770418 | if ((unique, 0x31600, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (unique, 0x31600, 1) | inferred |
| 442 | 0x770424 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 443 | 0x770428 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 444 | 0x770428 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 445 | 0x77042c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 446 | 0x770430 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3a1d4952, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3a1d4952, 4) | inferred |
| 447 | 0x77043c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 448 | 0x770440 | (ram, 0x31e220, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 449 | 0x770440 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x75b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x75b, 4) | inferred |
| 450 | 0x770440 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x75b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x75b, 4) | inferred |
| 451 | 0x770440 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x75b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x75b, 4) | inferred |
| 452 | 0x770440 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x75b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x75b, 4) | inferred |
| 453 | 0x770440 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x75b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x75b, 4) | inferred |
| 454 | 0x770440 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x75b, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x75b, 4) | inferred |
| 455 | 0x770440 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x75b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x75b, 4) | inferred |
| 456 | 0x770440 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x75b, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x75b, 4) | inferred |
| 457 | 0x770440 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x75b, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x75b, 4) | inferred |
| 458 | 0x770440 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75b, 4) | inferred |
| 459 | 0x770444 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 460 | 0x770448 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 461 | 0x77044c | branch((ram, 0x770494, 1)) |  | (ram, 0x770494, 1) | inferred |
| 462 | 0x770450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x770450 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x770450 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000443, 8), (const, 0x738, 8) | inferred |
| 465 | 0x770454 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 466 | 0x770458 | if ((register, 0x108, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (register, 0x108, 1) | inferred |
| 467 | 0x77045c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x77045c | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 469 | 0x77045c | (unique, 0xc200, 8) = ptradd((unique, 0x10000453, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000453, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 470 | 0x770460 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 471 | 0x770460 | if ((unique, 0x31600, 1)) goto (ram, 0x770494, 1) |  | (ram, 0x770494, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x77046c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 473 | 0x770470 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 474 | 0x770470 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 475 | 0x770474 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 476 | 0x77047c | (register, 0x5000, 4) = float_mult((ram, 0x98dc14, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x98dc14, 4), (register, 0x5020, 4) | inferred |
| 477 | 0x770480 | (ram, 0x326560, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 478 | 0x770480 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x7e2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x7e2, 4) | inferred |
| 479 | 0x770480 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7e2, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7e2, 4) | inferred |
| 480 | 0x770480 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7e2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7e2, 4) | inferred |
| 481 | 0x770480 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7e2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7e2, 4) | inferred |
| 482 | 0x770480 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7e2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7e2, 4) | inferred |
| 483 | 0x770480 | (ram, 0x98cf0c, 2) = indirect((ram, 0x98cf0c, 2), (const, 0x7e2, 4)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (const, 0x7e2, 4) | inferred |
| 484 | 0x770480 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x7e2, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x7e2, 4) | inferred |
| 485 | 0x770480 | (ram, 0x98dc20, 4) = indirect((ram, 0x98dc20, 4), (const, 0x7e2, 4)) | (ram, 0x98dc20, 4) | (ram, 0x98dc20, 4), (const, 0x7e2, 4) | inferred |
| 486 | 0x770480 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x7e2, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x7e2, 4) | inferred |
| 487 | 0x770480 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e2, 4) | inferred |
| 488 | 0x770484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x770484 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 490 | 0x770484 | (unique, 0xc200, 8) = ptradd((unique, 0x1000046b, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046b, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 491 | 0x770488 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 492 | 0x770488 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 493 | 0x770488 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 494 | 0x770488 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 495 | 0x770488 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 496 | 0x770488 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 497 | 0x770488 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 498 | 0x770488 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 499 | 0x770488 | (ram, 0x98cf0c, 2) = phi((ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2)) | (ram, 0x98cf0c, 2) | (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2), (ram, 0x98cf0c, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 107 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x76ff88\n0x76ffc0"]
    BB1["Block 1\n0x76fff4\n0x76fff8"]
    BB2["Block 2\n0x76fffc\n0x770000"]
    BB3["Block 3\n0x76ffc4\n0x76ffcc"]
    BB4["Block 4\n0x76ffd0\n0x76ffe4"]
    BB5["Block 5\n0x76ffe8\n0x76ffec"]
    BB6["Block 6\n0x770004\n0x770008"]
    BB7["Block 7\n0x77000c\n0x770014"]
    BB8["Block 8\n0x770018\n0x77001c"]
    BB9["Block 9\n0x7707cc\n0x7707f0"]
    BB10["Block 10\n0x770020\n0x77002c"]
    BB11["Block 11\n0x7707cc\n0x7707f0"]
    BB12["Block 12\n0x770030\n0x77003c"]
    BB13["Block 13\n0x7707cc\n0x7707f0"]
    BB14["Block 14\n0x770040\n0x770054"]
    BB15["Block 15\n0x77005c\n0x770064"]
    BB16["Block 16\n0x7707cc\n0x7707f0"]
    BB17["Block 17\n0x770068\n0x770070"]
    BB18["Block 18\n0x7707cc\n0x7707f0"]
    BB19["Block 19\n0x770074\n0x770084"]
    BB20["Block 20\n0x7700bc\n0x7700c0"]
    BB21["Block 21\n0x7700c4\n0x7700c8"]
    BB22["Block 22\n0x7707cc\n0x7707f0"]
    BB23["Block 23\n0x770088\n0x770090"]
    BB24["Block 24\n0x770094\n0x7700ac"]
    BB25["Block 25\n0x7700b0\n0x7700b4"]
    BB26["Block 26\n0x7707cc\n0x7707f0"]
    BB27["Block 27\n0x770054\n0x770054"]
    BB28["Block 28\n0x7700d4\n0x7700dc"]
    BB29["Block 29\n0x7700e0\n0x7700ec"]
    BB30["Block 30\n0x770290\n0x7702a8"]
    BB31["Block 31\n0x7700f0\n0x7700f0"]
    BB32["Block 32\n0x7707cc\n0x7707f0"]
    BB33["Block 33\n0x7700f4\n0x77011c"]
    BB34["Block 34\n0x7702b8\n0x7702bc"]
    BB35["Block 35\n0x7707cc\n0x7707f0"]
    BB36["Block 36\n0x7702c0\n0x770320"]
    BB37["Block 37\n0x770320\n0x770320"]
    BB38["Block 38\n0x770120\n0x770194"]
    BB39["Block 39\n0x7702ac\n0x7707f0"]
    BB40["Block 40\n0x770198\n0x7701b8"]
    BB41["Block 41\n0x7707cc\n0x7707f0"]
    BB42["Block 42\n0x7701bc\n0x7701d4"]
    BB43["Block 43\n0x770330\n0x770338"]
    BB44["Block 44\n0x7701d8\n0x77020c"]
    BB45["Block 45\n0x770210\n0x77021c"]
    BB46["Block 46\n0x7707cc\n0x7707f0"]
    BB47["Block 47\n0x770220\n0x77022c"]
    BB48["Block 48\n0x7707cc\n0x7707f0"]
    BB49["Block 49\n0x770230\n0x770244"]
    BB50["Block 50\n0x770244\n0x770244"]
    BB51["Block 51\n0x770248\n0x770250"]
    BB52["Block 52\n0x770250\n0x770250"]
    BB53["Block 53\n0x770254\n0x770288"]
    BB54["Block 54\n0x770288\n0x770288"]
    BB55["Block 55\n0x77033c\n0x770364"]
    BB56["Block 56\n0x770368\n0x770378"]
    BB57["Block 57\n0x7703a8\n0x7703ac"]
    BB58["Block 58\n0x7703b0\n0x7703b4"]
    BB59["Block 59\n0x7703b8\n0x7703bc"]
    BB60["Block 60\n0x7703c0\n0x7703c4"]
    BB61["Block 61\n0x770450\n0x770458"]
    BB62["Block 62\n0x77045c\n0x770460"]
    BB63["Block 63\n0x770464\n0x770484"]
    BB64["Block 64\n0x77037c\n0x770380"]
    BB65["Block 65\n0x7703e4\n0x7703e8"]
    BB66["Block 66\n0x7703ec\n0x770410"]
    BB67["Block 67\n0x770384\n0x770388"]
    BB68["Block 68\n0x770414\n0x770418"]
    BB69["Block 69\n0x77041c\n0x77044c"]
    BB70["Block 70\n0x77038c\n0x770390"]
    BB71["Block 71\n0x770394\n0x770398"]
    BB72["Block 72\n0x77039c\n0x7703a4"]
    BB73["Block 73\n0x7703c8\n0x7703e0"]
    BB74["Block 74\n0x770488\n0x770490"]
    BB75["Block 75\n0x770494\n0x7704a4"]
    BB76["Block 76\n0x770660\n0x77066c"]
    BB77["Block 77\n0x7704a8\n0x7704b8"]
    BB78["Block 78\n0x7704bc\n0x7704cc"]
    BB79["Block 79\n0x7704d0\n0x77052c"]
    BB80["Block 80\n0x770538\n0x77053c"]
    BB81["Block 81\n0x770540\n0x770540"]
    BB82["Block 82\n0x770544\n0x7705a8"]
    BB83["Block 83\n0x7705b4\n0x7705b8"]
    BB84["Block 84\n0x7705bc\n0x7705bc"]
    BB85["Block 85\n0x7705c0\n0x770624"]
    BB86["Block 86\n0x770630\n0x770634"]
    BB87["Block 87\n0x770638\n0x770638"]
    BB88["Block 88\n0x77063c\n0x77064c"]
    BB89["Block 89\n0x770650\n0x770658"]
    BB90["Block 90\n0x77066c\n0x77066c"]
    BB91["Block 91\n0x770670\n0x770678"]
    BB92["Block 92\n0x77067c\n0x77068c"]
    BB93["Block 93\n0x770690\n0x770698"]
    BB94["Block 94\n0x77069c\n0x7706c4"]
    BB95["Block 95\n0x7706c8\n0x7706d0"]
    BB96["Block 96\n0x7706d4\n0x7706dc"]
    BB97["Block 97\n0x7706e0\n0x7706ec"]
    BB98["Block 98\n0x7706f0\n0x770750"]
    BB99["Block 99\n0x770760\n0x770768"]
    BB100["Block 100\n0x77076c\n0x77076c"]
    BB101["Block 101\n0x770770\n0x770784"]
    BB102["Block 102\n0x770790\n0x770798"]
    BB103["Block 103\n0x77079c\n0x7707a4"]
    BB104["Block 104\n0x7707a8\n0x7707b0"]
    BB105["Block 105\n0x7707b4\n0x7707bc"]
    BB106["Block 106\n0x7707c0\n0x7707f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB48
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB48
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB48
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB48
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB48
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB48
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB48
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB39
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB48
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB48
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB55
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB55
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB64
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB75
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB75
    BB60 -->|"fallthrough"| BB73
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB75
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB75
    BB63 -->|"fallthrough"| BB74
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB75
    BB66 -->|"fallthrough"| BB74
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB75
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB75
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB75
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB75
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB90
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB88
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB78
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB94
    BB95 -->|"branch false"| BB102
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB97
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ff88 | 0x76ffc0 | 0 | 2 |
| 1 | 0x76fff4 | 0x76fff8 | 1 | 2 |
| 2 | 0x76fffc | 0x770000 | 1 | 2 |
| 3 | 0x76ffc4 | 0x76ffcc | 1 | 2 |
| 4 | 0x76ffd0 | 0x76ffe4 | 1 | 2 |
| 5 | 0x76ffe8 | 0x76ffec | 2 | 2 |
| 6 | 0x770004 | 0x770008 | 4 | 1 |
| 7 | 0x77000c | 0x770014 | 3 | 2 |
| 8 | 0x770018 | 0x77001c | 1 | 2 |
| 9 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 10 | 0x770020 | 0x77002c | 1 | 2 |
| 11 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 12 | 0x770030 | 0x77003c | 1 | 2 |
| 13 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 14 | 0x770040 | 0x770054 | 1 | 1 |
| 15 | 0x77005c | 0x770064 | 1 | 2 |
| 16 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 17 | 0x770068 | 0x770070 | 1 | 2 |
| 18 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 19 | 0x770074 | 0x770084 | 1 | 2 |
| 20 | 0x7700bc | 0x7700c0 | 1 | 2 |
| 21 | 0x7700c4 | 0x7700c8 | 1 | 2 |
| 22 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 23 | 0x770088 | 0x770090 | 1 | 2 |
| 24 | 0x770094 | 0x7700ac | 1 | 2 |
| 25 | 0x7700b0 | 0x7700b4 | 2 | 2 |
| 26 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 27 | 0x770054 | 0x770054 | 5 | 2 |
| 28 | 0x7700d4 | 0x7700dc | 1 | 2 |
| 29 | 0x7700e0 | 0x7700ec | 2 | 2 |
| 30 | 0x770290 | 0x7702a8 | 1 | 1 |
| 31 | 0x7700f0 | 0x7700f0 | 1 | 2 |
| 32 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 33 | 0x7700f4 | 0x77011c | 1 | 2 |
| 34 | 0x7702b8 | 0x7702bc | 1 | 2 |
| 35 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 36 | 0x7702c0 | 0x770320 | 1 | 2 |
| 37 | 0x770320 | 0x770320 | 1 | 1 |
| 38 | 0x770120 | 0x770194 | 1 | 1 |
| 39 | 0x7702ac | 0x7707f0 | 4 | 0 |
| 40 | 0x770198 | 0x7701b8 | 1 | 2 |
| 41 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 42 | 0x7701bc | 0x7701d4 | 1 | 2 |
| 43 | 0x770330 | 0x770338 | 1 | 2 |
| 44 | 0x7701d8 | 0x77020c | 1 | 2 |
| 45 | 0x770210 | 0x77021c | 2 | 2 |
| 46 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 47 | 0x770220 | 0x77022c | 1 | 2 |
| 48 | 0x7707cc | 0x7707f0 | 1 | 0 |
| 49 | 0x770230 | 0x770244 | 1 | 2 |
| 50 | 0x770244 | 0x770244 | 1 | 1 |
| 51 | 0x770248 | 0x770250 | 2 | 2 |
| 52 | 0x770250 | 0x770250 | 1 | 1 |
| 53 | 0x770254 | 0x770288 | 2 | 2 |
| 54 | 0x770288 | 0x770288 | 1 | 1 |
| 55 | 0x77033c | 0x770364 | 2 | 1 |
| 56 | 0x770368 | 0x770378 | 3 | 2 |
| 57 | 0x7703a8 | 0x7703ac | 1 | 2 |
| 58 | 0x7703b0 | 0x7703b4 | 1 | 2 |
| 59 | 0x7703b8 | 0x7703bc | 1 | 2 |
| 60 | 0x7703c0 | 0x7703c4 | 1 | 1 |
| 61 | 0x770450 | 0x770458 | 1 | 2 |
| 62 | 0x77045c | 0x770460 | 1 | 2 |
| 63 | 0x770464 | 0x770484 | 1 | 1 |
| 64 | 0x77037c | 0x770380 | 1 | 2 |
| 65 | 0x7703e4 | 0x7703e8 | 1 | 2 |
| 66 | 0x7703ec | 0x770410 | 1 | 1 |
| 67 | 0x770384 | 0x770388 | 1 | 2 |
| 68 | 0x770414 | 0x770418 | 1 | 2 |
| 69 | 0x77041c | 0x77044c | 1 | 1 |
| 70 | 0x77038c | 0x770390 | 1 | 2 |
| 71 | 0x770394 | 0x770398 | 1 | 2 |
| 72 | 0x77039c | 0x7703a4 | 1 | 1 |
| 73 | 0x7703c8 | 0x7703e0 | 2 | 1 |
| 74 | 0x770488 | 0x770490 | 3 | 1 |
| 75 | 0x770494 | 0x7704a4 | 10 | 2 |
| 76 | 0x770660 | 0x77066c | 1 | 1 |
| 77 | 0x7704a8 | 0x7704b8 | 1 | 1 |
| 78 | 0x7704bc | 0x7704cc | 2 | 2 |
| 79 | 0x7704d0 | 0x77052c | 1 | 2 |
| 80 | 0x770538 | 0x77053c | 1 | 2 |
| 81 | 0x770540 | 0x770540 | 1 | 1 |
| 82 | 0x770544 | 0x7705a8 | 3 | 2 |
| 83 | 0x7705b4 | 0x7705b8 | 1 | 2 |
| 84 | 0x7705bc | 0x7705bc | 1 | 1 |
| 85 | 0x7705c0 | 0x770624 | 3 | 2 |
| 86 | 0x770630 | 0x770634 | 1 | 2 |
| 87 | 0x770638 | 0x770638 | 1 | 1 |
| 88 | 0x77063c | 0x77064c | 4 | 2 |
| 89 | 0x770650 | 0x770658 | 1 | 1 |
| 90 | 0x77066c | 0x77066c | 2 | 2 |
| 91 | 0x770670 | 0x770678 | 1 | 2 |
| 92 | 0x77067c | 0x77068c | 1 | 2 |
| 93 | 0x770690 | 0x770698 | 1 | 1 |
| 94 | 0x77069c | 0x7706c4 | 2 | 2 |
| 95 | 0x7706c8 | 0x7706d0 | 4 | 2 |
| 96 | 0x7706d4 | 0x7706dc | 1 | 1 |
| 97 | 0x7706e0 | 0x7706ec | 2 | 2 |
| 98 | 0x7706f0 | 0x770750 | 1 | 2 |
| 99 | 0x770760 | 0x770768 | 1 | 2 |
| 100 | 0x77076c | 0x77076c | 2 | 1 |
| 101 | 0x770770 | 0x770784 | 3 | 2 |
| 102 | 0x770790 | 0x770798 | 2 | 2 |
| 103 | 0x77079c | 0x7707a4 | 1 | 1 |
| 104 | 0x7707a8 | 0x7707b0 | 2 | 2 |
| 105 | 0x7707b4 | 0x7707bc | 1 | 1 |
| 106 | 0x7707c0 | 0x7707f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 100 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x76ff88\n0x76ffc3"]
    BB1["Block 1\n0x76ffc4\n0x76ffcf"]
    BB2["Block 2\n0x76ffd0\n0x76ffe7"]
    BB3["Block 3\n0x76ffe8\n0x76ffef"]
    BB4["Block 4\n0x76fff0\n0x76fff3"]
    BB5["Block 5\n0x76fff4\n0x76fffb"]
    BB6["Block 6\n0x76fffc\n0x770003"]
    BB7["Block 7\n0x770004\n0x77000b"]
    BB8["Block 8\n0x77000c\n0x770017"]
    BB9["Block 9\n0x770018\n0x77001f"]
    BB10["Block 10\n0x770020\n0x77002f"]
    BB11["Block 11\n0x770030\n0x77003f"]
    BB12["Block 12\n0x770040\n0x770057"]
    BB13["Block 13\n0x770058\n0x77005b"]
    BB14["Block 14\n0x77005c\n0x770067"]
    BB15["Block 15\n0x770068\n0x770073"]
    BB16["Block 16\n0x770074\n0x770087"]
    BB17["Block 17\n0x770088\n0x770093"]
    BB18["Block 18\n0x770094\n0x7700af"]
    BB19["Block 19\n0x7700b0\n0x7700b7"]
    BB20["Block 20\n0x7700b8\n0x7700bb"]
    BB21["Block 21\n0x7700bc\n0x7700c3"]
    BB22["Block 22\n0x7700c4\n0x7700cb"]
    BB23["Block 23\n0x7700cc\n0x7700d3"]
    BB24["Block 24\n0x7700d4\n0x7700df"]
    BB25["Block 25\n0x7700e0\n0x7700ef"]
    BB26["Block 26\n0x7700f0\n0x7700f3"]
    BB27["Block 27\n0x7700f4\n0x77011f"]
    BB28["Block 28\n0x770120\n0x770197"]
    BB29["Block 29\n0x770198\n0x7701bb"]
    BB30["Block 30\n0x7701bc\n0x7701d7"]
    BB31["Block 31\n0x7701d8\n0x77020f"]
    BB32["Block 32\n0x770210\n0x77021f"]
    BB33["Block 33\n0x770220\n0x77022f"]
    BB34["Block 34\n0x770230\n0x77028f"]
    BB35["Block 35\n0x770290\n0x7702ab"]
    BB36["Block 36\n0x7702ac\n0x7702b7"]
    BB37["Block 37\n0x7702b8\n0x7702bf"]
    BB38["Block 38\n0x7702c0\n0x770327"]
    BB39["Block 39\n0x770328\n0x77032f"]
    BB40["Block 40\n0x770330\n0x77033b"]
    BB41["Block 41\n0x77033c\n0x770367"]
    BB42["Block 42\n0x770368\n0x77037b"]
    BB43["Block 43\n0x77037c\n0x770383"]
    BB44["Block 44\n0x770384\n0x77038b"]
    BB45["Block 45\n0x77038c\n0x770393"]
    BB46["Block 46\n0x770394\n0x77039b"]
    BB47["Block 47\n0x77039c\n0x7703a7"]
    BB48["Block 48\n0x7703a8\n0x7703af"]
    BB49["Block 49\n0x7703b0\n0x7703b7"]
    BB50["Block 50\n0x7703b8\n0x7703bf"]
    BB51["Block 51\n0x7703c0\n0x7703c7"]
    BB52["Block 52\n0x7703c8\n0x7703e3"]
    BB53["Block 53\n0x7703e4\n0x7703eb"]
    BB54["Block 54\n0x7703ec\n0x770413"]
    BB55["Block 55\n0x770414\n0x77041b"]
    BB56["Block 56\n0x77041c\n0x77044f"]
    BB57["Block 57\n0x770450\n0x77045b"]
    BB58["Block 58\n0x77045c\n0x770463"]
    BB59["Block 59\n0x770464\n0x770487"]
    BB60["Block 60\n0x770488\n0x770493"]
    BB61["Block 61\n0x770494\n0x7704a7"]
    BB62["Block 62\n0x7704a8\n0x7704bb"]
    BB63["Block 63\n0x7704bc\n0x7704cf"]
    BB64["Block 64\n0x7704d0\n0x77052f"]
    BB65["Block 65\n0x770530\n0x770537"]
    BB66["Block 66\n0x770538\n0x77053f"]
    BB67["Block 67\n0x770540\n0x770543"]
    BB68["Block 68\n0x770544\n0x7705ab"]
    BB69["Block 69\n0x7705ac\n0x7705b3"]
    BB70["Block 70\n0x7705b4\n0x7705bb"]
    BB71["Block 71\n0x7705bc\n0x7705bf"]
    BB72["Block 72\n0x7705c0\n0x770627"]
    BB73["Block 73\n0x770628\n0x77062f"]
    BB74["Block 74\n0x770630\n0x770637"]
    BB75["Block 75\n0x770638\n0x77063b"]
    BB76["Block 76\n0x77063c\n0x77064f"]
    BB77["Block 77\n0x770650\n0x77065b"]
    BB78["Block 78\n0x77065c\n0x77065f"]
    BB79["Block 79\n0x770660\n0x77066f"]
    BB80["Block 80\n0x770670\n0x77067b"]
    BB81["Block 81\n0x77067c\n0x77068f"]
    BB82["Block 82\n0x770690\n0x77069b"]
    BB83["Block 83\n0x77069c\n0x7706c7"]
    BB84["Block 84\n0x7706c8\n0x7706d3"]
    BB85["Block 85\n0x7706d4\n0x7706df"]
    BB86["Block 86\n0x7706e0\n0x7706ef"]
    BB87["Block 87\n0x7706f0\n0x770753"]
    BB88["Block 88\n0x770754\n0x77075f"]
    BB89["Block 89\n0x770760\n0x77076b"]
    BB90["Block 90\n0x77076c\n0x77076f"]
    BB91["Block 91\n0x770770\n0x770787"]
    BB92["Block 92\n0x770788\n0x77078b"]
    BB93["Block 93\n0x77078c\n0x77078f"]
    BB94["Block 94\n0x770790\n0x77079b"]
    BB95["Block 95\n0x77079c\n0x7707a7"]
    BB96["Block 96\n0x7707a8\n0x7707b3"]
    BB97["Block 97\n0x7707b4\n0x7707bf"]
    BB98["Block 98\n0x7707c0\n0x7707cb"]
    BB99["Block 99\n0x7707cc\n0x7707f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB99
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB99
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB99
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"CONDITIONAL JUMP"| BB99
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB99
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB99
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB99
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB36
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB99
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB99
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB99
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB36
    BB39 -->|"UNCONDITIONAL JUMP"| BB99
    BB40 -->|"CONDITIONAL JUMP"| BB32
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB53
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB55
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB61
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB61
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB52
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB61
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB61
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB60
    BB53 -->|"CONDITIONAL JUMP"| BB61
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB60
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB79
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB76
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB68
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB72
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB76
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB63
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB84
    BB79 -->|"CONDITIONAL JUMP"| BB84
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB84
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB93
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB91
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB86
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB94
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ff88 | 0x76ffc3 | 15 |
| 1 | 0x76ffc4 | 0x76ffcf | 3 |
| 2 | 0x76ffd0 | 0x76ffe7 | 6 |
| 3 | 0x76ffe8 | 0x76ffef | 2 |
| 4 | 0x76fff0 | 0x76fff3 | 1 |
| 5 | 0x76fff4 | 0x76fffb | 2 |
| 6 | 0x76fffc | 0x770003 | 2 |
| 7 | 0x770004 | 0x77000b | 2 |
| 8 | 0x77000c | 0x770017 | 3 |
| 9 | 0x770018 | 0x77001f | 2 |
| 10 | 0x770020 | 0x77002f | 4 |
| 11 | 0x770030 | 0x77003f | 4 |
| 12 | 0x770040 | 0x770057 | 6 |
| 13 | 0x770058 | 0x77005b | 1 |
| 14 | 0x77005c | 0x770067 | 3 |
| 15 | 0x770068 | 0x770073 | 3 |
| 16 | 0x770074 | 0x770087 | 5 |
| 17 | 0x770088 | 0x770093 | 3 |
| 18 | 0x770094 | 0x7700af | 7 |
| 19 | 0x7700b0 | 0x7700b7 | 2 |
| 20 | 0x7700b8 | 0x7700bb | 1 |
| 21 | 0x7700bc | 0x7700c3 | 2 |
| 22 | 0x7700c4 | 0x7700cb | 2 |
| 23 | 0x7700cc | 0x7700d3 | 2 |
| 24 | 0x7700d4 | 0x7700df | 3 |
| 25 | 0x7700e0 | 0x7700ef | 4 |
| 26 | 0x7700f0 | 0x7700f3 | 1 |
| 27 | 0x7700f4 | 0x77011f | 11 |
| 28 | 0x770120 | 0x770197 | 30 |
| 29 | 0x770198 | 0x7701bb | 9 |
| 30 | 0x7701bc | 0x7701d7 | 7 |
| 31 | 0x7701d8 | 0x77020f | 14 |
| 32 | 0x770210 | 0x77021f | 4 |
| 33 | 0x770220 | 0x77022f | 4 |
| 34 | 0x770230 | 0x77028f | 24 |
| 35 | 0x770290 | 0x7702ab | 7 |
| 36 | 0x7702ac | 0x7702b7 | 3 |
| 37 | 0x7702b8 | 0x7702bf | 2 |
| 38 | 0x7702c0 | 0x770327 | 26 |
| 39 | 0x770328 | 0x77032f | 2 |
| 40 | 0x770330 | 0x77033b | 3 |
| 41 | 0x77033c | 0x770367 | 11 |
| 42 | 0x770368 | 0x77037b | 5 |
| 43 | 0x77037c | 0x770383 | 2 |
| 44 | 0x770384 | 0x77038b | 2 |
| 45 | 0x77038c | 0x770393 | 2 |
| 46 | 0x770394 | 0x77039b | 2 |
| 47 | 0x77039c | 0x7703a7 | 3 |
| 48 | 0x7703a8 | 0x7703af | 2 |
| 49 | 0x7703b0 | 0x7703b7 | 2 |
| 50 | 0x7703b8 | 0x7703bf | 2 |
| 51 | 0x7703c0 | 0x7703c7 | 2 |
| 52 | 0x7703c8 | 0x7703e3 | 7 |
| 53 | 0x7703e4 | 0x7703eb | 2 |
| 54 | 0x7703ec | 0x770413 | 10 |
| 55 | 0x770414 | 0x77041b | 2 |
| 56 | 0x77041c | 0x77044f | 13 |
| 57 | 0x770450 | 0x77045b | 3 |
| 58 | 0x77045c | 0x770463 | 2 |
| 59 | 0x770464 | 0x770487 | 9 |
| 60 | 0x770488 | 0x770493 | 3 |
| 61 | 0x770494 | 0x7704a7 | 5 |
| 62 | 0x7704a8 | 0x7704bb | 5 |
| 63 | 0x7704bc | 0x7704cf | 5 |
| 64 | 0x7704d0 | 0x77052f | 24 |
| 65 | 0x770530 | 0x770537 | 2 |
| 66 | 0x770538 | 0x77053f | 2 |
| 67 | 0x770540 | 0x770543 | 1 |
| 68 | 0x770544 | 0x7705ab | 26 |
| 69 | 0x7705ac | 0x7705b3 | 2 |
| 70 | 0x7705b4 | 0x7705bb | 2 |
| 71 | 0x7705bc | 0x7705bf | 1 |
| 72 | 0x7705c0 | 0x770627 | 26 |
| 73 | 0x770628 | 0x77062f | 2 |
| 74 | 0x770630 | 0x770637 | 2 |
| 75 | 0x770638 | 0x77063b | 1 |
| 76 | 0x77063c | 0x77064f | 5 |
| 77 | 0x770650 | 0x77065b | 3 |
| 78 | 0x77065c | 0x77065f | 1 |
| 79 | 0x770660 | 0x77066f | 4 |
| 80 | 0x770670 | 0x77067b | 3 |
| 81 | 0x77067c | 0x77068f | 5 |
| 82 | 0x770690 | 0x77069b | 3 |
| 83 | 0x77069c | 0x7706c7 | 11 |
| 84 | 0x7706c8 | 0x7706d3 | 3 |
| 85 | 0x7706d4 | 0x7706df | 3 |
| 86 | 0x7706e0 | 0x7706ef | 4 |
| 87 | 0x7706f0 | 0x770753 | 25 |
| 88 | 0x770754 | 0x77075f | 3 |
| 89 | 0x770760 | 0x77076b | 3 |
| 90 | 0x77076c | 0x77076f | 1 |
| 91 | 0x770770 | 0x770787 | 6 |
| 92 | 0x770788 | 0x77078b | 1 |
| 93 | 0x77078c | 0x77078f | 1 |
| 94 | 0x770790 | 0x77079b | 3 |
| 95 | 0x77079c | 0x7707a7 | 3 |
| 96 | 0x7707a8 | 0x7707b3 | 3 |
| 97 | 0x7707b4 | 0x7707bf | 3 |
| 98 | 0x7707c0 | 0x7707cb | 3 |
| 99 | 0x7707cc | 0x7707f3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 14 |
| 7 | 15 |
| 15 | 17 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 7 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 33 |
| 33 | 34 |
| 34 | 36 |
| 36 | 37 |
| 33 | 38 |
| 29 | 39 |
| 28 | 40 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 47 |
| 7 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 42 | 55 |
| 42 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 57 | 61 |
| 61 | 62 |
| 62 | 63 |
| 56 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 70 | 71 |
| 71 | 72 |
| 56 | 73 |
| 56 | 74 |
| 56 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 82 | 83 |
| 83 | 84 |
| 82 | 85 |
| 85 | 86 |
| 86 | 87 |
| 78 | 88 |
| 88 | 89 |
| 75 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 90 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 97 | 100 |
| 97 | 101 |
| 95 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 104 | 106 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | fScriptControl | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3227e0, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000b9a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000bca, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000bfa, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateMovingCollision["UpdateMovingCollision"]
    UpdateMovingCollision_caller["UpdateMovingCollision"]
    UpdateMovingCollision_caller --> UpdateMovingCollision
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateMovingCollision
    IsPlayer_callee["IsPlayer"]
    UpdateMovingCollision -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    UpdateMovingCollision -->|"call"| GetPadFromPlayer_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    UpdateMovingCollision -->|"call"| GetCarGunUpDown_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    UpdateMovingCollision -->|"call"| GetCarGunUpDown_callee
    None_callee[""]
    UpdateMovingCollision -->|"call"| None_callee
    GetSpecialColModel_callee["GetSpecialColModel"]
    UpdateMovingCollision -->|"call"| GetSpecialColModel_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    UpdateMovingCollision -->|"call"| GetCarGunUpDown_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    UpdateMovingCollision -->|"call"| GetCarGunUpDown_callee
    SetRotateX_callee["SetRotateX"]
    UpdateMovingCollision -->|"call"| SetRotateX_callee
    SetRotateX_callee["SetRotateX"]
    UpdateMovingCollision -->|"call"| SetRotateX_callee
    SetTranslate_callee["SetTranslate"]
    UpdateMovingCollision -->|"call"| SetTranslate_callee
    SetRotateX_callee["SetRotateX"]
    UpdateMovingCollision -->|"call"| SetRotateX_callee
    operator__callee["operator*"]
    UpdateMovingCollision -->|"call"| operator__callee
    operator__callee["operator*"]
    UpdateMovingCollision -->|"call"| operator__callee
    operator__callee["operator*"]
    UpdateMovingCollision -->|"call"| operator__callee
    Set_callee["Set"]
    UpdateMovingCollision -->|"call"| Set_callee
    Set_callee["Set"]
    UpdateMovingCollision -->|"call"| Set_callee
    operator__callee["operator*"]
    UpdateMovingCollision -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    UpdateMovingCollision -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateMovingCollision` | `CAutomobile` | `0x319520` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x770020` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x770044` | No | Yes | GetPadFromPlayer |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x770110` | No | Yes | GetCarGunUpDown |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x77014c` | No | Yes | GetCarGunUpDown |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x770190` | No | No |  |
| `GetSpecialColModel` | `CVehicle` | `0x3227e0` | `0x7701b4` | No | Yes | GetSpecialColModel |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x7701fc` | No | Yes | GetCarGunUpDown |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x7702d4` | No | Yes | GetCarGunUpDown |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x7703d8` | No | Yes | SetRotateX |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x770408` | No | Yes | SetRotateX |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x770440` | No | Yes | SetTranslate |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x770480` | No | Yes | SetRotateX |
| `operator*` | `—` | `0x3272a0` | `0x770504` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x77057c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7705f8` | No | Yes | operator* |
| `Set` | `CColTrianglePlane` | `0x324640` | `0x770680` | No | Yes | Set |
| `Set` | `CColTrianglePlane` | `0x324640` | `0x7706ac` | No | Yes | Set |
| `operator*` | `—` | `0x3272a0` | `0x77071c` | No | Yes | operator* |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7707c4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db40` | — | — | DATA | No | Yes |
| `0x31952c` | CAutomobile::UpdateMovingCollision | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x8848b0` | — | — | INDIRECTION | No | Yes |
| `0x902708` | — | — | DATA | No | Yes |
| `0x774ce8` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
