# Function: `ProcessLineOfSightSectorList`

> **Qualified Name:** `CWorld::ProcessLineOfSightSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a01c` |
| **Signature** | `bool ProcessLineOfSightSectorList(CPtrList * list, CColLine * line, CColPoint * colPoint, float * fCollisionRatio, CEntity * * refEntityPtr, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 411 |
| **Body Range** | `0x60a01c` .. `0x60a687` |

## Function Metadata

**Comment:**

World.cpp:1141
DWARF DIE: acf478
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60a01c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessLineOfSightSectorList(CPtrList * list, CColLine * line, CColPoint * colPoint, float * fCollisionRatio, CEntity * * refEntityPtr, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: CCollisionData @ 0x320b30 | CCollisionData
 * CALLEE: IsModelIndexADoor @ 0x32b700 | CGarages
 * CALLEE: AnimatePedColModelSkinned @ 0x32e310 | CPedModelInfo
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessLineOfSight @ 0x32abe0 | CCollision
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: operator= @ 0x329990 | CColPoint
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * TYPE: /DWARF/ColModel.h/CColModel
pack()
Structure CColModel {
   0   CBoundingBox   40   super_CBoundingB | /DWARF/ColModel.h/CColModel
pack()
Structure CColModel {
   0   CBoundingBox   40   super_CBoundingBox   ""
   40   uint8   1   m_level   ""
   41   uint8:1(0)   1   m_hasCollisionVolumes   ""
   41   uint8:1(1)   1   m_useSingleAlloc   ""
   41   uint8:1(2)   1   m_deleteUncompressed   ""
   48   CCollisionData *   8   m_pColData   ""
}
Length: 56 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: uint | uint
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CPtrList * | CPtrList
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColLine * | CColLine
 * TYPE: CEntity * * | CEntity
 * TYPE: /DWARF/ColModel.h/CCollisionData
pack()
Structure CCollisionData {
   0   int16   2   m_nNoOfSpheres | /DWARF/ColModel.h/CCollisionData
pack()
Structure CCollisionData {
   0   int16   2   m_nNoOfSpheres   ""
   2   int16   2   m_nNoOfBoxes   ""
   4   int16   2   m_nNoOfTriangles   ""
   6   anon_union_1_2_84da6c6a_for_CCollisionData_3   1   field_3   ""
   7   uint8:1(0)   1   m_useDisksNotLines   ""
   7   uint8:1(1)   1   m_useColModelSections   ""
   7   uint8:1(2)   1   m_hasShadowTris   ""
   8   CColSphere *   8   m_pSphereArray   ""
   16   CColBox *   8   m_pBoxArray   ""
   24   anon_union_8_2_000c636a_for_CCollisionData_10   8   field_9   ""
   32   CollisionVector *   8   m_pTriCompressedVectorArray   ""
   40   CColTriangle *   8   m_pTriangleArray   ""
   48   CColTrianglePlane *   8   m_pTrianglePlaneArray   ""
   56   int32   4   m_nNoOfShadTriangles   ""
   60   int32   4   m_nNoOfShadTriangleVerts   ""
   64   CollisionVector *   8   m_pTriCompressedShadVectorArray   ""
   72   CColTriangle *   8   m_pShadTriangleArray   ""
   80   int32 *   8   m_modelSec   ""
}
Length: 88 Alignment: 8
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:1141
   DWARF DIE: acf478
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessLineOfSightSectorList
               (CPtrList *list,CColLine *line,CColPoint *colPoint,float *fCollisionRatio,
               CEntity **refEntityPtr,bool bSeeThroughStuff,bool bIgnoreSomeObjectsForCamera,
               bool bShootThroughStuff)

{
  CSimpleTransform *pCVar1;
  CPed *this;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  CColModel *colModel;
  CMatrix *pCVar8;
  CFlags CVar9;
  long lVar10;
  long lVar11;
  CCollisionData *pCVar12;
  CSimpleTransform *this_00;
  CPtrNode *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float local_1bc;
  CColSphere aCStack_1b8 [6];
  CCollisionData local_140;
  CColModel CStack_e8;
  CColPoint local_b0;
  float local_84;
  
                    /* Unresolved local var: CColSphere[6] TempColSpheres@[DW_OP_breg31(sp): +56]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: bool bDoingCarTyres@[???]
                       Unresolved local var: bool8 bProcessBikers@[???]
                       Unresolved local var: bool8 bProcessDeadPeds@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CColModel TempCol@[???]
                       Unresolved local var: CCollisionData TempColData@[???]
                       Unresolved local var: CColPoint TempColPoint@[???] */
  fVar14 = *fCollisionRatio;
  pCVar13 = list->m_pHead;
  local_84 = fVar14;
  CColModel::CColModel(&CStack_e8);
  CCollisionData::CCollisionData(&local_140);
  bVar3 = false;
  if ((pCVar13 != (CPtrNode *)0x0) && (bIncludeCarTyres != '\0')) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((*(byte *)((long)pCVar13->m_pVoid + 0x5a) & 7) == 2) {
      CStack_e8.m_pColData = &local_140;
      local_140.m_pSphereArray = aCStack_1b8;
      bVar3 = true;
      local_140.m_nNoOfSpheres = 6;
      local_140.m_nNoOfBoxes = 0;
      local_140.field_3.m_nNoOfLines = '\0';
      local_140.m_nNoOfTriangles = 0;
    }
    else {
      bVar3 = false;
    }
  }
  bVar4 = false;
  if ((pCVar13 != (CPtrNode *)0x0) && (bVar4 = false, bIncludeDeadPeds != '\0')) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    bVar4 = (*(byte *)((long)pCVar13->m_pVoid + 0x5a) & 7) == 3;
  }
  if ((pCVar13 == (CPtrNode *)0x0) || (bIncludeBikers == '\0')) {
    if (pCVar13 == (CPtrNode *)0x0) goto LAB_0060a61c;
    bVar5 = false;
  }
  else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    bVar5 = (*(byte *)((long)pCVar13->m_pVoid + 0x5a) & 7) == 3;
  }
  do {
                    /* Begin: lexical_block_7
                       Unresolved local var: CEntity * pEntity8@[???] */
    this = pCVar13->m_pVoid;
    pCVar13 = pCVar13->m_pNext;
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
    if ((((this->super_CPhysical).super_CEntity.m_nScanCode == ms_nCurrentScanCode) ||
        ((CPed *)pIgnoreEntity == this)) ||
       ((!bVar5 && !bVar4 && (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 1) == 0))))
    goto LAB_0060a60c;
                    /* Begin: inline bool CameraToIgnoreThisObject(CEntity * pObject) */
    if ((!bIgnoreSomeObjectsForCamera) ||
       (bVar6 = CGarages::IsModelIndexADoor
                          ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex), bVar6)) {
LAB_0060a1dc:
                    /* Begin: lexical_block_7_5
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float fStoredRatio@[???] */
      (this->super_CPhysical).super_CEntity.m_nScanCode = ms_nCurrentScanCode;
      local_1bc = local_84;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      CVar9 = (this->super_CPhysical).super_CEntity.m_nFlags;
      if (((byte)(this->super_CPhysical).super_CEntity.m_info & 7) == 3) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        if (((((((ulong)CVar9 & 1) != 0) ||
              ((this->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0)) ||
             ((bVar4 && (bVar6 = CPed::IsAlive(this), !bVar6)))) ||
            ((bVar5 && (((byte)(this->m_nPedFlags).field_0xe >> 4 & 1) != 0)))) &&
           (colModel = CPedModelInfo::AnimatePedColModelSkinned
                                 ((CPedModelInfo *)
                                  CModelInfo::ms_modelInfoPtrs
                                  [(this->super_CPhysical).super_CEntity.m_nModelIndex],
                                  (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject),
           colModel != (CColModel *)0x0)) {
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
          pCVar12 = colModel->m_pColData;
joined_r0x0060a24c:
          if (pCVar12 != (CCollisionData *)0x0) {
                    /* Begin: lexical_block_7_5_6
                       Unresolved local var: float fConeRadius@[???] */
            fVar14 = 0.0;
            if (0.0 < fWeaponSpreadRate) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar8 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar8->tx;
              }
              fVar16 = (pCVar1->m_translate).super_RwV3d.y - (line->m_vecStart).super_RwV3d.y;
              fVar14 = (pCVar1->m_translate).super_RwV3d.x - (line->m_vecStart).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              fVar18 = (pCVar1->m_translate).super_RwV3d.z - (line->m_vecStart).super_RwV3d.z;
              fVar21 = (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
              fVar14 = fWeaponSpreadRate * SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar18 * fVar18)
              ;
              fVar16 = (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
              fVar18 = (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x =
                   (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x - fVar14;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y = fVar21 - fVar14;
              fVar21 = (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
              fVar24 = (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = fVar16 - fVar14;
              fVar16 = (colModel->super_CBoundingBox).m_sphereBound.m_fRadius;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x = fVar14 + fVar18;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y = fVar14 + fVar21;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = fVar14 + fVar24;
              (colModel->super_CBoundingBox).m_sphereBound.m_fRadius = fVar14 + fVar16;
                    /* Begin: lexical_block_7_5_6_3
                       Unresolved local var: int i@[???] */
              if (0 < pCVar12->m_nNoOfSpheres) {
                lVar10 = 0;
                lVar11 = 0xc;
                do {
                  lVar10 = lVar10 + 1;
                  *(float *)((long)&(pCVar12->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d
                                    .x + lVar11) =
                       fVar14 + *(float *)((long)&(pCVar12->m_pSphereArray->super_CSphere).
                                                  m_vecCentre.super_RwV3d.x + lVar11);
                  lVar11 = lVar11 + 0x14;
                } while (lVar10 < pCVar12->m_nNoOfSpheres);
              }
            }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar8 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix((CPlaceable *)this);
              CSimpleTransform::UpdateMatrix
                        (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                         (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
              pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            }
            bVar6 = CCollision::ProcessLineOfSight
                              (line,pCVar8,colModel,colPoint,&local_84,bSeeThroughStuff,
                               bShootThroughStuff);
            if (bVar6) {
              *refEntityPtr = (CEntity *)this;
              ms_iProcessLineNumCrossings =
                   ms_iProcessLineNumCrossings + CCollision::ms_iProcessLineNumCrossings;
            }
            if (0.0 < fVar14) {
              fVar18 = (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x =
                   fVar14 + (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
              fVar21 = (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
              fVar16 = (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y = fVar14 + fVar18;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = fVar14 + fVar21;
              fVar18 = (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
              fVar21 = (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x = fVar16 - fVar14;
              fVar16 = (colModel->super_CBoundingBox).m_sphereBound.m_fRadius;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y = fVar18 - fVar14;
              (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = fVar21 - fVar14;
              (colModel->super_CBoundingBox).m_sphereBound.m_fRadius = fVar16 - fVar14;
                    /* Begin: lexical_block_7_5_6_5
                       Unresolved local var: int i@[???] */
              if (0 < pCVar12->m_nNoOfSpheres) {
                lVar10 = 0;
                lVar11 = 0xc;
                do {
                  lVar10 = lVar10 + 1;
                  *(float *)((long)&(pCVar12->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d
                                    .x + lVar11) =
                       *(float *)((long)&(pCVar12->m_pSphereArray->super_CSphere).m_vecCentre.
                                         super_RwV3d.x + lVar11) - fVar14;
                  lVar11 = lVar11 + 0x14;
                } while (lVar10 < pCVar12->m_nNoOfSpheres);
              }
            }
          }
        }
      }
      else if (((ulong)CVar9 & 1) != 0) {
        colModel = CEntity::GetColModel((CEntity *)this);
        pCVar12 = colModel->m_pColData;
        goto joined_r0x0060a24c;
      }
      if ((bVar3) &&
         (uVar7 = (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2c])
                            (this,&CStack_e8), (uVar7 & 1) != 0)) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar8 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix((CPlaceable *)this);
          CSimpleTransform::UpdateMatrix
                    (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                     (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
          pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        }
        bVar6 = CCollision::ProcessLineOfSight
                          (line,pCVar8,&CStack_e8,&local_b0,&local_1bc,false,bShootThroughStuff);
        if (bVar6) {
          ms_iProcessLineNumCrossings =
               ms_iProcessLineNumCrossings + CCollision::ms_iProcessLineNumCrossings;
          if (local_84 <= local_1bc) {
                    /* Begin: lexical_block_7_5_8
                       Unresolved local var: float fDotProdShot@[???]
                       Unresolved local var: float fDotProdHit@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar14 = (line->m_vecEnd).super_RwV3d.x;
            fVar16 = (line->m_vecEnd).super_RwV3d.y;
            fVar18 = (line->m_vecStart).super_RwV3d.x;
            fVar21 = (line->m_vecStart).super_RwV3d.y;
            fVar24 = (line->m_vecEnd).super_RwV3d.z;
            fVar25 = (line->m_vecStart).super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar8 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix((CPlaceable *)this);
              CSimpleTransform::UpdateMatrix
                        (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                         (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
              pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            this_00 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            uVar17._0_4_ = pCVar8->yx;
            uVar17._4_4_ = pCVar8->zx;
            fVar15 = pCVar8->xx;
            pCVar1 = this_00;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            if (pCVar8 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar8->tx;
            }
            uVar26 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
            fVar18 = (fVar16 - fVar21) * (float)(undefined4)uVar17 + fVar15 * (fVar14 - fVar18) +
                     (fVar24 - fVar25) * (float)uVar17._4_4_;
            fVar21 = local_b0.m_vecPosition.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
            fVar14 = local_b0.m_vecPosition.super_RwV3d.y;
            fVar16 = local_b0.m_vecPosition.super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            if (pCVar8 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix((CPlaceable *)this);
              CSimpleTransform::UpdateMatrix
                        (this_00,(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
              pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              fVar15 = pCVar8->xx;
              uVar17._0_4_ = pCVar8->yx;
              uVar17._4_4_ = pCVar8->zx;
            }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar14 = (fVar14 - (float)uVar26) * (float)uVar17 + fVar15 * fVar21 +
                     (fVar16 - (float)((ulong)uVar26 >> 0x20)) * (float)((ulong)uVar17 >> 0x20);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            if ((((0.0 <= fVar18) || (fVar14 <= 0.0)) && ((fVar18 <= 0.0 || (0.0 <= fVar14)))) ||
               (uVar19 = (line->m_vecEnd).super_RwV3d.y, uVar20 = (line->m_vecEnd).super_RwV3d.z,
               uVar22 = (line->m_vecStart).super_RwV3d.y, uVar23 = (line->m_vecStart).super_RwV3d.z,
               fVar14 = (line->m_vecEnd).super_RwV3d.x - (line->m_vecStart).super_RwV3d.x,
               ABS(fVar18) /
               SQRT(((float)uVar19 - (float)uVar22) * ((float)uVar19 - (float)uVar22) +
                    fVar14 * fVar14 +
                    ((float)uVar20 - (float)uVar23) * ((float)uVar20 - (float)uVar23)) <= 0.5))
            goto LAB_0060a60c;
          }
          local_84 = local_1bc;
          CColPoint::operator=(colPoint,&local_b0);
          *refEntityPtr = (CEntity *)this;
        }
      }
    }
    else {
      cVar2 = *(char *)(*(long *)&(this->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                                  m_ClientVariable + 0x1e);
      if (cVar2 == '\x03') {
        if (9 < gCurCamColVars) goto LAB_0060a1dc;
      }
      else if ((cVar2 == '\x02') || ((cVar2 == '\x01' && (gCurCamColVars < 10)))) goto LAB_0060a1dc;
    }
LAB_0060a60c:
    fVar14 = local_84;
  } while (pCVar13 != (CPtrNode *)0x0);
LAB_0060a61c:
  CStack_e8.m_pColData = (CCollisionData *)0x0;
  fVar16 = *fCollisionRatio;
  if (fVar14 < fVar16) {
    *fCollisionRatio = fVar14;
  }
  CColModel::~CColModel(&CStack_e8);
  return fVar14 < fVar16;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x60a068` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 2 | `0x60a068` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60a06c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60a074` | **CALL** | `` | `(ram, 0x32ac70, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x60a074` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60a074` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60a074` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x60a074` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x60a074` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x60a074` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x60a074` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x60a074` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x60a074` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000139c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x60a074` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x60a074` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x60a074` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x60a074` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x60a074` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x60a074` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x60a074` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x60a074` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x60a074` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x60a074` | **COPY** | `(unique, 0x1000139c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 24 | `0x60a078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60a07c` | **CALL** | `` | `(ram, 0x320b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x60a07c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x60a07c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x60a07c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x60a07c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x60a07c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x60a07c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x60a07c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x60a07c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x60a07c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x60a07c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x60a07c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x60a07c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x60a07c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x60a07c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x60a07c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x60a07c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x60a07c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x60a07c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x60a080` | **COPY** | `(unique, 0x100001b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x60a084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x60a084` | **CBRANCH** | `` | `(ram, 0x60a0d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x60a094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x60a094` | **CBRANCH** | `` | `(ram, 0x60a0d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x60a098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 50 | `0x60a098` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x60a09c` | **INT_ADD** | `(unique, 0x100013ac, 8)` | `(unique, 0x100013a4, 8), (const, 0x5a, 8)` | Integer addition |
| 52 | `0x60a09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x60a09c` | **CAST** | `(unique, 0x100013a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 54 | `0x60a09c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100013ac, 8)` | Type cast without changing bit representation |
| 55 | `0x60a0a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 56 | `0x60a0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 57 | `0x60a0a8` | **CBRANCH** | `` | `(ram, 0x60a670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x60a0ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x60a0b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60a0b8` | **COPY** | `(unique, 0x100001b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x60a0c4` | **PIECE** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec2, 2), (stack, 0xfffffffffffffec0, 2)` | Concatenate two values into a larger one |
| 62 | `0x60a0c4` | **COPY** | `(stack, 0xfffffffffffffec0, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 63 | `0x60a0c4` | **COPY** | `(stack, 0xfffffffffffffec2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 64 | `0x60a0c8` | **COPY** | `(stack, 0xfffffffffffffec6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x60a0cc` | **COPY** | `(stack, 0xfffffffffffffec4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 66 | `0x60a0d4` | **INT_NOTEQUAL** | `(unique, 0x100007a5, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x60a0d4` | **CBRANCH** | `` | `(ram, 0x60a0fc, 1), (unique, 0x100007a5, 1)` | Conditional branch based on boolean condition |
| 68 | `0x60a0d4` | **MULTIEQUAL** | `(unique, 0x100007a6, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x60a0d4` | **MULTIEQUAL** | `(unique, 0x100007aa, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x60a0d4` | **MULTIEQUAL** | `(unique, 0x100007ac, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x60a0d4` | **MULTIEQUAL** | `(unique, 0x100007ad, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x60a0d4` | **MULTIEQUAL** | `(unique, 0x100007b5, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x60a0d4` | **MULTIEQUAL** | `(unique, 0x100007bd, 1)` | `(unique, 0x100001b5, 1), (unique, 0x100001b9, 1), (unique, 0x100001b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x60a0d4` | **COPY** | `(unique, 0x100007be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x60a0d8` | **COPY** | `(unique, 0x100001d9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x60a0e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x60a0e4` | **CBRANCH** | `` | `(ram, 0x60a0fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x60a0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 79 | `0x60a0e8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60a0ec` | **INT_ADD** | `(unique, 0x100013bc, 8)` | `(unique, 0x100013b4, 8), (const, 0x5a, 8)` | Integer addition |
| 81 | `0x60a0ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x60a0ec` | **CAST** | `(unique, 0x100013b4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x60a0ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100013bc, 8)` | Type cast without changing bit representation |
| 84 | `0x60a0f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 85 | `0x60a0f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 86 | `0x60a0fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x60a0fc` | **CBRANCH** | `` | `(ram, 0x60a12c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x60a0fc` | **MULTIEQUAL** | `(unique, 0x100001d5, 1)` | `(unique, 0x100007be, 1), (unique, 0x100001d9, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x60a10c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x60a10c` | **CBRANCH** | `` | `(ram, 0x60a12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x60a114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 92 | `0x60a114` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x60a118` | **INT_ADD** | `(unique, 0x100013cc, 8)` | `(unique, 0x100013c4, 8), (const, 0x5a, 8)` | Integer addition |
| 94 | `0x60a118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x60a118` | **CAST** | `(unique, 0x100013c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 96 | `0x60a118` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100013cc, 8)` | Type cast without changing bit representation |
| 97 | `0x60a11c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 98 | `0x60a120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 99 | `0x60a128` | **BRANCH** | `` | `(ram, 0x60a138, 1)` | Unconditional jump to target address |
| 100 | `0x60a12c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x60a12c` | **CBRANCH** | `` | `(ram, 0x60a680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x60a12c` | **COPY** | `(unique, 0x10001394, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 103 | `0x60a130` | **COPY** | `(unique, 0x100001d3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x60a15c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 105 | `0x60a15c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 106 | `0x60a15c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48700, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x100007a6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (unique, 0x100007aa, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (unique, 0x100007ac, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (unique, 0x100007ad, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x100007b5, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x60a15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x60a15c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x60a15c` | **MULTIEQUAL** | `(unique, 0x100001d1, 1)` | `(unique, 0x100001d1, 1), (register, 0x108, 1), (unique, 0x100001d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x60a15c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x60a15c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x60a164` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x60a164` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x60a164` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x60a164` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000817, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x60a168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer equality comparison (==) |
| 133 | `0x60a16c` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x60a174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100013d4, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 135 | `0x60a174` | **CAST** | `(unique, 0x100013d4, 8)` | `(ram, 0xcdcaf8, 8)` | Type cast without changing bit representation |
| 136 | `0x60a178` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x60a17c` | **CBRANCH** | `` | `(ram, 0x60a188, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| 138 | `0x60a17c` | **BOOL_AND** | `(unique, 0x100001a2, 1)` | `(unique, 0x100001d2, 1), (unique, 0x100001d6, 1)` | Boolean AND |
| 139 | `0x60a17c` | **BOOL_NEGATE** | `(unique, 0x100001d2, 1)` | `(unique, 0x100001d1, 1)` | Boolean NOT (logical negation) |
| 140 | `0x60a17c` | **BOOL_NEGATE** | `(unique, 0x100001d6, 1)` | `(unique, 0x100001d5, 1)` | Boolean NOT (logical negation) |
| 141 | `0x60a180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x60a180` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x60a180` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x60a180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000827, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x60a184` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x60a184` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x60a184` | **INT_AND** | `(unique, 0x100000d3, 8)` | `(unique, 0x100013dc, 8), (const, 0x1, 8)` | Bitwise AND |
| 148 | `0x60a184` | **CAST** | `(unique, 0x100013dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 149 | `0x60a188` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 150 | `0x60a188` | **CBRANCH** | `` | `(ram, 0x60a1dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x60a18c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x60a18c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x60a18c` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x60a18c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000837, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x60a190` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b700, 8), (register, 0x4000, 4)` | Direct function call |
| 156 | `0x60a190` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 157 | `0x60a190` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x60a190` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x60a190` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x60a190` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x60a190` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x60a190` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x60a190` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x60a190` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x60a190` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x60a190` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x60a190` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x60a190` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x60a190` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x60a190` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x60a190` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x60a190` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x60a190` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x60a190` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x60a194` | **CBRANCH** | `` | `(ram, 0x60a1dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 176 | `0x60a198` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x60a198` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x60a198` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(unique, 0x10000847, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x60a198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cd2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x60a19c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013e4, 8)` | Load value from memory address |
| 181 | `0x60a19c` | **CAST** | `(unique, 0x100013e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x60a1a0` | **INT_ADD** | `(unique, 0x100013ec, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer addition |
| 183 | `0x60a1a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x60a1a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100013ec, 8)` | Type cast without changing bit representation |
| 185 | `0x60a1ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 186 | `0x60a1b4` | **CBRANCH** | `` | `(ram, 0x60a1d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x60a1b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 188 | `0x60a1bc` | **CBRANCH** | `` | `(ram, 0x60a1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x60a1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 190 | `0x60a1c4` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x60a1c8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9858bc, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 192 | `0x60a1cc` | **CBRANCH** | `` | `(ram, 0x60a1dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 193 | `0x60a1d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 1), (ram, 0x9858bc, 1)` | Unsigned integer less-than (<) |
| 194 | `0x60a1d8` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 195 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x60a1dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x60a1dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x60a1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 213 | `0x60a1e0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x60a1e0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x60a1e0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x60a1e0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x60a1e0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x60a1e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x60a1e0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x60a1e0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x60a1e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x60a1e0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x60a1e0` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x60a1e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000857, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x60a1e8` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 226 | `0x60a1ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x60a1ec` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x60a1ec` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x60a1ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000867, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x60a1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x60a1f0` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x60a1f0` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x60a1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000877, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x60a1f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013f4, 1), (const, 0x7, 1)` | Bitwise AND |
| 235 | `0x60a1f4` | **CAST** | `(unique, 0x100013f4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 236 | `0x60a1f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 237 | `0x60a1fc` | **CBRANCH** | `` | `(ram, 0x60a238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x60a200` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x60a200` | **CBRANCH** | `` | `(ram, 0x60a20c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x60a200` | **INT_AND** | `(unique, 0x100000f3, 8)` | `(unique, 0x10001405, 8), (const, 0x1, 8)` | Bitwise AND |
| 241 | `0x60a200` | **CAST** | `(unique, 0x10001405, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 242 | `0x60a204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x60a204` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x60a204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x60a208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x60a208` | **CBRANCH** | `` | `(ram, 0x60a4b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x60a20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x60a20c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x60a210` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 266 | `0x60a210` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x60a210` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x60a210` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x60a210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x60a218` | **LOAD** | `(unique, 0x1000140e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x60a218` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x60a218` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x60a218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x60a218` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000140e, 8)` | Type cast without changing bit representation |
| 275 | `0x60a21c` | **LOAD** | `(unique, 0x10001416, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 276 | `0x60a21c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x60a21c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001dd, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x60a21c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001416, 8)` | Type cast without changing bit representation |
| 279 | `0x60a220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e310, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 280 | `0x60a220` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x60a220` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x60a220` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x60a220` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x60a220` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x60a220` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x60a220` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x60a220` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x60a220` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x60a220` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x60a220` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x60a220` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x60a220` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x60a220` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x60a220` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x60a220` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x60a220` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x60a220` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x60a228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x60a228` | **CBRANCH** | `` | `(ram, 0x60a418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x60a22c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x60a22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x60a238` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 303 | `0x60a238` | **CBRANCH** | `` | `(ram, 0x60a418, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x60a238` | **INT_AND** | `(unique, 0x100000fb, 8)` | `(unique, 0x100013f5, 8), (const, 0x1, 8)` | Bitwise AND |
| 305 | `0x60a238` | **CAST** | `(unique, 0x100013f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 306 | `0x60a240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100013fd, 8)` | Direct function call |
| 307 | `0x60a240` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x60a240` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x60a240` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x60a240` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x60a240` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x60a240` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x60a240` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x60a240` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x60a240` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x60a240` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x60a240` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x60a240` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x60a240` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x60a240` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x60a240` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x60a240` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x60a240` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x60a240` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x60a240` | **CAST** | `(unique, 0x100013fd, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 326 | `0x60a248` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x60a248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x60a24c` | **INT_NOTEQUAL** | `(unique, 0x100007c7, 1)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x60a24c` | **CBRANCH** | `` | `(ram, 0x60a418, 1), (unique, 0x100007c7, 1)` | Conditional branch based on boolean condition |
| 330 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007bf, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007d0, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007d4, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007d8, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007da, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007db, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007e3, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007eb, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007ef, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007f7, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007fb, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x100007fc, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x10000800, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x10000801, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x10000802, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x10000803, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x1000080b, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x1000080f, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x60a24c` | **MULTIEQUAL** | `(unique, 0x10000813, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x60a258` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 351 | `0x60a264` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x1000080b, 4)` | Floating-point less-than |
| 352 | `0x60a264` | **CBRANCH** | `` | `(ram, 0x60a324, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x60a268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x60a268` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x60a268` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x60a268` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x60a268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d0a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x60a26c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x60a26c` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x60a26c` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x60a26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d1a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x60a270` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2a, 8)` | Load value from memory address |
| 363 | `0x60a270` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 364 | `0x60a270` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x60a270` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x60a270` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x60a270` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x60a270` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(unique, 0x100008cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x60a270` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x60a274` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x60a274` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x60a274` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x60a274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x60a278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x60a27c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 376 | `0x60a280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x60a280` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001384, 8), (unique, 0x1000138c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x60a280` | **COPY** | `(unique, 0x10001384, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 379 | `0x60a280` | **COPY** | `(unique, 0x1000138c, 8)` | `(unique, 0x1000141e, 8)` | Direct copy/assignment of a value |
| 380 | `0x60a280` | **CAST** | `(unique, 0x1000141e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 381 | `0x60a284` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d42, 8)` | Load value from memory address |
| 382 | `0x60a284` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 383 | `0x60a284` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x60a284` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x60a284` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x60a284` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x60a284` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x60a284` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x60a288` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x60a288` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x60a288` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x60a288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x60a28c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 394 | `0x60a290` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 395 | `0x60a294` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 396 | `0x60a298` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 397 | `0x60a29c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 398 | `0x60a29c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 399 | `0x60a2a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 400 | `0x60a2a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 401 | `0x60a2a4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 402 | `0x60a2a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000123a, 8)` | Load value from memory address |
| 403 | `0x60a2a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 404 | `0x60a2a8` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x60a2a8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x60a2a8` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x60a2a8` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x60a2a8` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x60a2a8` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x60a2a8` | **PTRSUB** | `(unique, 0x1000105a, 8)` | `(unique, 0x10000d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x60a2a8` | **PTRSUB** | `(unique, 0x10001062, 8)` | `(unique, 0x10000d62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x60a2a8` | **PTRSUB** | `(unique, 0x1000123a, 8)` | `(unique, 0x1000105a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x60a2a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001062, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x60a2ac` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x1000080b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 415 | `0x60a2b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 416 | `0x60a2b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000937, 8)` | Load value from memory address |
| 417 | `0x60a2b0` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x60a2b0` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x60a2b0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x60a2b0` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x60a2b0` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x60a2b0` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x60a2b0` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x60a2b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000094f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x60a2b0` | **PTRSUB** | `(unique, 0x10001072, 8)` | `(unique, 0x10000d72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x60a2b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x60a2b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 428 | `0x60a2b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 429 | `0x60a2bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 430 | `0x60a2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001252, 8), (register, 0x5040, 4)` | Store value to memory address |
| 431 | `0x60a2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 432 | `0x60a2c0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(unique, 0x100007fb, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x60a2c0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x60a2c0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(unique, 0x100007fc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x60a2c0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x10000800, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(unique, 0x10000801, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(unique, 0x10000802, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000803, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(unique, 0x1000080b, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(unique, 0x1000080f, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x60a2c0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x60a2c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000813, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x60a2c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x60a2c0` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x60a2c0` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x60a2c0` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x60a2c0` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x60a2c0` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x60a2c0` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(unique, 0x10000967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x60a2c0` | **PTRSUB** | `(unique, 0x10001082, 8)` | `(unique, 0x10000d8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x60a2c0` | **PTRSUB** | `(unique, 0x1000108a, 8)` | `(unique, 0x10000d92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x60a2c0` | **PTRSUB** | `(unique, 0x10001252, 8)` | `(unique, 0x10001082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x60a2c0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000108a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x60a2c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 461 | `0x60a2c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 462 | `0x60a2c4` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x60a2c4` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x60a2c4` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x60a2c4` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x60a2c4` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(unique, 0x10000977, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x60a2c4` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(unique, 0x10000987, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x60a2c4` | **PTRSUB** | `(unique, 0x1000109a, 8)` | `(unique, 0x10000da2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x60a2c4` | **PTRSUB** | `(unique, 0x100010aa, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x60a2c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000109a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x60a2c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x60a2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 473 | `0x60a2c8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x60a2c8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x60a2c8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x60a2c8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x60a2c8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x60a2c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x60a2c8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x60a2c8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x60a2c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x60a2c8` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x60a2c8` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x60a2c8` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x60a2c8` | **PTRSUB** | `(unique, 0x100010ba, 8)` | `(unique, 0x10000dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x60a2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x60a2cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x60a2cc` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x60a2cc` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x100003ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x60a2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x60a2d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 492 | `0x60a2d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 493 | `0x60a2d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 494 | `0x60a2dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 495 | `0x60a2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8), (register, 0x5020, 4)` | Store value to memory address |
| 496 | `0x60a2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 497 | `0x60a2e0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x60a2e0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x60a2e0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x60a2e0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x60a2e0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x60a2e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x60a2e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x60a2e0` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x60a2e0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x60a2e0` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x60a2e0` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x60a2e0` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x60a2e0` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x60a2e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009bf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x60a2e0` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x100009cf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x60a2e0` | **PTRSUB** | `(unique, 0x100010ca, 8)` | `(unique, 0x10000de2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x60a2e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100010ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x60a2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 526 | `0x60a2e4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x60a2e4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x60a2e4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x60a2e4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x60a2e4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x60a2e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x60a2e4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x60a2e4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x60a2e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x60a2e4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x60a2e4` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x60a2e4` | **PTRSUB** | `(unique, 0x10000df2, 8)` | `(unique, 0x100009df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x60a2e4` | **PTRSUB** | `(unique, 0x100010da, 8)` | `(unique, 0x10000df2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x60a2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x60a2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 541 | `0x60a2e8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x60a2e8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x60a2e8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x60a2e8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x60a2e8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x60a2e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x60a2e8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x60a2e8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x60a2e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x60a2e8` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x60a2e8` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(unique, 0x10000435, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x60a2e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x60a2ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 554 | `0x60a2ec` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x60a2f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 556 | `0x60a2f4` | **CBRANCH** | `` | `(ram, 0x60a324, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 557 | `0x60a2f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 558 | `0x60a2fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 559 | `0x60a300` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x60a300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x60a300` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x60a300` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x60a300` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x60a300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x60a304` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 573 | `0x60a308` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 574 | `0x60a308` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x60a308` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x60a308` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x60a308` | **PTRSUB** | `(unique, 0x100010ea, 8)` | `(unique, 0x10000e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x60a308` | **INT_ADD** | `(unique, 0x1000142e, 8)` | `(unique, 0x10001426, 8), (register, 0x4048, 8)` | Integer addition |
| 579 | `0x60a308` | **CAST** | `(unique, 0x10001426, 8)` | `(unique, 0x100010ea, 8)` | Type cast without changing bit representation |
| 580 | `0x60a308` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000142e, 8)` | Type cast without changing bit representation |
| 581 | `0x60a30c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 582 | `0x60a310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 583 | `0x60a310` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x60a310` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x60a310` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x60a310` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x60a310` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x60a310` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x60a310` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x60a310` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x60a310` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x60a310` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x60a310` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x60a310` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x60a310` | **PTRSUB** | `(unique, 0x100010fa, 8)` | `(unique, 0x10000e1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x60a310` | **INT_ADD** | `(unique, 0x1000143e, 8)` | `(unique, 0x10001436, 8), (register, 0x4048, 8)` | Integer addition |
| 597 | `0x60a310` | **CAST** | `(unique, 0x10001436, 8)` | `(unique, 0x100010fa, 8)` | Type cast without changing bit representation |
| 598 | `0x60a310` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000143e, 8)` | Type cast without changing bit representation |
| 599 | `0x60a314` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000475, 8)` | Load value from memory address |
| 600 | `0x60a314` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 601 | `0x60a314` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x60a318` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 603 | `0x60a320` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 604 | `0x60a320` | **CBRANCH** | `` | `(ram, 0x60a300, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x60a324` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x60a324` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x60a324` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(unique, 0x100007fb, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(unique, 0x100007fc, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x10000800, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(unique, 0x10000801, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(unique, 0x10000802, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000803, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(unique, 0x1000080b, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(unique, 0x1000080f, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x60a324` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000813, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x60a324` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x60a324` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x60a324` | **PTRSUB** | `(unique, 0x10000e2a, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x60a324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e2a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x60a328` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 621 | `0x60a328` | **CBRANCH** | `` | `(ram, 0x60a344, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 622 | `0x60a330` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001446, 8)` | Direct function call |
| 623 | `0x60a330` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x100007d0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x60a330` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x100007d4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x60a330` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(unique, 0x100007d8, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x60a330` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(unique, 0x100007da, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x60a330` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x100007db, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x60a330` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100007e3, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x60a330` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100007eb, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x60a330` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(unique, 0x100007ef, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x60a330` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100007f7, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x60a330` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x60a330` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x60a330` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x60a330` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x60a330` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x60a330` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x60a330` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x60a330` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x60a330` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x60a330` | **CAST** | `(unique, 0x10001446, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 642 | `0x60a334` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x60a334` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x60a334` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x60a334` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x60a334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x60a338` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x60a338` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x60a338` | **PTRSUB** | `(unique, 0x10000e4a, 8)` | `(unique, 0x10000a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x60a338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e4a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x60a33c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 652 | `0x60a33c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x60a33c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x60a33c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x60a33c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x60a33c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x60a33c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x60a33c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x60a33c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x60a33c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x60a33c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x60a33c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x60a33c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x60a33c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x60a33c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x60a33c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x60a33c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x60a33c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x60a33c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x60a340` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x60a340` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x60a340` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x60a340` | **PTRSUB** | `(unique, 0x10000e5a, 8)` | `(unique, 0x10000a4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x60a340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x60a344` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x100007d0, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x100007d4, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(unique, 0x100007d8, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(unique, 0x100007da, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x100007db, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100007e3, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100007eb, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(unique, 0x100007ef, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x60a344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100007f7, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x60a344` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x60a344` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x60a350` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x60a360` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32abe0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 696 | `0x60a360` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x60a360` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x60a360` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x60a360` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x60a360` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x60a360` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x60a360` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x60a360` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x60a360` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x60a360` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x60a360` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x60a360` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x60a360` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x60a360` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x60a360` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x60a360` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x60a360` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x60a360` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x60a364` | **CBRANCH** | `` | `(ram, 0x60a394, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 715 | `0x60a370` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x1000144e, 8)` | Store value to memory address |
| 716 | `0x60a370` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x60a370` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x60a370` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x60a370` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x60a370` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x60a370` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x60a370` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x60a370` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x60a370` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x60a370` | **CAST** | `(unique, 0x1000144e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 726 | `0x60a38c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xa72f2c, 4)` | Integer addition |
| 727 | `0x60a394` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x60a394` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x60a398` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 737 | `0x60a398` | **CBRANCH** | `` | `(ram, 0x60a418, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 738 | `0x60a39c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000128a, 8)` | Load value from memory address |
| 739 | `0x60a39c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 740 | `0x60a39c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x60a39c` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x60a39c` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x60a39c` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x60a39c` | **PTRSUB** | `(unique, 0x10000e6a, 8)` | `(unique, 0x10000a5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x60a39c` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x60a39c` | **PTRSUB** | `(unique, 0x1000112a, 8)` | `(unique, 0x10000e6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x60a39c` | **PTRSUB** | `(unique, 0x10001132, 8)` | `(unique, 0x10000e72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x60a39c` | **PTRSUB** | `(unique, 0x1000128a, 8)` | `(unique, 0x1000112a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x60a39c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001132, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x60a3a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 751 | `0x60a3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000129a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 752 | `0x60a3a4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x60a3a4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x60a3a4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x60a3a4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x60a3a4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x60a3a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x60a3a4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x60a3a4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x60a3a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x60a3a4` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x60a3a4` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x60a3a4` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0x10000a77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x60a3a4` | **PTRSUB** | `(unique, 0x10001142, 8)` | `(unique, 0x10000e82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x60a3a4` | **PTRSUB** | `(unique, 0x1000129a, 8)` | `(unique, 0x10001142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x60a3a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 767 | `0x60a3a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7f, 8)` | Load value from memory address |
| 768 | `0x60a3a8` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x60a3a8` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x60a3a8` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x60a3a8` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x60a3a8` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x60a3a8` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x60a3a8` | **PTRSUB** | `(unique, 0x10000e8a, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x60a3a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a97, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x60a3a8` | **PTRSUB** | `(unique, 0x1000114a, 8)` | `(unique, 0x10000e8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x60a3a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000114a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x60a3ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 779 | `0x60a3b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 780 | `0x60a3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 781 | `0x60a3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 782 | `0x60a3b4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x60a3b4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x60a3b4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x60a3b4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x60a3b4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x60a3b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x60a3b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x60a3b4` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x60a3b4` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x60a3b4` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x60a3b4` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x60a3b4` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(unique, 0x10000aa7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x60a3b4` | **PTRSUB** | `(unique, 0x10000eb2, 8)` | `(unique, 0x10000ab7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x60a3b4` | **PTRSUB** | `(unique, 0x1000115a, 8)` | `(unique, 0x10000ea2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x60a3b4` | **PTRSUB** | `(unique, 0x1000116a, 8)` | `(unique, 0x10000eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x60a3b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000115a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x60a3b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000116a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x60a3b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 811 | `0x60a3b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 812 | `0x60a3b8` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x60a3b8` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x60a3b8` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x60a3b8` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x60a3b8` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(unique, 0x10000ac7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x60a3b8` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000ad7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x60a3b8` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(unique, 0x10000ec2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x60a3b8` | **PTRSUB** | `(unique, 0x1000118a, 8)` | `(unique, 0x10000ed2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x60a3b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000117a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x60a3b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000118a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x60a3bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 823 | `0x60a3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 824 | `0x60a3c0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x60a3c0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x60a3c0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x60a3c0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x60a3c0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x60a3c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x60a3c0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x60a3c0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x60a3c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x60a3c0` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x60a3c0` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x60a3c0` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x60a3c0` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x60a3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x60a3c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 839 | `0x60a3c4` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x60a3c4` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000565, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x60a3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aff, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x60a3c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 843 | `0x60a3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 844 | `0x60a3cc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x60a3cc` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x60a3cc` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x60a3cc` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x60a3cc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x60a3cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x60a3cc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x60a3cc` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x60a3cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x60a3cc` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x60a3cc` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x60a3cc` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(unique, 0x10000b0f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x60a3cc` | **PTRSUB** | `(unique, 0x1000119a, 8)` | `(unique, 0x10000ef2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x60a3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000119a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x60a3d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 859 | `0x60a3d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 860 | `0x60a3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 861 | `0x60a3d8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x60a3d8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x60a3d8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x60a3d8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x60a3d8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x60a3d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x60a3d8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x60a3d8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x60a3d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x60a3d8` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x60a3d8` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x60a3d8` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(unique, 0x10000b1f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x60a3d8` | **PTRSUB** | `(unique, 0x100011aa, 8)` | `(unique, 0x10000f02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x60a3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x60a3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 876 | `0x60a3dc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x60a3dc` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x60a3dc` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x60a3dc` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x60a3dc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x60a3dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x60a3dc` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x60a3dc` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x60a3dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x60a3dc` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x60a3dc` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x10000595, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x60a3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b2f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x60a3e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 889 | `0x60a3e0` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x60a3e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 891 | `0x60a3e8` | **CBRANCH** | `` | `(ram, 0x60a418, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 892 | `0x60a3ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 893 | `0x60a3f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 894 | `0x60a3f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 895 | `0x60a3f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x60a3f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x60a3f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x60a3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x60a3f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 908 | `0x60a3fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 909 | `0x60a3fc` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x60a3fc` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x60a3fc` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0x10000b3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x60a3fc` | **PTRSUB** | `(unique, 0x100011ba, 8)` | `(unique, 0x10000f1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x60a3fc` | **INT_ADD** | `(unique, 0x1000145e, 8)` | `(unique, 0x10001456, 8), (register, 0x4048, 8)` | Integer addition |
| 914 | `0x60a3fc` | **CAST** | `(unique, 0x10001456, 8)` | `(unique, 0x100011ba, 8)` | Type cast without changing bit representation |
| 915 | `0x60a3fc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000145e, 8)` | Type cast without changing bit representation |
| 916 | `0x60a400` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 917 | `0x60a404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 918 | `0x60a404` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x60a404` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x60a404` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x60a404` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x60a404` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x60a404` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x60a404` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x60a404` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x60a404` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x60a404` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x60a404` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x60a404` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(unique, 0x10000b4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x60a404` | **PTRSUB** | `(unique, 0x100011ca, 8)` | `(unique, 0x10000f2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x60a404` | **INT_ADD** | `(unique, 0x1000146e, 8)` | `(unique, 0x10001466, 8), (register, 0x4048, 8)` | Integer addition |
| 932 | `0x60a404` | **CAST** | `(unique, 0x10001466, 8)` | `(unique, 0x100011ca, 8)` | Type cast without changing bit representation |
| 933 | `0x60a404` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000146e, 8)` | Type cast without changing bit representation |
| 934 | `0x60a408` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 935 | `0x60a408` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 936 | `0x60a408` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x60a40c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 938 | `0x60a414` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 939 | `0x60a414` | **CBRANCH** | `` | `(ram, 0x60a3f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 940 | `0x60a418` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (unique, 0x100007bd, 1)` | Conditional branch based on boolean condition |
| 941 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x60a418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x60a418` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x60a418` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x60a41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011da, 8)` | Load value from memory address |
| 960 | `0x60a41c` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x60a41c` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x60a41c` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(unique, 0x10000b5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x60a41c` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(unique, 0x10000f3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x60a420` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x60a428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 966 | `0x60a428` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x60a42c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 968 | `0x60a42c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x60a42c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x60a42c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x60a42c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x60a42c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x60a42c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x60a42c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x60a42c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x60a42c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x60a42c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x60a42c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x60a42c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x60a42c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x60a42c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x60a42c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x60a42c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x60a42c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x60a42c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x60a430` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 987 | `0x60a430` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 988 | `0x60a430` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 989 | `0x60a434` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 990 | `0x60a434` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x60a434` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x60a434` | **PTRSUB** | `(unique, 0x10000f42, 8)` | `(unique, 0x10000b67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x60a434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f42, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x60a438` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 995 | `0x60a438` | **CBRANCH** | `` | `(ram, 0x60a454, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 996 | `0x60a440` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001476, 8)` | Direct function call |
| 997 | `0x60a440` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x60a440` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x60a440` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x60a440` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x60a440` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x60a440` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x60a440` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x60a440` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x60a440` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x60a440` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x60a440` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x60a440` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x60a440` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x60a440` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x60a440` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x60a440` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x60a440` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x60a440` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x60a440` | **CAST** | `(unique, 0x10001476, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1016 | `0x60a444` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x60a444` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x60a444` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x60a444` | **PTRSUB** | `(unique, 0x10000f52, 8)` | `(unique, 0x10000b77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x60a444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f52, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x60a448` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x60a448` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x60a448` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(unique, 0x10000b87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x60a448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x60a44c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1026 | `0x60a44c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x60a44c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x60a44c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x60a44c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x60a44c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x60a44c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x60a44c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x60a44c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x60a44c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x60a44c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x60a44c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x60a44c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x60a44c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x60a44c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x60a44c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x60a44c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x60a44c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x60a44c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x60a450` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1045 | `0x60a450` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x60a450` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x60a450` | **PTRSUB** | `(unique, 0x10000f72, 8)` | `(unique, 0x10000b97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x60a450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f72, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x60a454` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x60a454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x60a454` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x60a454` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x60a458` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x60a45c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x60a460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe44, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x60a470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32abe0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1072 | `0x60a470` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x60a470` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x60a470` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x60a470` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x60a470` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x60a470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x60a470` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x60a470` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x60a470` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x60a470` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x60a470` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x60a470` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x60a470` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x60a470` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x60a470` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x60a470` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x60a470` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x60a470` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x60a474` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x60a49c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point less-than-or-equal |
| 1092 | `0x60a4a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xa72f2c, 4)` | Integer addition |
| 1093 | `0x60a4a8` | **CBRANCH** | `` | `(ram, 0x60a4dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x60a4b8` | **CBRANCH** | `` | `(ram, 0x60a4c8, 1), (unique, 0x100001d5, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x60a4c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x48400, 8)` | Direct function call |
| 1096 | `0x60a4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x60a4c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x60a4c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x60a4c0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x60a4c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x60a4c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x60a4c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x60a4c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x60a4c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x60a4c0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x60a4c0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x60a4c0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x60a4c0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x60a4c0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x60a4c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x60a4c0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x60a4c0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x60a4c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x60a4c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1115 | `0x60a4c4` | **CBRANCH** | `` | `(ram, 0x60a20c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x60a4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x60a4c8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x60a4cc` | **CBRANCH** | `` | `(ram, 0x60a418, 1), (unique, 0x100001d1, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x60a4d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1136 | `0x60a4d0` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x60a4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000645, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x60a4d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000198, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1139 | `0x60a4d4` | **CBRANCH** | `` | `(ram, 0x60a20c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x60a4d4` | **INT_RIGHT** | `(unique, 0x10000197, 1)` | `(unique, 0x1000140d, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1141 | `0x60a4d4` | **INT_AND** | `(unique, 0x10000198, 1)` | `(unique, 0x10000197, 1), (const, 0x1, 1)` | Bitwise AND |
| 1142 | `0x60a4d4` | **CAST** | `(unique, 0x1000140d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1143 | `0x60a4dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000baf, 8)` | Load value from memory address |
| 1144 | `0x60a4dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1145 | `0x60a4dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x60a4dc` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x60a4dc` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x60a4dc` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x60a4dc` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x60a4dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bb7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x60a4e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f8a, 8)` | Load value from memory address |
| 1152 | `0x60a4e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1153 | `0x60a4e0` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x60a4e0` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x60a4e0` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x60a4e0` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x60a4e0` | **PTRSUB** | `(unique, 0x10000f8a, 8)` | `(unique, 0x10000bc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x60a4e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bcf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x60a4e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1160 | `0x60a4e4` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x60a4e4` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x60a4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bdf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x60a4e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1164 | `0x60a4e8` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x60a4e8` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x60a4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x60a4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1168 | `0x60a4ec` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x60a4ec` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x60a4ec` | **PTRSUB** | `(unique, 0x10000faa, 8)` | `(unique, 0x10000bff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x60a4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000faa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x60a4f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1173 | `0x60a4f4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1174 | `0x60a4f8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1175 | `0x60a4fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1176 | `0x60a4fc` | **CBRANCH** | `` | `(ram, 0x60a508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x60a50c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000147e, 8)` | Direct function call |
| 1178 | `0x60a50c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x60a50c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x60a50c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x60a50c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x60a50c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x60a50c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x60a50c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x60a50c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x60a50c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x60a50c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x60a50c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x60a50c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x60a50c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x60a50c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x60a50c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x60a50c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x60a50c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(unique, 0x23d00, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x60a50c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x60a50c` | **CAST** | `(unique, 0x1000147e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1197 | `0x60a510` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1198 | `0x60a510` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x60a510` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x60a510` | **PTRSUB** | `(unique, 0x10000fba, 8)` | `(unique, 0x10000c0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x60a510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x60a514` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x60a514` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x60a514` | **PTRSUB** | `(unique, 0x10000fca, 8)` | `(unique, 0x10000c1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x60a514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x60a51c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1207 | `0x60a51c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x60a51c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x60a51c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x60a51c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x60a51c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x60a51c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x60a51c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x60a51c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x60a51c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x60a51c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x60a51c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x60a51c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x60a51c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x60a51c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x60a51c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x60a51c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x60a51c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x60a51c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x60a520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1226 | `0x60a520` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x60a520` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x60a520` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(unique, 0x10000c2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x60a520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fda, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x60a524` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x60a524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x60a524` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x60a524` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x60a524` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x60a524` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x60a524` | **PTRSUB** | `(unique, 0x10000fea, 8)` | `(unique, 0x10000c3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x60a524` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x10000fea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x60a524` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x60a524` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x60a524` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1256 | `0x60a524` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100012e4, 8)` | Load value from memory address |
| 1257 | `0x60a524` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100012ec, 8)` | Load value from memory address |
| 1258 | `0x60a528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x60a52c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1260 | `0x60a530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8)` | Load value from memory address |
| 1261 | `0x60a530` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x60a538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x60a538` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001374, 8), (unique, 0x1000137c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x60a538` | **COPY** | `(unique, 0x10001374, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1265 | `0x60a538` | **COPY** | `(unique, 0x1000137c, 8)` | `(unique, 0x10001486, 8)` | Direct copy/assignment of a value |
| 1266 | `0x60a538` | **CAST** | `(unique, 0x10001486, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1267 | `0x60a544` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ffa, 8)` | Load value from memory address |
| 1268 | `0x60a544` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x60a544` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x60a544` | **PTRSUB** | `(unique, 0x10000ffa, 8)` | `(unique, 0x10000c4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x60a548` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000148e, 8)` | Load value from memory address |
| 1272 | `0x60a548` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x60a548` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x60a548` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x60a548` | **CAST** | `(unique, 0x1000148e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1276 | `0x60a54c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (unique, 0x10001496, 4)` | Floating-point multiplication |
| 1277 | `0x60a54c` | **CAST** | `(unique, 0x10001496, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1278 | `0x60a550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1279 | `0x60a550` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1280 | `0x60a554` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5140, 4), (unique, 0x1000149a, 4)` | Floating-point multiplication |
| 1281 | `0x60a554` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1282 | `0x60a554` | **CAST** | `(unique, 0x1000149a, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1283 | `0x60a558` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1284 | `0x60a55c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1285 | `0x60a55c` | **FLOAT_SUB** | `(register, 0x5164, 4)` | `(register, 0x5064, 4), (register, 0x50a4, 4)` | Floating-point subtraction |
| 1286 | `0x60a55c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1287 | `0x60a55c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1288 | `0x60a55c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1289 | `0x60a55c` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x100012f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1290 | `0x60a55c` | **INT_RIGHT** | `(unique, 0x100012f4, 8)` | `(unique, 0x1000149e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1291 | `0x60a55c` | **CAST** | `(unique, 0x1000149e, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1292 | `0x60a560` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1293 | `0x60a560` | **CBRANCH** | `` | `(ram, 0x60a584, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x60a568` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100014a6, 8)` | Direct function call |
| 1295 | `0x60a568` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x60a568` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x60a568` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x60a568` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x60a568` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x60a568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x60a568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x60a568` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x60a568` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x60a568` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x60a568` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x60a568` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x60a568` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x60a568` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x60a568` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x60a568` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x60a568` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x60a568` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x60a568` | **CAST** | `(unique, 0x100014a6, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1314 | `0x60a56c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1315 | `0x60a56c` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x60a56c` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x60a56c` | **PTRSUB** | `(unique, 0x1000100a, 8)` | `(unique, 0x10000c67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x60a56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000100a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x60a574` | **CALL** | `` | `(ram, 0x31a790, 8), (register, 0x40d8, 8), (register, 0x4008, 8)` | Direct function call |
| 1320 | `0x60a574` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x60a574` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x60a574` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x60a574` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x60a574` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x60a574` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x60a574` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x60a574` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x60a574` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x60a574` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x60a574` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x60a574` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x60a574` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x60a574` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x60a574` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x60a574` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x60a574` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x60a574` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x60a578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1339 | `0x60a578` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x60a578` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x60a578` | **PTRSUB** | `(unique, 0x1000101a, 8)` | `(unique, 0x10000c77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x60a578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000101a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x60a57c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8)` | Load value from memory address |
| 1344 | `0x60a57c` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x60a580` | **PTRSUB** | `(unique, 0x100012fc, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x60a580` | **PTRSUB** | `(unique, 0x10001304, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x60a580` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1348 | `0x60a580` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100012fc, 8)` | Load value from memory address |
| 1349 | `0x60a580` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001304, 8)` | Load value from memory address |
| 1350 | `0x60a584` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1351 | `0x60a584` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5164, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1352 | `0x60a584` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x60a584` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1354 | `0x60a584` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000130c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1355 | `0x60a584` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x60a584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x60a584` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x60a584` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x60a584` | **INT_RIGHT** | `(unique, 0x1000130c, 8)` | `(unique, 0x100014ae, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1375 | `0x60a584` | **CAST** | `(unique, 0x100014ae, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1376 | `0x60a588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1377 | `0x60a588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1378 | `0x60a590` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1379 | `0x60a594` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1380 | `0x60a598` | **CBRANCH** | `` | `(ram, 0x60a5a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x60a5a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1382 | `0x60a5a0` | **CBRANCH** | `` | `(ram, 0x60a5b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1383 | `0x60a5a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1384 | `0x60a5a8` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x60a5ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1386 | `0x60a5b0` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1387 | `0x60a5b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c87, 8)` | Load value from memory address |
| 1388 | `0x60a5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x60a5b4` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x60a5b4` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x60a5b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000102a, 8)` | Load value from memory address |
| 1392 | `0x60a5b8` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x60a5b8` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x60a5b8` | **PTRSUB** | `(unique, 0x1000102a, 8)` | `(unique, 0x10000c8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x60a5bc` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x60a5bc` | **PTRSUB** | `(unique, 0x1000131c, 8)` | `(unique, 0x10001314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x60a5bc` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(unique, 0x1000131c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x60a5bc` | **PTRSUB** | `(unique, 0x1000132c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x60a5bc` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(unique, 0x1000132c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x60a5bc` | **PTRSUB** | `(unique, 0x1000133c, 8)` | `(unique, 0x10001334, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x60a5bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001324, 8)` | Load value from memory address |
| 1402 | `0x60a5bc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000133c, 8)` | Load value from memory address |
| 1403 | `0x60a5c0` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x60a5c0` | **PTRSUB** | `(unique, 0x1000134c, 8)` | `(unique, 0x10001344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x60a5c0` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x1000134c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x60a5c0` | **PTRSUB** | `(unique, 0x1000135c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x60a5c0` | **PTRSUB** | `(unique, 0x10001364, 8)` | `(unique, 0x1000135c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x60a5c0` | **PTRSUB** | `(unique, 0x1000136c, 8)` | `(unique, 0x10001364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x60a5c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001354, 8)` | Load value from memory address |
| 1410 | `0x60a5c0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000136c, 8)` | Load value from memory address |
| 1411 | `0x60a5c4` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 1412 | `0x60a5c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1413 | `0x60a5cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100014b6, 4), (unique, 0x100014ba, 4)` | Floating-point subtraction |
| 1414 | `0x60a5cc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100014be, 4), (unique, 0x100014c2, 4)` | Floating-point subtraction |
| 1415 | `0x60a5cc` | **CAST** | `(unique, 0x100014b6, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1416 | `0x60a5cc` | **CAST** | `(unique, 0x100014ba, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1417 | `0x60a5cc` | **CAST** | `(unique, 0x100014be, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1418 | `0x60a5cc` | **CAST** | `(unique, 0x100014c2, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1419 | `0x60a5d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1420 | `0x60a5d0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1421 | `0x60a5d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1422 | `0x60a5d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1423 | `0x60a5dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1424 | `0x60a5e0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1425 | `0x60a5e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 1426 | `0x60a5ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 1427 | `0x60a5ec` | **CBRANCH** | `` | `(ram, 0x60a60c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1428 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x60a5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x60a5f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x60a5fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x60a600` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4010, 8), (register, 0x4008, 8)` | Direct function call |
| 1447 | `0x60a600` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x60a600` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x60a600` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x60a600` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x60a600` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x60a600` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x60a600` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x60a600` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x60a600` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100013a0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x60a600` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x60a600` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x60a600` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x60a600` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x60a600` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x60a600` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x60a600` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x60a600` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x60a600` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x60a600` | **COPY** | `(unique, 0x100013a0, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Direct copy/assignment of a value |
| 1466 | `0x60a608` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x100014c6, 8)` | Store value to memory address |
| 1467 | `0x60a608` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x60a608` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x60a608` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x60a608` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x60a608` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x60a608` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x60a608` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x60a608` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x60a608` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x60a608` | **CAST** | `(unique, 0x100014c6, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1477 | `0x60a60c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1478 | `0x60a60c` | **CBRANCH** | `` | `(ram, 0x60a15c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1479 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x60a60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x60a60c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x60a60c` | **COPY** | `(unique, 0x10001398, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 1498 | `0x60a61c` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1499 | `0x60a61c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001394, 4), (unique, 0x10001398, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x60a61c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x60a61c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x100007a6, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x60a61c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 2)` | `(unique, 0x100007aa, 2), (stack, 0xfffffffffffffec4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x60a61c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(unique, 0x100007ac, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x60a61c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x100007ad, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x60a61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x60a61c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x60a620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1516 | `0x60a624` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1517 | `0x60a628` | **CBRANCH** | `` | `(ram, 0x60a638, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x60a630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1519 | `0x60a630` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x60a630` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x60a630` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x60a630` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x60a630` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x60a630` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x60a630` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x60a630` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x60a630` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x60a634` | **BRANCH** | `` | `(ram, 0x60a63c, 1)` | Unconditional jump to target address |
| 1529 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x60a63c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x60a63c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x60a640` | **CALL** | `` | `(ram, 0x32b160, 8), (register, 0x4000, 8)` | Direct function call |
| 1540 | `0x60a640` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x60a640` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x60a640` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 2)` | `(stack, 0xfffffffffffffec4, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x60a640` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x60a640` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x60a640` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x60a640` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x60a640` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x60a640` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x60a640` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x60a640` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x60a640` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x60a640` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x60a640` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x60a640` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x60a640` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x60a66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1557 | `0x60a66c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 1558 | `0x60a66c` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 1559 | `0x60a66c` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 1560 | `0x60a66c` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 1561 | `0x60a66c` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 1562 | `0x60a66c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 1563 | `0x60a66c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1564 | `0x60a66c` | **COPY** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4)` | Direct copy/assignment of a value |
| 1565 | `0x60a66c` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 1566 | `0x60a66c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1567 | `0x60a670` | **COPY** | `(unique, 0x100001b5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_e8 | (unique, 0x23700, 8) | ? | — | 6787 | 6972 | 185 |
| CStack_e8 | (unique, 0x100007b5, 8) | ? | — | 5514 | 6972 | 1458 |
| CStack_e8 | (unique, 0x100007e3, 8) | ? | — | 5487 | 6983 | 1496 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5481 | 5481 | 0 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5481 | 5482 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5482 | 6972 | 1490 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5483 | 5514 | 31 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5483 | 5513 | 30 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5484 | 5513 | 29 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5486 | 5510 | 24 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5486 | 6983 | 1497 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5484 | 6983 | 1499 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5487 | 5488 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5488 | 5509 | 21 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5489 | 5509 | 20 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5489 | 5507 | 18 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5490 | 5507 | 17 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5490 | 5508 | 18 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5491 | 5492 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5492 | 5508 | 16 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5493 | 5508 | 15 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5493 | 5505 | 12 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5485 | 5511 | 26 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5507 | 5511 | 4 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5494 | 5495 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5495 | 5505 | 10 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5496 | 5505 | 9 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5496 | 5497 | 1 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5497 | 5502 | 5 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5502 | 5504 | 2 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5498 | 5504 | 6 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5498 | 5503 | 5 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5503 | 5514 | 11 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 378 | 5499 | 5121 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5499 | 5499 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2017 | 6829 | 4812 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2014 | 6950 | 4936 |
| pCVar1 | (unique, 0x10001374, 8) | ? | — | 2014 | 7381 | 5367 |
| pCVar1 | (unique, 0x1000137c, 8) | ? | — | 2014 | 7382 | 5368 |
| pCVar1 | (unique, 0x10001384, 8) | ? | — | 2017 | 7383 | 5366 |
| pCVar1 | (unique, 0x1000138c, 8) | ? | — | 2017 | 7384 | 5367 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 304 | 339 | 35 |
| this | (unique, 0x48400, 8) | ? | — | 237 | 7430 | 7193 |
| bVar4 | (unique, 0x100001d5, 1) | ? | — | 1535 | 6251 | 4716 |
| bVar4 | (unique, 0x100001d9, 1) | ? | — | 6250 | 6254 | 4 |
| bVar4 | (unique, 0x100007be, 1) | ? | — | 6250 | 6974 | 724 |
| bVar4 | (register, 0x108, 1) | ? | — | 176 | 6250 | 6074 |
| bVar3 | (unique, 0x100001b5, 1) | ? | — | 6217 | 6973 | 756 |
| bVar3 | (unique, 0x100001b8, 1) | ? | — | 6220 | 6973 | 753 |
| bVar3 | (unique, 0x100001b9, 1) | ? | — | 6221 | 6973 | 752 |
| bVar3 | (unique, 0x100007bd, 1) | ? | — | 537 | 6973 | 6436 |
| bVar6 | (register, 0x4000, 1) | ? | — | 288 | 293 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1538 | 1541 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1328 | 1333 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 590 | 595 | 5 |
| bVar5 | (unique, 0x100001d1, 1) | ? | — | 1548 | 6781 | 5233 |
| bVar5 | (unique, 0x100001d3, 1) | ? | — | 6248 | 6781 | 533 |
| bVar5 | (register, 0x108, 1) | ? | — | 206 | 6781 | 6575 |
| colModel | (unique, 0x100007c8, 8) | ? | — | 1328 | 6977 | 5649 |
| colModel | (register, 0x4000, 8) | ? | — | 1565 | 6977 | 5412 |
| colModel | (register, 0x4000, 8) | ? | — | 527 | 6977 | 6450 |
| uVar7 | (register, 0x4000, 4) | ? | — | 546 | 548 | 2 |
| CVar9 | (register, 0x4040, 8) | ? | — | 489 | 7402 | 6913 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 1328 | 2624 | 1296 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 1295 | 2624 | 1329 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 1313 | 2624 | 1311 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 590 | 2623 | 2033 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 553 | 2623 | 2070 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 571 | 2623 | 2052 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1040 | 6825 | 5785 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 736 | 7352 | 6616 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1007 | 2903 | 1896 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 693 | 2903 | 2210 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 814 | 7358 | 6544 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1279 | 2971 | 1692 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1516 | 2968 | 1452 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1279 | 7286 | 6007 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1248 | 2971 | 1723 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1516 | 7312 | 5796 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1485 | 2968 | 1483 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1254 | 2905 | 1651 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1491 | 2902 | 1411 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1254 | 2905 | 1651 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1245 | 2905 | 1660 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1491 | 2902 | 1411 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1482 | 2902 | 1420 |
| this_00 | (register, 0x40d8, 8) | ? | — | 812 | 7381 | 6569 |
| pCVar12 | (unique, 0x100007bf, 8) | ? | — | 1569 | 6975 | 5406 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 1568 | 6975 | 5407 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 532 | 6975 | 6443 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 60 | 7387 | 7327 |
| fVar14 | (unique, 0x10001394, 4) | ? | — | 3100 | 7385 | 4285 |
| fVar14 | (unique, 0x10001398, 4) | ? | — | 3100 | 7386 | 4286 |
| fVar14 | (register, 0x5000, 4) | ? | — | 401 | 5025 | 4624 |
| fVar14 | (register, 0x5000, 4) | ? | — | 657 | 694 | 37 |
| fVar14 | (register, 0x5000, 4) | ? | — | 851 | 5004 | 4153 |
| fVar14 | (register, 0x5000, 4) | ? | — | 933 | 948 | 15 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1110 | 1125 | 15 |
| fVar14 | (register, 0x5060, 4) | ? | — | 798 | 3687 | 2889 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1374 | 4854 | 3480 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4464 | 4854 | 390 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1146 | 4854 | 3708 |
| pCVar13 | (unique, 0x48700, 8) | ? | — | 239 | 3053 | 2814 |
| pCVar13 | (register, 0x40e0, 8) | ? | — | 3053 | 6792 | 3739 |
| pCVar13 | (register, 0x40e0, 8) | ? | — | 69 | 6790 | 6721 |
| uVar17 | (register, 0x5020, 8) | ? | — | 3252 | 7425 | 4173 |
| uVar17 | (register, 0x5020, 8) | ? | — | 3380 | 7353 | 3973 |
| uVar17 | (register, 0x5020, 8) | ? | — | 3380 | 7359 | 3979 |
| fVar15 | (register, 0x5000, 4) | ? | — | 831 | 3088 | 2257 |
| fVar15 | (register, 0x5000, 4) | ? | — | 742 | 3088 | 2346 |
| fVar15 | (register, 0x5000, 4) | ? | — | 816 | 3088 | 2272 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1158 | 1202 | 44 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1383 | 1407 | 24 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1422 | 1446 | 24 |
| fVar18 | (register, 0x5040, 4) | ? | — | 669 | 694 | 25 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1120 | 1127 | 7 |
| fVar18 | (register, 0x5120, 4) | ? | — | 788 | 4984 | 4196 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1152 | 1173 | 21 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1197 | 1217 | 20 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1402 | 1433 | 31 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1441 | 1458 | 17 |
| fVar16 | (register, 0x5020, 4) | ? | — | 663 | 699 | 36 |
| fVar16 | (register, 0x5020, 4) | ? | — | 380 | 5025 | 4645 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1105 | 1115 | 10 |
| fVar16 | (register, 0x5064, 4) | ? | — | 799 | 3695 | 2896 |
| uVar20 | (register, 0x5044, 4) | ? | — | 7371 | 7428 | 57 |
| uVar19 | (register, 0x5040, 4) | ? | — | 7370 | 7426 | 56 |
| list | (register, 0x4000, 8) | ? | — | 6783 | 6783 | 0 |
| uVar22 | (register, 0x5060, 4) | ? | — | 7379 | 7427 | 48 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1183 | 1207 | 24 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1396 | 1412 | 16 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1428 | 1453 | 25 |
| fVar21 | (register, 0x5060, 4) | ? | — | 675 | 699 | 24 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1141 | 1168 | 27 |
| fVar21 | (register, 0x5140, 4) | ? | — | 793 | 831 | 38 |
| colPoint | (register, 0x4010, 8) | ? | — | 651 | 1328 | 677 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1189 | 1212 | 23 |
| fVar24 | (register, 0x5080, 4) | ? | — | 681 | 704 | 23 |
| line | (register, 0x4008, 8) | ? | — | 590 | 7375 | 6785 |
| uVar23 | (register, 0x5064, 4) | ? | — | 7380 | 7429 | 49 |
| refEntityPtr | (register, 0x4020, 8) | ? | — | 655 | 1338 | 683 |
| uVar26 | (register, 0x50a0, 8) | ? | — | 776 | 7423 | 6647 |
| fCollisionRatio | (register, 0x4018, 8) | ? | — | 60 | 401 | 341 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 687 | 704 | 17 |
| bIgnoreSomeObjectsForCamera | (register, 0x4030, 1) | ? | — | 281 | 281 | 0 |
| bSeeThroughStuff | (register, 0x4028, 1) | ? | — | 1328 | 1328 | 0 |
| bShootThroughStuff | (register, 0x4038, 1) | ? | — | 590 | 1328 | 738 |
| local_1bc | (unique, 0x100007d0, 4) | ? | — | 5300 | 6978 | 1678 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5294 | 5294 | 0 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5294 | 5295 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5295 | 5328 | 33 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5296 | 5327 | 31 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5296 | 5316 | 20 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 484 | 5324 | 4840 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5299 | 5323 | 24 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5299 | 6978 | 1679 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5297 | 6978 | 1681 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5300 | 5301 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5301 | 5322 | 21 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5302 | 5322 | 20 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5302 | 5320 | 18 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5303 | 5320 | 17 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5303 | 5321 | 18 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5304 | 5305 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5305 | 5321 | 16 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5306 | 5321 | 15 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 4953 | 5318 | 365 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5298 | 5324 | 26 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5320 | 5324 | 4 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5307 | 5308 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5308 | 5318 | 10 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5309 | 5318 | 9 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5309 | 5310 | 1 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5310 | 5315 | 5 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5315 | 5317 | 2 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5311 | 7388 | 2077 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5311 | 5316 | 5 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5316 | 5328 | 12 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5312 | 5328 | 16 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | ? | — | 5312 | 5312 | 0 |
| local_140 | (unique, 0x23700, 8) | ? | — | 6788 | 6971 | 183 |
| local_140 | (unique, 0x100007ad, 8) | ? | — | 5476 | 6971 | 1495 |
| local_140 | (unique, 0x100007db, 8) | ? | — | 5449 | 6982 | 1533 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5443 | 5443 | 0 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5443 | 5444 | 1 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5444 | 6971 | 1527 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5445 | 5476 | 31 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5445 | 5475 | 30 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5446 | 5475 | 29 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5448 | 5472 | 24 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5448 | 6982 | 1534 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5446 | 6982 | 1536 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5449 | 5450 | 1 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5450 | 5471 | 21 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5451 | 5471 | 20 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5451 | 5469 | 18 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5452 | 5469 | 17 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5452 | 5470 | 18 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5453 | 5454 | 1 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5454 | 5470 | 16 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5455 | 5470 | 15 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5455 | 5467 | 12 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5447 | 5473 | 26 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5469 | 5473 | 4 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5456 | 5457 | 1 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5457 | 5467 | 10 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5458 | 5467 | 9 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5458 | 5459 | 1 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5459 | 5464 | 5 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5464 | 5466 | 2 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5460 | 5466 | 6 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5460 | 5465 | 5 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5465 | 5477 | 12 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5461 | 5477 | 16 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | ? | — | 5461 | 5461 | 0 |
| local_b0 | (unique, 0x100007ef, 8) | ? | — | 5560 | 6985 | 1425 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5554 | 5554 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5554 | 5555 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5555 | 5587 | 32 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5556 | 5587 | 31 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5556 | 5586 | 30 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5557 | 5586 | 29 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5559 | 5583 | 24 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5559 | 6985 | 1426 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5557 | 6985 | 1428 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5560 | 5561 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5561 | 5582 | 21 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5562 | 5582 | 20 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5562 | 5580 | 18 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5563 | 5580 | 17 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5563 | 5581 | 18 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5564 | 5565 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5565 | 5581 | 16 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5566 | 5581 | 15 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5566 | 5578 | 12 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5558 | 5584 | 26 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5580 | 5584 | 4 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5567 | 5568 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5568 | 5578 | 10 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 3687 | 5578 | 1891 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5569 | 5570 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5570 | 5575 | 5 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5575 | 5577 | 2 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5571 | 5577 | 6 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5571 | 5576 | 5 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | ? | — | 5576 | 5587 | 11 |
| local_84 | (unique, 0x100007f7, 4) | ? | — | 5595 | 6986 | 1391 |
| local_84 | (unique, 0x1000139c, 4) | ? | — | 5589 | 7387 | 1798 |
| local_84 | (unique, 0x100013a0, 4) | ? | — | 5606 | 7388 | 1782 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5589 | 5590 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5590 | 5623 | 33 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5591 | 5622 | 31 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5591 | 5621 | 30 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 484 | 5621 | 5137 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5594 | 5618 | 24 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5594 | 6986 | 1392 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5592 | 6986 | 1394 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5595 | 5596 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5596 | 5617 | 21 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5597 | 5617 | 20 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5597 | 5615 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5598 | 5615 | 17 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5598 | 5616 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5599 | 5600 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5600 | 5616 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5601 | 5616 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4953 | 5613 | 660 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5593 | 5619 | 26 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5615 | 5619 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5602 | 5603 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5603 | 5613 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5604 | 5613 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5604 | 5605 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5605 | 5611 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5611 | 5612 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5606 | 5612 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5612 | 7386 | 1774 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5607 | 5623 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5607 | 5607 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| colPoint | CColPoint * | 1 |
| line | CColLine * | 1 |
| refEntityPtr | CEntity * * | 1 |
| fCollisionRatio | float * | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bShootThroughStuff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_e8 | (unique, 0x100007b5, 8) | 0x60a0d4 | MULTIEQUAL@0x60a15c, MULTIEQUAL@0x60a15c |
| CStack_e8 | (unique, 0x100007e3, 8) | 0x60a24c | INDIRECT@0x60a330, MULTIEQUAL@0x60a344, MULTIEQUAL@0x60a418 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a15c | INDIRECT@0x60a190, MULTIEQUAL@0x60a1dc, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTI... |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a1dc | INDIRECT@0x60a240, INDIRECT@0x60a4c0, MULTIEQUAL@0x60a4c8, MULTIEQUAL@0x60a20c, MULTIEQ... |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a20c | INDIRECT@0x60a220 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a344 | INDIRECT@0x60a360 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a418 | INDIRECT@0x60a42c, MULTIEQUAL@0x60a60c |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a454 | INDIRECT@0x60a470 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a4c8 | MULTIEQUAL@0x60a20c, MULTIEQUAL@0x60a418, MULTIEQUAL@0x60a418 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a524 | INDIRECT@0x60a568, MULTIEQUAL@0x60a584 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a584 | MULTIEQUAL@0x60a5f8, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a5f8 | INDIRECT@0x60a600 |
| CStack_e8 | (stack, 0xffffffffffffff48, 8) | 0x60a60c | MULTIEQUAL@0x60a15c |
| pCVar1 | (unique, 0x3b500, 8) | 0x60a280 | PTRSUB@0x60a284, PTRSUB@0x60a284, PTRSUB@0x60a288 |
| pCVar1 | (unique, 0x3b500, 8) | 0x60a538 | PTRSUB@0x60a544, PTRSUB@0x60a548 |
| bVar4 | (unique, 0x100001d5, 1) | 0x60a0fc | BOOL_NEGATE@0x60a17c, CBRANCH@0x60a4b8 |
| bVar3 | (unique, 0x100007bd, 1) | 0x60a0d4 | CBRANCH@0x60a418 |
| bVar5 | (unique, 0x100001d1, 1) | 0x60a15c | MULTIEQUAL@0x60a15c, BOOL_NEGATE@0x60a17c, CBRANCH@0x60a4cc |
| colModel | (unique, 0x100007c8, 8) | 0x60a24c | PTRSUB@0x60a2a8, PTRSUB@0x60a2a8, PTRSUB@0x60a2b0, PTRSUB@0x60a2b0, PTRSUB@0x60a2c0, PT... |
| pCVar8 | (register, 0x4008, 8) | 0x60a344 | CALL@0x60a360 |
| pCVar8 | (register, 0x4008, 8) | 0x60a454 | CALL@0x60a470 |
| pCVar8 | (register, 0x4040, 8) | 0x60a524 | PTRSUB@0x60a524, PTRSUB@0x60a524, PTRSUB@0x60a528, INT_NOTEQUAL@0x60a52c, PTRSUB@0x60a5... |
| lVar11 | (register, 0x4048, 8) | 0x60a300 | INT_ADD@0x60a308, INT_ADD@0x60a310, INT_ADD@0x60a318 |
| lVar11 | (register, 0x4048, 8) | 0x60a3f4 | INT_ADD@0x60a3fc, INT_ADD@0x60a404, INT_ADD@0x60a40c |
| lVar10 | (register, 0x4040, 8) | 0x60a300 | INT_ADD@0x60a304 |
| lVar10 | (register, 0x4040, 8) | 0x60a3f4 | INT_ADD@0x60a3f8 |
| pCVar12 | (unique, 0x100007bf, 8) | 0x60a24c | INT_NOTEQUAL@0x60a24c, PTRSUB@0x60a2ec, PTRSUB@0x60a300, PTRSUB@0x60a314, PTRSUB@0x60a3... |
| fVar14 | (register, 0x5000, 4) | 0x60a61c | FLOAT_LESS@0x60a624, STORE@0x60a630 |
| fVar14 | (register, 0x5120, 4) | 0x60a324 | FLOAT_LESS@0x60a398, FLOAT_ADD@0x60a3a0, FLOAT_ADD@0x60a3ac, FLOAT_ADD@0x60a3b0, FLOAT_... |
| pCVar13 | (register, 0x40e0, 8) | 0x60a15c | PTRSUB@0x60a15c, PTRSUB@0x60a15c |
| uVar17 | (register, 0x5020, 8) | 0x60a584 | SUBPIECE@0x60a584, CAST@0x60a584 |
| fVar15 | (register, 0x5000, 4) | 0x60a584 | FLOAT_MULT@0x60a588 |
| local_1bc | (unique, 0x100007d0, 4) | 0x60a24c | INDIRECT@0x60a330, MULTIEQUAL@0x60a344, MULTIEQUAL@0x60a418 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a15c | INDIRECT@0x60a190, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a20c | INDIRECT@0x60a220 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a344 | INDIRECT@0x60a360 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a418 | INDIRECT@0x60a42c, MULTIEQUAL@0x60a60c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a454 | INDIRECT@0x60a470 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a4c8 | MULTIEQUAL@0x60a20c, MULTIEQUAL@0x60a418, MULTIEQUAL@0x60a418 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a524 | INDIRECT@0x60a568, MULTIEQUAL@0x60a584 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a584 | MULTIEQUAL@0x60a5f8, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a5f8 | COPY@0x60a600, INDIRECT@0x60a600 |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a60c | MULTIEQUAL@0x60a15c, MULTIEQUAL@0x60a61c |
| local_1bc | (stack, 0xfffffffffffffe44, 4) | 0x60a61c | INDIRECT@0x60a640 |
| local_140 | (unique, 0x100007ad, 8) | 0x60a0d4 | MULTIEQUAL@0x60a15c, MULTIEQUAL@0x60a15c, MULTIEQUAL@0x60a61c |
| local_140 | (unique, 0x100007db, 8) | 0x60a24c | INDIRECT@0x60a330, MULTIEQUAL@0x60a344, MULTIEQUAL@0x60a418 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a15c | INDIRECT@0x60a190, MULTIEQUAL@0x60a1dc, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTI... |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a1dc | INDIRECT@0x60a240, INDIRECT@0x60a4c0, MULTIEQUAL@0x60a4c8, MULTIEQUAL@0x60a20c, MULTIEQ... |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a20c | INDIRECT@0x60a220 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a344 | INDIRECT@0x60a360 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a418 | INDIRECT@0x60a42c, MULTIEQUAL@0x60a60c |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a454 | INDIRECT@0x60a470 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a4c8 | MULTIEQUAL@0x60a20c, MULTIEQUAL@0x60a418, MULTIEQUAL@0x60a418 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a524 | INDIRECT@0x60a568, MULTIEQUAL@0x60a584 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a584 | MULTIEQUAL@0x60a5f8, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a5f8 | INDIRECT@0x60a600 |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a60c | MULTIEQUAL@0x60a15c, MULTIEQUAL@0x60a61c |
| local_140 | (stack, 0xfffffffffffffec8, 8) | 0x60a61c | INDIRECT@0x60a640 |
| local_b0 | (unique, 0x100007ef, 8) | 0x60a24c | INDIRECT@0x60a330, MULTIEQUAL@0x60a344, MULTIEQUAL@0x60a418 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a15c | INDIRECT@0x60a190, MULTIEQUAL@0x60a1dc, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTI... |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a1dc | INDIRECT@0x60a240, INDIRECT@0x60a4c0, MULTIEQUAL@0x60a4c8, MULTIEQUAL@0x60a20c, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a20c | INDIRECT@0x60a220 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a344 | INDIRECT@0x60a360 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a418 | INDIRECT@0x60a42c, MULTIEQUAL@0x60a60c |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a454 | INDIRECT@0x60a470 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a4c8 | MULTIEQUAL@0x60a20c, MULTIEQUAL@0x60a418, MULTIEQUAL@0x60a418 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a524 | SUBPIECE@0x60a55c, SUBPIECE@0x60a55c, INDIRECT@0x60a568, MULTIEQUAL@0x60a584 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a584 | MULTIEQUAL@0x60a5f8, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a5f8 | INDIRECT@0x60a600 |
| local_b0 | (stack, 0xffffffffffffff54, 8) | 0x60a60c | MULTIEQUAL@0x60a15c |
| local_84 | (unique, 0x100007f7, 4) | 0x60a24c | INDIRECT@0x60a330, MULTIEQUAL@0x60a344, MULTIEQUAL@0x60a418 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a15c | INDIRECT@0x60a190, MULTIEQUAL@0x60a1dc, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTI... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a1dc | COPY@0x60a1e8, INDIRECT@0x60a240, INDIRECT@0x60a4c0, MULTIEQUAL@0x60a4c8, MULTIEQUAL@0x... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a20c | INDIRECT@0x60a220 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a344 | INDIRECT@0x60a360 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a418 | INDIRECT@0x60a42c, MULTIEQUAL@0x60a60c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a454 | INDIRECT@0x60a470 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a4c8 | MULTIEQUAL@0x60a20c, MULTIEQUAL@0x60a418, MULTIEQUAL@0x60a418 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a524 | INDIRECT@0x60a568, MULTIEQUAL@0x60a584 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a584 | MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c, MULTIEQUAL@0x60a60c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a60c | MULTIEQUAL@0x60a15c, COPY@0x60a60c, MULTIEQUAL@0x60a61c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x60a61c | INDIRECT@0x60a640 |

### SSA Def-Use Graph

Nodes: 279 | Edges: 885

## Decompiler AST

Nodes: 3209 | Edges: 3208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60a01c | — |
| block_1 | BlockNode | B1 | 0x60a088 | — |
| block_2 | BlockNode | B2 | 0x60a098 | — |
| block_3 | BlockNode | B3 | 0x60a0ac | — |
| block_4 | BlockNode | B4 | 0x60a670 | — |
| block_5 | BlockNode | B5 | 0x60a0d4 | — |
| block_6 | BlockNode | B6 | 0x60a0d8 | — |
| block_7 | BlockNode | B7 | 0x60a0e8 | — |
| block_8 | BlockNode | B8 | 0x60a0fc | — |
| block_9 | BlockNode | B9 | 0x60a100 | — |
| block_10 | BlockNode | B10 | 0x60a12c | — |
| block_11 | BlockNode | B11 | 0x60a130 | — |
| block_12 | BlockNode | B12 | 0x60a110 | — |
| block_13 | BlockNode | B13 | 0x60a15c | — |
| block_14 | BlockNode | B14 | 0x60a170 | — |
| block_15 | BlockNode | B15 | 0x60a17c | — |
| block_16 | BlockNode | B16 | 0x60a180 | — |
| block_17 | BlockNode | B17 | 0x60a188 | — |
| block_18 | BlockNode | B18 | 0x60a18c | — |
| block_19 | BlockNode | B19 | 0x60a198 | — |
| block_20 | BlockNode | B20 | 0x60a1d4 | — |
| block_21 | BlockNode | B21 | 0x60a1b8 | — |
| block_22 | BlockNode | B22 | 0x60a1c0 | — |
| block_23 | BlockNode | B23 | 0x60a1c8 | — |
| block_24 | BlockNode | B24 | 0x60a1dc | — |
| block_25 | BlockNode | B25 | 0x60a238 | — |
| block_26 | BlockNode | B26 | 0x60a23c | — |
| block_27 | BlockNode | B27 | 0x60a200 | — |
| block_28 | BlockNode | B28 | 0x60a204 | — |
| block_29 | BlockNode | B29 | 0x60a4b4 | — |
| block_30 | BlockNode | B30 | 0x60a4bc | — |
| block_31 | BlockNode | B31 | 0x60a4c8 | — |
| block_32 | BlockNode | B32 | 0x60a4d0 | — |
| block_33 | BlockNode | B33 | 0x60a20c | — |
| block_34 | BlockNode | B34 | 0x60a22c | — |
| block_35 | BlockNode | B35 | 0x60a24c | — |
| block_36 | BlockNode | B36 | 0x60a250 | — |
| block_37 | BlockNode | B37 | 0x60a268 | — |
| block_38 | BlockNode | B38 | 0x60a280 | — |
| block_39 | BlockNode | B39 | 0x60a280 | — |
| block_40 | BlockNode | B40 | 0x60a2f8 | — |
| block_41 | BlockNode | B41 | 0x60a300 | — |
| block_42 | BlockNode | B42 | 0x60a324 | — |
| block_43 | BlockNode | B43 | 0x60a32c | — |
| block_44 | BlockNode | B44 | 0x60a344 | — |
| block_45 | BlockNode | B45 | 0x60a368 | — |
| block_46 | BlockNode | B46 | 0x60a394 | — |
| block_47 | BlockNode | B47 | 0x60a39c | — |
| block_48 | BlockNode | B48 | 0x60a3ec | — |
| block_49 | BlockNode | B49 | 0x60a3f4 | — |
| block_50 | BlockNode | B50 | 0x60a418 | — |
| block_51 | BlockNode | B51 | 0x60a41c | — |
| block_52 | BlockNode | B52 | 0x60a434 | — |
| block_53 | BlockNode | B53 | 0x60a43c | — |
| block_54 | BlockNode | B54 | 0x60a454 | — |
| block_55 | BlockNode | B55 | 0x60a478 | — |
| block_56 | BlockNode | B56 | 0x60a4dc | — |
| block_57 | BlockNode | B57 | 0x60a508 | — |
| block_58 | BlockNode | B58 | 0x60a524 | — |
| block_59 | BlockNode | B59 | 0x60a538 | — |
| block_60 | BlockNode | B60 | 0x60a538 | — |
| block_61 | BlockNode | B61 | 0x60a564 | — |
| block_62 | BlockNode | B62 | 0x60a584 | — |
| block_63 | BlockNode | B63 | 0x60a59c | — |
| block_64 | BlockNode | B64 | 0x60a5a4 | — |
| block_65 | BlockNode | B65 | 0x60a5ac | — |
| block_66 | BlockNode | B66 | 0x60a5b4 | — |
| block_67 | BlockNode | B67 | 0x60a5f8 | — |
| block_68 | BlockNode | B68 | 0x60a60c | — |
| block_69 | BlockNode | B69 | 0x60a61c | — |
| block_70 | BlockNode | B70 | 0x60a62c | — |
| block_71 | BlockNode | B71 | 0x60a63c | — |
| stmt_0 | StmtNode | load | 0x60a054 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60a068 | 1 |
| expr_3 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60a068 | 2 |
| expr_5 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60a06c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x60a074 | 4 |
| expr_9 | ExprNode | None (ram, 0x32ac70, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60a074 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x4f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60a074 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x4f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60a074 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffec4, 2) (stack, 0xfffffffffffffec4, 2), (const, 0x4f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60a074 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffec6, 1) (stack, 0xfffffffffffffec6, 1), (const, 0x4f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60a074 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x4f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60a074 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60a074 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60a074 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x4f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60a074 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x1000139c, 4), (const, 0x4f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60a074 | 14 |
| expr_29 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x4f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x60a074 | 15 |
| expr_31 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x4f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60a074 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60a074 | 17 |
| expr_35 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60a074 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60a074 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60a074 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60a074 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x60a074 | 22 |
| expr_45 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60a074 | 23 |
| expr_47 | ExprNode | (unique, 0x1000139c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60a078 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x60a07c | 25 |
| expr_51 | ExprNode | None (ram, 0x320b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60a07c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60a07c | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60a07c | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffec4, 2) (stack, 0xfffffffffffffec4, 2), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60a07c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffec6, 1) (stack, 0xfffffffffffffec6, 1), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60a07c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60a07c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60a07c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60a07c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60a07c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60a07c | 35 |
| expr_71 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60a07c | 36 |
| expr_73 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60a07c | 37 |
| expr_75 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60a07c | 38 |
| expr_77 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60a07c | 39 |
| expr_79 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60a07c | 40 |
| expr_81 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60a07c | 41 |
| expr_83 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60a07c | 42 |
| expr_85 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60a07c | 43 |
| expr_87 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60a080 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b9, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x60a084 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x60a084 | 46 |
| expr_93 | ExprNode | None (ram, 0x60a0d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x60a094 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdcaec, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x60a094 | 48 |
| expr_97 | ExprNode | None (ram, 0x60a0d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x60a098 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60a098 | 50 |
| expr_101 | ExprNode | (unique, 0x100001fd, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60a09c | 51 |
| expr_103 | ExprNode | (unique, 0x100013ac, 8) (unique, 0x100013a4, 8), (const, 0x5a, 8) | — | — |
| stmt_104 | StmtNode | load | 0x60a09c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60a09c | 53 |
| expr_107 | ExprNode | (unique, 0x100013a4, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60a09c | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100013ac, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60a0a0 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x60a0a4 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x60a0a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x60a670, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x60a0ac | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60a0b0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60a0b8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b8, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x60a0c4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec2, 2), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x60a0c4 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffec0, 2) (const, 0x6, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x60a0c4 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffec2, 2) (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x60a0c8 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffec6, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x60a0cc | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffec4, 2) (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x60a0d4 | 66 |
| expr_133 | ExprNode | (unique, 0x100007a5, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x60a0d4 | 67 |
| expr_135 | ExprNode | None (ram, 0x60a0fc, 1), (unique, 0x100007a5, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x60a0d4 | 68 |
| expr_137 | ExprNode | (unique, 0x100007a6, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x60a0d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100007aa, 2) (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x60a0d4 | 70 |
| expr_141 | ExprNode | (unique, 0x100007ac, 1) (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x60a0d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100007ad, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x60a0d4 | 72 |
| expr_145 | ExprNode | (unique, 0x100007b5, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x60a0d4 | 73 |
| expr_147 | ExprNode | (unique, 0x100007bd, 1) (unique, 0x100001b5, 1), (unique, 0x100001b9, 1), (un... | — | — |
| stmt_148 | StmtNode | assignment | 0x60a0d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100007be, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x60a0d8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d9, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x60a0e4 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdcaeb, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x60a0e4 | 77 |
| expr_155 | ExprNode | None (ram, 0x60a0fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | load | 0x60a0e8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60a0e8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000215, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60a0ec | 80 |
| expr_161 | ExprNode | (unique, 0x100013bc, 8) (unique, 0x100013b4, 8), (const, 0x5a, 8) | — | — |
| stmt_162 | StmtNode | load | 0x60a0ec | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60a0ec | 82 |
| expr_165 | ExprNode | (unique, 0x100013b4, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60a0ec | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100013bc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60a0f0 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x60a0f4 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x60a0fc | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x60a0fc | 87 |
| expr_175 | ExprNode | None (ram, 0x60a12c, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x60a0fc | 88 |
| expr_177 | ExprNode | (unique, 0x100001d5, 1) (unique, 0x100007be, 1), (unique, 0x100001d9, 1), (re... | — | — |
| stmt_178 | StmtNode | assignment | 0x60a10c | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdcaed, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x60a10c | 90 |
| expr_181 | ExprNode | None (ram, 0x60a12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | load | 0x60a114 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x60a114 | 92 |
| expr_185 | ExprNode | (unique, 0x1000021d, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x60a118 | 93 |
| expr_187 | ExprNode | (unique, 0x100013cc, 8) (unique, 0x100013c4, 8), (const, 0x5a, 8) | — | — |
| stmt_188 | StmtNode | load | 0x60a118 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60a118 | 95 |
| expr_191 | ExprNode | (unique, 0x100013c4, 8) (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60a118 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100013cc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60a11c | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x60a120 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x60a128 | 99 |
| expr_199 | ExprNode | None (ram, 0x60a138, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x60a12c | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x60a12c | 101 |
| expr_203 | ExprNode | None (ram, 0x60a680, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x60a12c | 102 |
| expr_205 | ExprNode | (unique, 0x10001394, 4) (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60a130 | 103 |
| expr_207 | ExprNode | (unique, 0x100001d3, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | load | 0x60a15c | 104 |
| expr_209 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_210 | StmtNode | load | 0x60a15c | 105 |
| expr_211 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60a15c | 106 |
| expr_213 | ExprNode | (register, 0x40e0, 8) (unique, 0x48700, 8), (register, 0x40e0, 8), (register,... | — | — |
| stmt_214 | StmtNode | assignment | 0x60a15c | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x60a15c | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (unique, 0x100... | — | — |
| stmt_218 | StmtNode | assignment | 0x60a15c | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffec4, 2) (stack, 0xfffffffffffffec4, 2), (unique, 0x100... | — | — |
| stmt_220 | StmtNode | assignment | 0x60a15c | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffec6, 1) (stack, 0xfffffffffffffec6, 1), (unique, 0x100... | — | — |
| stmt_222 | StmtNode | assignment | 0x60a15c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (unique, 0x100... | — | — |
| stmt_224 | StmtNode | assignment | 0x60a15c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (unique, 0x100... | — | — |
| stmt_226 | StmtNode | assignment | 0x60a15c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x60a15c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x60a15c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x60a15c | 116 |
| expr_233 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x60a15c | 117 |
| expr_235 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60a15c | 118 |
| expr_237 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x60a15c | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x60a15c | 120 |
| expr_241 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x60a15c | 121 |
| expr_243 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60a15c | 122 |
| expr_245 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x60a15c | 123 |
| expr_247 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x60a15c | 124 |
| expr_249 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x60a15c | 125 |
| expr_251 | ExprNode | (unique, 0x100001d1, 1) (unique, 0x100001d1, 1), (register, 0x108, 1), (uniqu... | — | — |
| stmt_252 | StmtNode | assignment | 0x60a15c | 126 |
| expr_253 | ExprNode | (unique, 0x10000225, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x60a15c | 127 |
| expr_255 | ExprNode | (unique, 0x48500, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x60a164 | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x60a164 | 129 |
| expr_259 | ExprNode | (unique, 0x10000235, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60a164 | 130 |
| expr_261 | ExprNode | (unique, 0x10000817, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x60a164 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000817, 8), (const, 0x48, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x60a168 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_266 | StmtNode | branch | 0x60a16c | 133 |
| expr_267 | ExprNode | None (ram, 0x60a60c, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x60a174 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x100013d4, 8), (unique, 0x48400, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x60a174 | 135 |
| expr_271 | ExprNode | (unique, 0x100013d4, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x60a178 | 136 |
| expr_273 | ExprNode | None (ram, 0x60a60c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x60a17c | 137 |
| expr_275 | ExprNode | None (ram, 0x60a188, 1), (unique, 0x100001a2, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x60a17c | 138 |
| expr_277 | ExprNode | (unique, 0x100001a2, 1) (unique, 0x100001d2, 1), (unique, 0x100001d6, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x60a17c | 139 |
| expr_279 | ExprNode | (unique, 0x100001d2, 1) (unique, 0x100001d1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x60a17c | 140 |
| expr_281 | ExprNode | (unique, 0x100001d6, 1) (unique, 0x100001d5, 1) | — | — |
| stmt_282 | StmtNode | load | 0x60a180 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x60a180 | 142 |
| expr_285 | ExprNode | (unique, 0x10000245, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x60a180 | 143 |
| expr_287 | ExprNode | (unique, 0x10000827, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x60a180 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000827, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x60a184 | 145 |
| expr_291 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x60a184 | 146 |
| expr_293 | ExprNode | None (ram, 0x60a60c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x60a184 | 147 |
| expr_295 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100013dc, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x60a184 | 148 |
| expr_297 | ExprNode | (unique, 0x100013dc, 8) (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x60a188 | 149 |
| expr_299 | ExprNode | (unique, 0x30c00, 1) (register, 0x4030, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x60a188 | 150 |
| expr_301 | ExprNode | None (ram, 0x60a1dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_302 | StmtNode | load | 0x60a18c | 151 |
| expr_303 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60a18c | 152 |
| expr_305 | ExprNode | (unique, 0x10000255, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x60a18c | 153 |
| expr_307 | ExprNode | (unique, 0x10000837, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x60a18c | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000837, 8), (const, 0x32, 8) | — | — |
| stmt_310 | StmtNode | call | 0x60a190 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x32b700, 8), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x60a190 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x60a190 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x120, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x60a190 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x120, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x60a190 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffec4, 2) (stack, 0xfffffffffffffec4, 2), (const, 0x120, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x60a190 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffec6, 1) (stack, 0xfffffffffffffec6, 1), (const, 0x120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x60a190 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x60a190 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x60a190 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x120, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x60a190 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x120, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x60a190 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x120, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x60a190 | 166 |
| expr_333 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x120, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x60a190 | 167 |
| expr_335 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x120, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x60a190 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x120, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x60a190 | 169 |
| expr_339 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0x120, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x60a190 | 170 |
| expr_341 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x120, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x60a190 | 171 |
| expr_343 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x120, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x60a190 | 172 |
| expr_345 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x120, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x60a190 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x120, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x60a190 | 174 |
| expr_349 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x120, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x60a194 | 175 |
| expr_351 | ExprNode | None (ram, 0x60a1dc, 1), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x60a198 | 176 |
| expr_353 | ExprNode | (unique, 0x10000265, 8) (unique, 0x48400, 8), (const, 0x198, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x60a198 | 177 |
| expr_355 | ExprNode | (unique, 0x10000847, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x60a198 | 178 |
| expr_357 | ExprNode | (unique, 0x10000cd2, 8) (unique, 0x10000847, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x60a198 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000cd2, 8), (const, 0x1c, 8) | — | — |
| stmt_360 | StmtNode | load | 0x60a19c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100013e4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x60a19c | 181 |
| expr_363 | ExprNode | (unique, 0x100013e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x60a1a0 | 182 |
| expr_365 | ExprNode | (unique, 0x100013ec, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_366 | StmtNode | load | 0x60a1a0 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x60a1a0 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100013ec, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x60a1ac | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x60a1b4 | 186 |
| expr_373 | ExprNode | None (ram, 0x60a1d4, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x60a1b8 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x60a1bc | 188 |
| expr_377 | ExprNode | None (ram, 0x60a1dc, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x60a1c0 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x60a1c4 | 190 |
| expr_381 | ExprNode | None (ram, 0x60a60c, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x60a1c8 | 191 |
| expr_383 | ExprNode | (register, 0x105, 1) (ram, 0x9858bc, 1), (const, 0xa, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x60a1cc | 192 |
| expr_385 | ExprNode | None (ram, 0x60a1dc, 1), (register, 0x105, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x60a1d4 | 193 |
| expr_387 | ExprNode | (register, 0x105, 1) (const, 0x9, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x60a1d8 | 194 |
| expr_389 | ExprNode | None (ram, 0x60a60c, 1), (register, 0x105, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x60a1dc | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x60a1dc | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffec4, 2) (stack, 0xfffffffffffffec4, 2), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x60a1dc | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffec6, 1) (stack, 0xfffffffffffffec6, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x60a1dc | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x60a1dc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x60a1dc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x60a1dc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x60a1dc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x60a1dc | 203 |
| expr_407 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)... | — | — |
| stmt_408 | StmtNode | assignment | 0x60a1dc | 204 |
| expr_409 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)... | — | — |
| stmt_410 | StmtNode | assignment | 0x60a1dc | 205 |
| expr_411 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)... | — | — |
| stmt_412 | StmtNode | assignment | 0x60a1dc | 206 |
| expr_413 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)... | — | — |
| stmt_414 | StmtNode | assignment | 0x60a1dc | 207 |
| expr_415 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)... | — | — |
| stmt_416 | StmtNode | assignment | 0x60a1dc | 208 |
| expr_417 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_418 | StmtNode | assignment | 0x60a1dc | 209 |
| expr_419 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x60a1dc | 210 |
| expr_421 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)... | — | — |
| stmt_422 | StmtNode | assignment | 0x60a1dc | 211 |
| expr_423 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_424 | StmtNode | store | 0x60a1e0 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x60a1e0 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60a054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x60a068 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 2 | 0x60a068 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60a06c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 4 | 0x60a074 | (ram, 0x32ac70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac70, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x60a074 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x4f, 4) | inferred |
| 6 | 0x60a074 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x4f, 4) | inferred |
| 7 | 0x60a074 | (stack, 0xfffffffffffffec4, 2) = indirect((stack, 0xfffffffffffffec4, 2), (const, 0x4f, 4)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (const, 0x4f, 4) | inferred |
| 8 | 0x60a074 | (stack, 0xfffffffffffffec6, 1) = indirect((stack, 0xfffffffffffffec6, 1), (const, 0x4f, 4)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (const, 0x4f, 4) | inferred |
| 9 | 0x60a074 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x4f, 4) | inferred |
| 10 | 0x60a074 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4f, 4) | inferred |
| 11 | 0x60a074 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4f, 4) | inferred |
| 12 | 0x60a074 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x4f, 4) | inferred |
| 13 | 0x60a074 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x1000139c, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x1000139c, 4), (const, 0x4f, 4) | inferred |
| 14 | 0x60a074 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x4f, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x4f, 4) | inferred |
| 15 | 0x60a074 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x4f, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x4f, 4) | inferred |
| 16 | 0x60a074 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x4f, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x4f, 4) | inferred |
| 17 | 0x60a074 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x4f, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x4f, 4) | inferred |
| 18 | 0x60a074 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x4f, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x4f, 4) | inferred |
| 19 | 0x60a074 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x4f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x4f, 4) | inferred |
| 20 | 0x60a074 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x4f, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x4f, 4) | inferred |
| 21 | 0x60a074 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x4f, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x4f, 4) | inferred |
| 22 | 0x60a074 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4f, 4) | inferred |
| 23 | 0x60a074 | (unique, 0x1000139c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000139c, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x60a078 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 25 | 0x60a07c | (ram, 0x320b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x320b30, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x60a07c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x58, 4) | inferred |
| 27 | 0x60a07c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x58, 4) | inferred |
| 28 | 0x60a07c | (stack, 0xfffffffffffffec4, 2) = indirect((stack, 0xfffffffffffffec4, 2), (const, 0x58, 4)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (const, 0x58, 4) | inferred |
| 29 | 0x60a07c | (stack, 0xfffffffffffffec6, 1) = indirect((stack, 0xfffffffffffffec6, 1), (const, 0x58, 4)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (const, 0x58, 4) | inferred |
| 30 | 0x60a07c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x58, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x58, 4) | inferred |
| 31 | 0x60a07c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x58, 4) | inferred |
| 32 | 0x60a07c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | inferred |
| 33 | 0x60a07c | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x58, 4) | inferred |
| 34 | 0x60a07c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x58, 4) | inferred |
| 35 | 0x60a07c | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x58, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x58, 4) | inferred |
| 36 | 0x60a07c | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x58, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x58, 4) | inferred |
| 37 | 0x60a07c | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x58, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x58, 4) | inferred |
| 38 | 0x60a07c | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x58, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x58, 4) | inferred |
| 39 | 0x60a07c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x58, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x58, 4) | inferred |
| 40 | 0x60a07c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x58, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x58, 4) | inferred |
| 41 | 0x60a07c | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x58, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x58, 4) | inferred |
| 42 | 0x60a07c | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x58, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x58, 4) | inferred |
| 43 | 0x60a07c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x58, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x58, 4) | inferred |
| 44 | 0x60a080 | (unique, 0x100001b9, 1) = copy((const, 0x0, 1)) | (unique, 0x100001b9, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x60a084 | (unique, 0x31600, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60a084 | if ((unique, 0x31600, 1)) goto (ram, 0x60a0d0, 1) |  | (ram, 0x60a0d0, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x60a094 | (unique, 0x31500, 1) = int_notequal((ram, 0xcdcaec, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdcaec, 1), (const, 0x0, 1) | inferred |
| 48 | 0x60a094 | if ((unique, 0x31500, 1)) goto (ram, 0x60a0d0, 1) |  | (ram, 0x60a0d0, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x60a098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 50 | 0x60a098 | (unique, 0x100001fd, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x60a09c | (unique, 0x100013ac, 8) = (unique, 0x100013a4, 8) + (const, 0x5a, 8) | (unique, 0x100013ac, 8) | (unique, 0x100013a4, 8), (const, 0x5a, 8) | exact |
| 52 | 0x60a09c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x60a09c | (unique, 0x100013a4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013a4, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x60a09c | (unique, 0xbc00, 8) = cast((unique, 0x100013ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100013ac, 8) | inferred |
| 55 | 0x60a0a0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 56 | 0x60a0a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 57 | 0x60a0a8 | if ((register, 0x108, 1)) goto (ram, 0x60a670, 1) |  | (ram, 0x60a670, 1), (register, 0x108, 1) | inferred |
| 58 | 0x60a0ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 59 | 0x60a0b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 60 | 0x60a0b8 | (unique, 0x100001b8, 1) = copy((const, 0x1, 1)) | (unique, 0x100001b8, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x60a0c4 | (stack, 0xfffffffffffffec0, 4) = piece((stack, 0xfffffffffffffec2, 2), (stack, 0xfffffffffffffec0, 2)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec2, 2), (stack, 0xfffffffffffffec0, 2) | inferred |
| 62 | 0x60a0c4 | (stack, 0xfffffffffffffec0, 2) = copy((const, 0x6, 2)) | (stack, 0xfffffffffffffec0, 2) | (const, 0x6, 2) | inferred |
| 63 | 0x60a0c4 | (stack, 0xfffffffffffffec2, 2) = copy((const, 0x0, 2)) | (stack, 0xfffffffffffffec2, 2) | (const, 0x0, 2) | inferred |
| 64 | 0x60a0c8 | (stack, 0xfffffffffffffec6, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffec6, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x60a0cc | (stack, 0xfffffffffffffec4, 2) = copy((const, 0x0, 2)) | (stack, 0xfffffffffffffec4, 2) | (const, 0x0, 2) | inferred |
| 66 | 0x60a0d4 | (unique, 0x100007a5, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x60a0d4 | if ((unique, 0x100007a5, 1)) goto (ram, 0x60a0fc, 1) |  | (ram, 0x60a0fc, 1), (unique, 0x100007a5, 1) | inferred |
| 68 | 0x60a0d4 | (unique, 0x100007a6, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (unique, 0x100007a6, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 69 | 0x60a0d4 | (unique, 0x100007aa, 2) = phi((stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)) | (unique, 0x100007aa, 2) | (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (st... | inferred |
| 70 | 0x60a0d4 | (unique, 0x100007ac, 1) = phi((stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)) | (unique, 0x100007ac, 1) | (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (st... | inferred |
| 71 | 0x60a0d4 | (unique, 0x100007ad, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (unique, 0x23700, 8)) | (unique, 0x100007ad, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 72 | 0x60a0d4 | (unique, 0x100007b5, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (unique, 0x23700, 8)) | (unique, 0x100007b5, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 73 | 0x60a0d4 | (unique, 0x100007bd, 1) = phi((unique, 0x100001b5, 1), (unique, 0x100001b9, 1), (unique, 0x100001b9, 1), (unique, 0x100001b8, 1)) | (unique, 0x100007bd, 1) | (unique, 0x100001b5, 1), (unique, 0x100001b9, 1), (unique, 0x100001... | inferred |
| 74 | 0x60a0d4 | (unique, 0x100007be, 1) = copy((const, 0x0, 1)) | (unique, 0x100007be, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x60a0d8 | (unique, 0x100001d9, 1) = copy((const, 0x0, 1)) | (unique, 0x100001d9, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x60a0e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcdcaeb, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdcaeb, 1), (const, 0x0, 1) | inferred |
| 77 | 0x60a0e4 | if ((unique, 0x31500, 1)) goto (ram, 0x60a0fc, 1) |  | (ram, 0x60a0fc, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x60a0e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 79 | 0x60a0e8 | (unique, 0x10000215, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x60a0ec | (unique, 0x100013bc, 8) = (unique, 0x100013b4, 8) + (const, 0x5a, 8) | (unique, 0x100013bc, 8) | (unique, 0x100013b4, 8), (const, 0x5a, 8) | exact |
| 81 | 0x60a0ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x60a0ec | (unique, 0x100013b4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013b4, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x60a0ec | (unique, 0xbc00, 8) = cast((unique, 0x100013bc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100013bc, 8) | inferred |
| 84 | 0x60a0f0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 85 | 0x60a0f4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 86 | 0x60a0fc | (unique, 0x31600, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x60a0fc | if ((unique, 0x31600, 1)) goto (ram, 0x60a12c, 1) |  | (ram, 0x60a12c, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x60a0fc | (unique, 0x100001d5, 1) = phi((unique, 0x100007be, 1), (unique, 0x100001d9, 1), (register, 0x108, 1)) | (unique, 0x100001d5, 1) | (unique, 0x100007be, 1), (unique, 0x100001d9, 1), (register, 0x108, 1) | inferred |
| 89 | 0x60a10c | (unique, 0x31500, 1) = int_equal((ram, 0xcdcaed, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdcaed, 1), (const, 0x0, 1) | inferred |
| 90 | 0x60a10c | if ((unique, 0x31500, 1)) goto (ram, 0x60a12c, 1) |  | (ram, 0x60a12c, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x60a114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 92 | 0x60a114 | (unique, 0x1000021d, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x60a118 | (unique, 0x100013cc, 8) = (unique, 0x100013c4, 8) + (const, 0x5a, 8) | (unique, 0x100013cc, 8) | (unique, 0x100013c4, 8), (const, 0x5a, 8) | exact |
| 94 | 0x60a118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x60a118 | (unique, 0x100013c4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013c4, 8) | (register, 0x4040, 8) | inferred |
| 96 | 0x60a118 | (unique, 0xbc00, 8) = cast((unique, 0x100013cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100013cc, 8) | inferred |
| 97 | 0x60a11c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 98 | 0x60a120 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 99 | 0x60a128 | branch((ram, 0x60a138, 1)) |  | (ram, 0x60a138, 1) | inferred |
| 100 | 0x60a12c | (unique, 0x31600, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 101 | 0x60a12c | if ((unique, 0x31600, 1)) goto (ram, 0x60a680, 1) |  | (ram, 0x60a680, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x60a12c | (unique, 0x10001394, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10001394, 4) | (unique, 0x48f00, 4) | inferred |
| 103 | 0x60a130 | (unique, 0x100001d3, 1) = copy((const, 0x0, 1)) | (unique, 0x100001d3, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x60a15c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 105 | 0x60a15c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 106 | 0x60a15c | (register, 0x40e0, 8) = phi((unique, 0x48700, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48700, 8), (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 107 | 0x60a15c | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 108 | 0x60a15c | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (unique, 0x100007a6, 4), (unique, 0x100007a6, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (unique, 0x100007a6, 4), (unique, 0... | inferred |
| 109 | 0x60a15c | (stack, 0xfffffffffffffec4, 2) = phi((stack, 0xfffffffffffffec4, 2), (unique, 0x100007aa, 2), (unique, 0x100007aa, 2)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (unique, 0x100007aa, 2), (unique, 0... | inferred |
| 110 | 0x60a15c | (stack, 0xfffffffffffffec6, 1) = phi((stack, 0xfffffffffffffec6, 1), (unique, 0x100007ac, 1), (unique, 0x100007ac, 1)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (unique, 0x100007ac, 1), (unique, 0... | inferred |
| 111 | 0x60a15c | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (unique, 0x100007ad, 8), (unique, 0x100007ad, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (unique, 0x100007ad, 8), (unique, 0... | inferred |
| 112 | 0x60a15c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (unique, 0x100007b5, 8), (unique, 0x100007b5, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (unique, 0x100007b5, 8), (unique, 0... | inferred |
| 113 | 0x60a15c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 114 | 0x60a15c | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 115 | 0x60a15c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 116 | 0x60a15c | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 117 | 0x60a15c | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 118 | 0x60a15c | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 119 | 0x60a15c | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | inferred |
| 120 | 0x60a15c | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 121 | 0x60a15c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 122 | 0x60a15c | (ram, 0xcdcb00, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | inferred |
| 123 | 0x60a15c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 124 | 0x60a15c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 125 | 0x60a15c | (unique, 0x100001d1, 1) = phi((unique, 0x100001d1, 1), (register, 0x108, 1), (unique, 0x100001d3, 1)) | (unique, 0x100001d1, 1) | (unique, 0x100001d1, 1), (register, 0x108, 1), (unique, 0x100001d3, 1) | inferred |
| 126 | 0x60a15c | (unique, 0x10000225, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x60a15c | (unique, 0x48500, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 128 | 0x60a164 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x60a164 | (unique, 0x10000235, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 130 | 0x60a164 | (unique, 0x10000817, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 131 | 0x60a164 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000817, 8), (const, 0x48, 8) | inferred |
| 132 | 0x60a168 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 133 | 0x60a16c | if ((register, 0x108, 1)) goto (ram, 0x60a60c, 1) |  | (ram, 0x60a60c, 1), (register, 0x108, 1) | inferred |
| 134 | 0x60a174 | (register, 0x108, 1) = int_equal((unique, 0x100013d4, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (unique, 0x100013d4, 8), (unique, 0x48400, 8) | inferred |
| 135 | 0x60a174 | (unique, 0x100013d4, 8) = cast((ram, 0xcdcaf8, 8)) | (unique, 0x100013d4, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 136 | 0x60a178 | if ((register, 0x108, 1)) goto (ram, 0x60a60c, 1) |  | (ram, 0x60a60c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x60a17c | if ((unique, 0x100001a2, 1)) goto (ram, 0x60a188, 1) |  | (ram, 0x60a188, 1), (unique, 0x100001a2, 1) | inferred |
| 138 | 0x60a17c | (unique, 0x100001a2, 1) = bool_and((unique, 0x100001d2, 1), (unique, 0x100001d6, 1)) | (unique, 0x100001a2, 1) | (unique, 0x100001d2, 1), (unique, 0x100001d6, 1) | inferred |
| 139 | 0x60a17c | (unique, 0x100001d2, 1) = bool_negate((unique, 0x100001d1, 1)) | (unique, 0x100001d2, 1) | (unique, 0x100001d1, 1) | inferred |
| 140 | 0x60a17c | (unique, 0x100001d6, 1) = bool_negate((unique, 0x100001d5, 1)) | (unique, 0x100001d6, 1) | (unique, 0x100001d5, 1) | inferred |
| 141 | 0x60a180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x60a180 | (unique, 0x10000245, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 143 | 0x60a180 | (unique, 0x10000827, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 144 | 0x60a180 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000827, 8), (const, 0x28, 8) | inferred |
| 145 | 0x60a184 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 146 | 0x60a184 | if ((unique, 0x30c00, 1)) goto (ram, 0x60a60c, 1) |  | (ram, 0x60a60c, 1), (unique, 0x30c00, 1) | inferred |
| 147 | 0x60a184 | (unique, 0x100000d3, 8) = int_and((unique, 0x100013dc, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100013dc, 8), (const, 0x1, 8) | inferred |
| 148 | 0x60a184 | (unique, 0x100013dc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013dc, 8) | (register, 0x4040, 8) | inferred |
| 149 | 0x60a188 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 150 | 0x60a188 | if ((unique, 0x30c00, 1)) goto (ram, 0x60a1dc, 1) |  | (ram, 0x60a1dc, 1), (unique, 0x30c00, 1) | inferred |
| 151 | 0x60a18c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x60a18c | (unique, 0x10000255, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 153 | 0x60a18c | (unique, 0x10000837, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 154 | 0x60a18c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000837, 8), (const, 0x32, 8) | inferred |
| 155 | 0x60a190 | (register, 0x4000, 1) = (ram, 0x32b700, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x32b700, 8), (register, 0x4000, 4) | inferred |
| 156 | 0x60a190 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 157 | 0x60a190 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x120, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x120, 4) | inferred |
| 158 | 0x60a190 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x120, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x120, 4) | inferred |
| 159 | 0x60a190 | (stack, 0xfffffffffffffec4, 2) = indirect((stack, 0xfffffffffffffec4, 2), (const, 0x120, 4)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (const, 0x120, 4) | inferred |
| 160 | 0x60a190 | (stack, 0xfffffffffffffec6, 1) = indirect((stack, 0xfffffffffffffec6, 1), (const, 0x120, 4)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (const, 0x120, 4) | inferred |
| 161 | 0x60a190 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x120, 4) | inferred |
| 162 | 0x60a190 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x120, 4) | inferred |
| 163 | 0x60a190 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x120, 4) | inferred |
| 164 | 0x60a190 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x120, 4) | inferred |
| 165 | 0x60a190 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x120, 4) | inferred |
| 166 | 0x60a190 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x120, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x120, 4) | inferred |
| 167 | 0x60a190 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x120, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x120, 4) | inferred |
| 168 | 0x60a190 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x120, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x120, 4) | inferred |
| 169 | 0x60a190 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x120, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x120, 4) | inferred |
| 170 | 0x60a190 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x120, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x120, 4) | inferred |
| 171 | 0x60a190 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x120, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x120, 4) | inferred |
| 172 | 0x60a190 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x120, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x120, 4) | inferred |
| 173 | 0x60a190 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x120, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x120, 4) | inferred |
| 174 | 0x60a190 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x120, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x120, 4) | inferred |
| 175 | 0x60a194 | if ((register, 0x4000, 1)) goto (ram, 0x60a1dc, 1) |  | (ram, 0x60a1dc, 1), (register, 0x4000, 1) | inferred |
| 176 | 0x60a198 | (unique, 0x10000265, 8) = ptrsub((unique, 0x48400, 8), (const, 0x198, 8)) | (unique, 0x10000265, 8) | (unique, 0x48400, 8), (const, 0x198, 8) | inferred |
| 177 | 0x60a198 | (unique, 0x10000847, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 178 | 0x60a198 | (unique, 0x10000cd2, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x10, 8)) | (unique, 0x10000cd2, 8) | (unique, 0x10000847, 8), (const, 0x10, 8) | inferred |
| 179 | 0x60a198 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000cd2, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cd2, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x60a19c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100013e4, 8) | exact |
| 181 | 0x60a19c | (unique, 0x100013e4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013e4, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x60a1a0 | (unique, 0x100013ec, 8) = (register, 0x4040, 8) + (const, 0x1e, 8) | (unique, 0x100013ec, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 183 | 0x60a1a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x60a1a0 | (unique, 0xbc00, 8) = cast((unique, 0x100013ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x100013ec, 8) | inferred |
| 185 | 0x60a1ac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 186 | 0x60a1b4 | if ((register, 0x108, 1)) goto (ram, 0x60a1d4, 1) |  | (ram, 0x60a1d4, 1), (register, 0x108, 1) | inferred |
| 187 | 0x60a1b8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 188 | 0x60a1bc | if ((register, 0x108, 1)) goto (ram, 0x60a1dc, 1) |  | (ram, 0x60a1dc, 1), (register, 0x108, 1) | inferred |
| 189 | 0x60a1c0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 190 | 0x60a1c4 | if ((register, 0x108, 1)) goto (ram, 0x60a60c, 1) |  | (ram, 0x60a60c, 1), (register, 0x108, 1) | inferred |
| 191 | 0x60a1c8 | (register, 0x105, 1) = int_less((ram, 0x9858bc, 1), (const, 0xa, 1)) | (register, 0x105, 1) | (ram, 0x9858bc, 1), (const, 0xa, 1) | inferred |
| 192 | 0x60a1cc | if ((register, 0x105, 1)) goto (ram, 0x60a1dc, 1) |  | (ram, 0x60a1dc, 1), (register, 0x105, 1) | inferred |
| 193 | 0x60a1d4 | (register, 0x105, 1) = int_less((const, 0x9, 1), (ram, 0x9858bc, 1)) | (register, 0x105, 1) | (const, 0x9, 1), (ram, 0x9858bc, 1) | inferred |
| 194 | 0x60a1d8 | if ((register, 0x105, 1)) goto (ram, 0x60a60c, 1) |  | (ram, 0x60a60c, 1), (register, 0x105, 1) | inferred |
| 195 | 0x60a1dc | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 196 | 0x60a1dc | (stack, 0xfffffffffffffec4, 2) = phi((stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (st... | inferred |
| 197 | 0x60a1dc | (stack, 0xfffffffffffffec6, 1) = phi((stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (st... | inferred |
| 198 | 0x60a1dc | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 199 | 0x60a1dc | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 200 | 0x60a1dc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 201 | 0x60a1dc | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 202 | 0x60a1dc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 203 | 0x60a1dc | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0... | inferred |
| 204 | 0x60a1dc | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0... | inferred |
| 205 | 0x60a1dc | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0... | inferred |
| 206 | 0x60a1dc | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0... | inferred |
| 207 | 0x60a1dc | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0... | inferred |
| 208 | 0x60a1dc | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 209 | 0x60a1dc | (ram, 0xcdcb00, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0... | inferred |
| 210 | 0x60a1dc | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0... | inferred |
| 211 | 0x60a1dc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 212 | 0x60a1e0 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 213 | 0x60a1e0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x1df, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x1df, 4) | inferred |
| 214 | 0x60a1e0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x1df, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x1df, 4) | inferred |
| 215 | 0x60a1e0 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x1df, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x1df, 4) | inferred |
| 216 | 0x60a1e0 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x1df, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x1df, 4) | inferred |
| 217 | 0x60a1e0 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1df, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1df, 4) | inferred |
| 218 | 0x60a1e0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1df, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1df, 4) | inferred |
| 219 | 0x60a1e0 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x1df, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x1df, 4) | inferred |
| 220 | 0x60a1e0 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x1df, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x1df, 4) | inferred |
| 221 | 0x60a1e0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1df, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1df, 4) | inferred |
| 222 | 0x60a1e0 | (unique, 0x10000275, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 223 | 0x60a1e0 | (unique, 0x10000857, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 224 | 0x60a1e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000857, 8), (const, 0x48, 8) | inferred |
| 225 | 0x60a1e8 | (stack, 0xfffffffffffffe44, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 226 | 0x60a1ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x60a1ec | (unique, 0x10000285, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 228 | 0x60a1ec | (unique, 0x10000867, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 229 | 0x60a1ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000867, 8), (const, 0x5a, 8) | inferred |
| 230 | 0x60a1f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x60a1f0 | (unique, 0x10000295, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 232 | 0x60a1f0 | (unique, 0x10000877, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 233 | 0x60a1f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000877, 8), (const, 0x28, 8) | inferred |
| 234 | 0x60a1f4 | (unique, 0x24300, 1) = int_and((unique, 0x100013f4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100013f4, 1), (const, 0x7, 1) | inferred |
| 235 | 0x60a1f4 | (unique, 0x100013f4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100013f4, 1) | (unique, 0x4a100, 1) | inferred |
| 236 | 0x60a1f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 237 | 0x60a1fc | if ((register, 0x108, 1)) goto (ram, 0x60a238, 1) |  | (ram, 0x60a238, 1), (register, 0x108, 1) | inferred |
| 238 | 0x60a200 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 239 | 0x60a200 | if ((unique, 0x30c00, 1)) goto (ram, 0x60a20c, 1) |  | (ram, 0x60a20c, 1), (unique, 0x30c00, 1) | inferred |
| 240 | 0x60a200 | (unique, 0x100000f3, 8) = int_and((unique, 0x10001405, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10001405, 8), (const, 0x1, 8) | inferred |
| 241 | 0x60a200 | (unique, 0x10001405, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001405, 8) | (register, 0x4040, 8) | inferred |
| 242 | 0x60a204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x60a204 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 244 | 0x60a204 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x150, 8) | inferred |
| 245 | 0x60a208 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x60a208 | if ((unique, 0x31600, 1)) goto (ram, 0x60a4b4, 1) |  | (ram, 0x60a4b4, 1), (unique, 0x31600, 1) | inferred |
| 247 | 0x60a20c | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 248 | 0x60a20c | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 249 | 0x60a20c | (stack, 0xfffffffffffffec4, 2) = phi((stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2), (st... | inferred |
| 250 | 0x60a20c | (stack, 0xfffffffffffffec6, 1) = phi((stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (st... | inferred |
| 251 | 0x60a20c | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 252 | 0x60a20c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 253 | 0x60a20c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 254 | 0x60a20c | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 255 | 0x60a20c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 256 | 0x60a20c | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0... | inferred |
| 257 | 0x60a20c | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0... | inferred |
| 258 | 0x60a20c | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0... | inferred |
| 259 | 0x60a20c | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0... | inferred |
| 260 | 0x60a20c | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0... | inferred |
| 261 | 0x60a20c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 262 | 0x60a20c | (ram, 0xcdcb00, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4), (ram, 0... | inferred |
| 263 | 0x60a20c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0... | inferred |
| 264 | 0x60a20c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 265 | 0x60a210 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 266 | 0x60a210 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 267 | 0x60a210 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 268 | 0x60a210 | (unique, 0x1000088f, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x1000088f, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 269 | 0x60a210 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000088f, 8), (const, 0x32, 8) | inferred |
| 270 | 0x60a218 | (unique, 0x1000140e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000140e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x60a218 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 272 | 0x60a218 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 273 | 0x60a218 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000089f, 8), (const, 0x20, 8) | inferred |
| 274 | 0x60a218 | (register, 0x4008, 8) = cast((unique, 0x1000140e, 8)) | (register, 0x4008, 8) | (unique, 0x1000140e, 8) | inferred |
| 275 | 0x60a21c | (unique, 0x10001416, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001416, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 276 | 0x60a21c | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 277 | 0x60a21c | (unique, 0xe300, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001dd, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 278 | 0x60a21c | (register, 0x4000, 8) = cast((unique, 0x10001416, 8)) | (register, 0x4000, 8) | (unique, 0x10001416, 8) | inferred |
| 279 | 0x60a220 | (register, 0x4000, 8) = (ram, 0x32e310, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32e310, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 280 | 0x60a220 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x20f, 4) | inferred |
| 281 | 0x60a220 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x20f, 4) | inferred |
| 282 | 0x60a220 | (stack, 0xfffffffffffffec4, 2) = indirect((stack, 0xfffffffffffffec4, 2), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (const, 0x20f, 4) | inferred |
| 283 | 0x60a220 | (stack, 0xfffffffffffffec6, 1) = indirect((stack, 0xfffffffffffffec6, 1), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (const, 0x20f, 4) | inferred |
| 284 | 0x60a220 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x20f, 4) | inferred |
| 285 | 0x60a220 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x20f, 4) | inferred |
| 286 | 0x60a220 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x20f, 4) | inferred |
| 287 | 0x60a220 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x20f, 4) | inferred |
| 288 | 0x60a220 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4) | inferred |
| 289 | 0x60a220 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x20f, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x20f, 4) | inferred |
| 290 | 0x60a220 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x20f, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x20f, 4) | inferred |
| 291 | 0x60a220 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x20f, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x20f, 4) | inferred |
| 292 | 0x60a220 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x20f, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x20f, 4) | inferred |
| 293 | 0x60a220 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x20f, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x20f, 4) | inferred |
| 294 | 0x60a220 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x20f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x20f, 4) | inferred |
| 295 | 0x60a220 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x20f, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x20f, 4) | inferred |
| 296 | 0x60a220 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x20f, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x20f, 4) | inferred |
| 297 | 0x60a220 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x20f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x20f, 4) | inferred |
| 298 | 0x60a228 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x60a228 | if ((unique, 0x31600, 1)) goto (ram, 0x60a418, 1) |  | (ram, 0x60a418, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x60a22c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x60a22c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 302 | 0x60a238 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 303 | 0x60a238 | if ((unique, 0x30c00, 1)) goto (ram, 0x60a418, 1) |  | (ram, 0x60a418, 1), (unique, 0x30c00, 1) | inferred |
| 304 | 0x60a238 | (unique, 0x100000fb, 8) = int_and((unique, 0x100013f5, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100013f5, 8), (const, 0x1, 8) | inferred |
| 305 | 0x60a238 | (unique, 0x100013f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013f5, 8) | (register, 0x4040, 8) | inferred |
| 306 | 0x60a240 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100013fd, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100013fd, 8) | inferred |
| 307 | 0x60a240 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x61d, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x61d, 4) | inferred |
| 308 | 0x60a240 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x61d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x61d, 4) | inferred |
| 309 | 0x60a240 | (stack, 0xfffffffffffffec4, 2) = indirect((stack, 0xfffffffffffffec4, 2), (const, 0x61d, 4)) | (stack, 0xfffffffffffffec4, 2) | (stack, 0xfffffffffffffec4, 2), (const, 0x61d, 4) | inferred |
| 310 | 0x60a240 | (stack, 0xfffffffffffffec6, 1) = indirect((stack, 0xfffffffffffffec6, 1), (const, 0x61d, 4)) | (stack, 0xfffffffffffffec6, 1) | (stack, 0xfffffffffffffec6, 1), (const, 0x61d, 4) | inferred |
| 311 | 0x60a240 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x61d, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x61d, 4) | inferred |
| 312 | 0x60a240 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x61d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x61d, 4) | inferred |
| 313 | 0x60a240 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x61d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x61d, 4) | inferred |
| 314 | 0x60a240 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x61d, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x61d, 4) | inferred |
| 315 | 0x60a240 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x61d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x61d, 4) | inferred |
| 316 | 0x60a240 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x61d, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x61d, 4) | inferred |
| 317 | 0x60a240 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x61d, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x61d, 4) | inferred |
| 318 | 0x60a240 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x61d, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x61d, 4) | inferred |
| 319 | 0x60a240 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x61d, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x61d, 4) | inferred |
| 320 | 0x60a240 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x61d, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x61d, 4) | inferred |
| 321 | 0x60a240 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x61d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x61d, 4) | inferred |
| 322 | 0x60a240 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x61d, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x61d, 4) | inferred |
| 323 | 0x60a240 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x61d, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x61d, 4) | inferred |
| 324 | 0x60a240 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x61d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x61d, 4) | inferred |
| 325 | 0x60a240 | (unique, 0x100013fd, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100013fd, 8) | (unique, 0x48400, 8) | inferred |
| 326 | 0x60a248 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x60a248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 328 | 0x60a24c | (unique, 0x100007c7, 1) = int_notequal((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 1) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 329 | 0x60a24c | if ((unique, 0x100007c7, 1)) goto (ram, 0x60a418, 1) |  | (ram, 0x60a418, 1), (unique, 0x100007c7, 1) | inferred |
| 330 | 0x60a24c | (unique, 0x100007bf, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x100007bf, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 331 | 0x60a24c | (unique, 0x100007c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100007c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 332 | 0x60a24c | (unique, 0x100007d0, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (unique, 0x100007d0, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 333 | 0x60a24c | (unique, 0x100007d4, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (unique, 0x100007d4, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 334 | 0x60a24c | (unique, 0x100007d8, 2) = phi((stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2)) | (unique, 0x100007d8, 2) | (stack, 0xfffffffffffffec4, 2), (stack, 0xfffffffffffffec4, 2) | inferred |
| 335 | 0x60a24c | (unique, 0x100007da, 1) = phi((stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)) | (unique, 0x100007da, 1) | (stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1) | inferred |
| 336 | 0x60a24c | (unique, 0x100007db, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (unique, 0x100007db, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 337 | 0x60a24c | (unique, 0x100007e3, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x100007e3, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 338 | 0x60a24c | (unique, 0x100007eb, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x100007eb, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 339 | 0x60a24c | (unique, 0x100007ef, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (unique, 0x100007ef, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 340 | 0x60a24c | (unique, 0x100007f7, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x100007f7, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 341 | 0x60a24c | (unique, 0x100007fb, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (unique, 0x100007fb, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 342 | 0x60a24c | (unique, 0x100007fc, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (unique, 0x100007fc, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 343 | 0x60a24c | (unique, 0x10000800, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (unique, 0x10000800, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 344 | 0x60a24c | (unique, 0x10000801, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (unique, 0x10000801, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | inferred |
| 345 | 0x60a24c | (unique, 0x10000802, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (unique, 0x10000802, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 346 | 0x60a24c | (unique, 0x10000803, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x10000803, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 347 | 0x60a24c | (unique, 0x1000080b, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (unique, 0x1000080b, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | inferred |
| 348 | 0x60a24c | (unique, 0x1000080f, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (unique, 0x1000080f, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 349 | 0x60a24c | (unique, 0x10000813, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000813, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 350 | 0x60a258 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 351 | 0x60a264 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (unique, 0x1000080b, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x1000080b, 4) | inferred |
| 352 | 0x60a264 | if ((unique, 0x2b00, 1)) goto (ram, 0x60a324, 1) |  | (ram, 0x60a324, 1), (unique, 0x2b00, 1) | inferred |
| 353 | 0x60a268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x60a268 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 355 | 0x60a268 | (unique, 0x100008af, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 356 | 0x60a268 | (unique, 0x10000d0a, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x0, 8)) | (unique, 0x10000d0a, 8) | (unique, 0x100008af, 8), (const, 0x0, 8) | inferred |
| 357 | 0x60a268 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d0a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d0a, 8), (const, 0x18, 8) | inferred |
| 358 | 0x60a26c | (unique, 0x100002fd, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 359 | 0x60a26c | (unique, 0x100008bf, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x100008bf, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 360 | 0x60a26c | (unique, 0x10000d1a, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x10000d1a, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 361 | 0x60a26c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d1a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d1a, 8), (const, 0x8, 8) | inferred |
| 362 | 0x60a270 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d2a, 8) | exact |
| 363 | 0x60a270 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 364 | 0x60a270 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 365 | 0x60a270 | (unique, 0x10000315, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 366 | 0x60a270 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 367 | 0x60a270 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 368 | 0x60a270 | (unique, 0x10000d2a, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x0, 8)) | (unique, 0x10000d2a, 8) | (unique, 0x100008cf, 8), (const, 0x0, 8) | inferred |
| 369 | 0x60a270 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008d7, 8), (const, 0x4, 8) | inferred |
| 370 | 0x60a274 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x60a274 | (unique, 0x10000325, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 372 | 0x60a274 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 373 | 0x60a274 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e7, 8), (const, 0x8, 8) | inferred |
| 374 | 0x60a278 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 375 | 0x60a27c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 376 | 0x60a280 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 377 | 0x60a280 | (unique, 0x3b500, 8) = phi((unique, 0x10001384, 8), (unique, 0x1000138c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001384, 8), (unique, 0x1000138c, 8) | inferred |
| 378 | 0x60a280 | (unique, 0x10001384, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001384, 8) | (unique, 0x23700, 8) | inferred |
| 379 | 0x60a280 | (unique, 0x1000138c, 8) = copy((unique, 0x1000141e, 8)) | (unique, 0x1000138c, 8) | (unique, 0x1000141e, 8) | inferred |
| 380 | 0x60a280 | (unique, 0x1000141e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000141e, 8) | (unique, 0x23700, 8) | inferred |
| 381 | 0x60a284 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000d42, 8) | exact |
| 382 | 0x60a284 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 383 | 0x60a284 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 384 | 0x60a284 | (unique, 0x10000345, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 385 | 0x60a284 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 386 | 0x60a284 | (unique, 0x100008ff, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 387 | 0x60a284 | (unique, 0x10000d42, 8) = ptrsub((unique, 0x100008f7, 8), (const, 0x0, 8)) | (unique, 0x10000d42, 8) | (unique, 0x100008f7, 8), (const, 0x0, 8) | inferred |
| 388 | 0x60a284 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008ff, 8), (const, 0x4, 8) | inferred |
| 389 | 0x60a288 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x60a288 | (unique, 0x10000355, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 391 | 0x60a288 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 392 | 0x60a288 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000090f, 8), (const, 0x8, 8) | inferred |
| 393 | 0x60a28c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 394 | 0x60a290 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 395 | 0x60a294 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 396 | 0x60a298 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 397 | 0x60a29c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x60a29c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 399 | 0x60a2a0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 400 | 0x60a2a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 401 | 0x60a2a4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 402 | 0x60a2a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000123a, 8) | exact |
| 403 | 0x60a2a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 404 | 0x60a2a8 | (unique, 0x10000365, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 405 | 0x60a2a8 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 406 | 0x60a2a8 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 407 | 0x60a2a8 | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 408 | 0x60a2a8 | (unique, 0x10000d5a, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x10000d5a, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 409 | 0x60a2a8 | (unique, 0x10000d62, 8) = ptrsub((unique, 0x10000927, 8), (const, 0x0, 8)) | (unique, 0x10000d62, 8) | (unique, 0x10000927, 8), (const, 0x0, 8) | inferred |
| 410 | 0x60a2a8 | (unique, 0x1000105a, 8) = ptrsub((unique, 0x10000d5a, 8), (const, 0x0, 8)) | (unique, 0x1000105a, 8) | (unique, 0x10000d5a, 8), (const, 0x0, 8) | inferred |
| 411 | 0x60a2a8 | (unique, 0x10001062, 8) = ptrsub((unique, 0x10000d62, 8), (const, 0x0, 8)) | (unique, 0x10001062, 8) | (unique, 0x10000d62, 8), (const, 0x0, 8) | inferred |
| 412 | 0x60a2a8 | (unique, 0x1000123a, 8) = ptrsub((unique, 0x1000105a, 8), (const, 0x0, 8)) | (unique, 0x1000123a, 8) | (unique, 0x1000105a, 8), (const, 0x0, 8) | inferred |
| 413 | 0x60a2a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001062, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001062, 8), (const, 0x4, 8) | inferred |
| 414 | 0x60a2ac | (register, 0x5120, 4) = float_mult((unique, 0x1000080b, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (unique, 0x1000080b, 4), (register, 0x5020, 4) | inferred |
| 415 | 0x60a2b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 416 | 0x60a2b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000937, 8) | exact |
| 417 | 0x60a2b0 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 418 | 0x60a2b0 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 419 | 0x60a2b0 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 420 | 0x60a2b0 | (unique, 0x10000937, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x10000937, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 421 | 0x60a2b0 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 422 | 0x60a2b0 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 423 | 0x60a2b0 | (unique, 0x10000d72, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x0, 8)) | (unique, 0x10000d72, 8) | (unique, 0x1000093f, 8), (const, 0x0, 8) | inferred |
| 424 | 0x60a2b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000094f, 8), (const, 0xc, 8) | inferred |
| 425 | 0x60a2b0 | (unique, 0x10001072, 8) = ptrsub((unique, 0x10000d72, 8), (const, 0x0, 8)) | (unique, 0x10001072, 8) | (unique, 0x10000d72, 8), (const, 0x0, 8) | inferred |
| 426 | 0x60a2b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10001072, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10001072, 8), (const, 0x8, 8) | inferred |
| 427 | 0x60a2b4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 428 | 0x60a2b8 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 429 | 0x60a2bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 430 | 0x60a2c0 | *((unique, 0x10001252, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10001252, 8), (register, 0x5040, 4) | exact |
| 431 | 0x60a2c0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 432 | 0x60a2c0 | (ram, 0x9858bc, 1) = indirect((unique, 0x100007fb, 1), (const, 0x49b, 4)) | (ram, 0x9858bc, 1) | (unique, 0x100007fb, 1), (const, 0x49b, 4) | inferred |
| 433 | 0x60a2c0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x49d, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x49d, 4) | inferred |
| 434 | 0x60a2c0 | (ram, 0xa72f2c, 4) = indirect((unique, 0x100007fc, 4), (const, 0x49b, 4)) | (ram, 0xa72f2c, 4) | (unique, 0x100007fc, 4), (const, 0x49b, 4) | inferred |
| 435 | 0x60a2c0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x49d, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x49d, 4) | inferred |
| 436 | 0x60a2c0 | (ram, 0xcdcaeb, 1) = indirect((unique, 0x10000800, 1), (const, 0x49b, 4)) | (ram, 0xcdcaeb, 1) | (unique, 0x10000800, 1), (const, 0x49b, 4) | inferred |
| 437 | 0x60a2c0 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x49d, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x49d, 4) | inferred |
| 438 | 0x60a2c0 | (ram, 0xcdcaec, 1) = indirect((unique, 0x10000801, 1), (const, 0x49b, 4)) | (ram, 0xcdcaec, 1) | (unique, 0x10000801, 1), (const, 0x49b, 4) | inferred |
| 439 | 0x60a2c0 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x49d, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x49d, 4) | inferred |
| 440 | 0x60a2c0 | (ram, 0xcdcaed, 1) = indirect((unique, 0x10000802, 1), (const, 0x49b, 4)) | (ram, 0xcdcaed, 1) | (unique, 0x10000802, 1), (const, 0x49b, 4) | inferred |
| 441 | 0x60a2c0 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x49d, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x49d, 4) | inferred |
| 442 | 0x60a2c0 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000803, 8), (const, 0x49b, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000803, 8), (const, 0x49b, 4) | inferred |
| 443 | 0x60a2c0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x49d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x49d, 4) | inferred |
| 444 | 0x60a2c0 | (ram, 0xcdcb00, 4) = indirect((unique, 0x1000080b, 4), (const, 0x49b, 4)) | (ram, 0xcdcb00, 4) | (unique, 0x1000080b, 4), (const, 0x49b, 4) | inferred |
| 445 | 0x60a2c0 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x49d, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x49d, 4) | inferred |
| 446 | 0x60a2c0 | (ram, 0xcdcb04, 4) = indirect((unique, 0x1000080f, 4), (const, 0x49b, 4)) | (ram, 0xcdcb04, 4) | (unique, 0x1000080f, 4), (const, 0x49b, 4) | inferred |
| 447 | 0x60a2c0 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x49d, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x49d, 4) | inferred |
| 448 | 0x60a2c0 | (ram, 0xd18350, 2) = indirect((unique, 0x10000813, 2), (const, 0x49b, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000813, 2), (const, 0x49b, 4) | inferred |
| 449 | 0x60a2c0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x49d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x49d, 4) | inferred |
| 450 | 0x60a2c0 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 451 | 0x60a2c0 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 452 | 0x60a2c0 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 453 | 0x60a2c0 | (unique, 0x10000967, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 454 | 0x60a2c0 | (unique, 0x10000d8a, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x0, 8)) | (unique, 0x10000d8a, 8) | (unique, 0x1000095f, 8), (const, 0x0, 8) | inferred |
| 455 | 0x60a2c0 | (unique, 0x10000d92, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x0, 8)) | (unique, 0x10000d92, 8) | (unique, 0x10000967, 8), (const, 0x0, 8) | inferred |
| 456 | 0x60a2c0 | (unique, 0x10001082, 8) = ptrsub((unique, 0x10000d8a, 8), (const, 0x0, 8)) | (unique, 0x10001082, 8) | (unique, 0x10000d8a, 8), (const, 0x0, 8) | inferred |
| 457 | 0x60a2c0 | (unique, 0x1000108a, 8) = ptrsub((unique, 0x10000d92, 8), (const, 0x0, 8)) | (unique, 0x1000108a, 8) | (unique, 0x10000d92, 8), (const, 0x0, 8) | inferred |
| 458 | 0x60a2c0 | (unique, 0x10001252, 8) = ptrsub((unique, 0x10001082, 8), (const, 0x0, 8)) | (unique, 0x10001252, 8) | (unique, 0x10001082, 8), (const, 0x0, 8) | inferred |
| 459 | 0x60a2c0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000108a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000108a, 8), (const, 0x4, 8) | inferred |
| 460 | 0x60a2c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 461 | 0x60a2c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 462 | 0x60a2c4 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 463 | 0x60a2c4 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 464 | 0x60a2c4 | (unique, 0x10000977, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 465 | 0x60a2c4 | (unique, 0x10000987, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x10000987, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 466 | 0x60a2c4 | (unique, 0x10000da2, 8) = ptrsub((unique, 0x10000977, 8), (const, 0xc, 8)) | (unique, 0x10000da2, 8) | (unique, 0x10000977, 8), (const, 0xc, 8) | inferred |
| 467 | 0x60a2c4 | (unique, 0x10000db2, 8) = ptrsub((unique, 0x10000987, 8), (const, 0xc, 8)) | (unique, 0x10000db2, 8) | (unique, 0x10000987, 8), (const, 0xc, 8) | inferred |
| 468 | 0x60a2c4 | (unique, 0x1000109a, 8) = ptrsub((unique, 0x10000da2, 8), (const, 0x0, 8)) | (unique, 0x1000109a, 8) | (unique, 0x10000da2, 8), (const, 0x0, 8) | inferred |
| 469 | 0x60a2c4 | (unique, 0x100010aa, 8) = ptrsub((unique, 0x10000db2, 8), (const, 0x0, 8)) | (unique, 0x100010aa, 8) | (unique, 0x10000db2, 8), (const, 0x0, 8) | inferred |
| 470 | 0x60a2c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000109a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000109a, 8), (const, 0x4, 8) | inferred |
| 471 | 0x60a2c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100010aa, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100010aa, 8), (const, 0x8, 8) | inferred |
| 472 | 0x60a2c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 473 | 0x60a2c8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x4ab, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x4ab, 4) | inferred |
| 474 | 0x60a2c8 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x4ab, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x4ab, 4) | inferred |
| 475 | 0x60a2c8 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x4ab, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x4ab, 4) | inferred |
| 476 | 0x60a2c8 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x4ab, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x4ab, 4) | inferred |
| 477 | 0x60a2c8 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x4ab, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x4ab, 4) | inferred |
| 478 | 0x60a2c8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x4ab, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x4ab, 4) | inferred |
| 479 | 0x60a2c8 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x4ab, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x4ab, 4) | inferred |
| 480 | 0x60a2c8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x4ab, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x4ab, 4) | inferred |
| 481 | 0x60a2c8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4ab, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4ab, 4) | inferred |
| 482 | 0x60a2c8 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 483 | 0x60a2c8 | (unique, 0x10000997, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000997, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 484 | 0x60a2c8 | (unique, 0x10000dc2, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x0, 8)) | (unique, 0x10000dc2, 8) | (unique, 0x10000997, 8), (const, 0x0, 8) | inferred |
| 485 | 0x60a2c8 | (unique, 0x100010ba, 8) = ptrsub((unique, 0x10000dc2, 8), (const, 0x0, 8)) | (unique, 0x100010ba, 8) | (unique, 0x10000dc2, 8), (const, 0x0, 8) | inferred |
| 486 | 0x60a2c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100010ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100010ba, 8), (const, 0x8, 8) | inferred |
| 487 | 0x60a2cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x60a2cc | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 489 | 0x60a2cc | (unique, 0x100009a7, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x18, 8)) | (unique, 0x100009a7, 8) | (unique, 0x100003ed, 8), (const, 0x18, 8) | inferred |
| 490 | 0x60a2cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a7, 8), (const, 0xc, 8) | inferred |
| 491 | 0x60a2d0 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 492 | 0x60a2d4 | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 493 | 0x60a2d8 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 494 | 0x60a2dc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 495 | 0x60a2e0 | *((unique, 0x100009b7, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b7, 8), (register, 0x5020, 4) | exact |
| 496 | 0x60a2e0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 497 | 0x60a2e0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x4c7, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x4c7, 4) | inferred |
| 498 | 0x60a2e0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x4c9, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x4c9, 4) | inferred |
| 499 | 0x60a2e0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x4c7, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x4c7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -484 | local_1e4 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined2 | local | 0 | 0 | 0 |
| -314 | local_13a | undefined1 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x60a01c\n0x60a084"]
    BB1["Block 1\n0x60a088\n0x60a094"]
    BB2["Block 2\n0x60a098\n0x60a0a8"]
    BB3["Block 3\n0x60a0ac\n0x60a0cc"]
    BB4["Block 4\n0x60a670\n0x60a678"]
    BB5["Block 5\n0x60a0d4\n0x60a0d4"]
    BB6["Block 6\n0x60a0d8\n0x60a0e4"]
    BB7["Block 7\n0x60a0e8\n0x60a0f8"]
    BB8["Block 8\n0x60a0fc\n0x60a0fc"]
    BB9["Block 9\n0x60a100\n0x60a10c"]
    BB10["Block 10\n0x60a12c\n0x60a12c"]
    BB11["Block 11\n0x60a130\n0x60a134"]
    BB12["Block 12\n0x60a110\n0x60a128"]
    BB13["Block 13\n0x60a15c\n0x60a16c"]
    BB14["Block 14\n0x60a170\n0x60a178"]
    BB15["Block 15\n0x60a17c\n0x60a17c"]
    BB16["Block 16\n0x60a180\n0x60a184"]
    BB17["Block 17\n0x60a188\n0x60a188"]
    BB18["Block 18\n0x60a18c\n0x60a194"]
    BB19["Block 19\n0x60a198\n0x60a1b4"]
    BB20["Block 20\n0x60a1d4\n0x60a1d8"]
    BB21["Block 21\n0x60a1b8\n0x60a1bc"]
    BB22["Block 22\n0x60a1c0\n0x60a1c4"]
    BB23["Block 23\n0x60a1c8\n0x60a1cc"]
    BB24["Block 24\n0x60a1dc\n0x60a1fc"]
    BB25["Block 25\n0x60a238\n0x60a238"]
    BB26["Block 26\n0x60a23c\n0x60a24c"]
    BB27["Block 27\n0x60a200\n0x60a200"]
    BB28["Block 28\n0x60a204\n0x60a208"]
    BB29["Block 29\n0x60a4b4\n0x60a4b8"]
    BB30["Block 30\n0x60a4bc\n0x60a4c4"]
    BB31["Block 31\n0x60a4c8\n0x60a4cc"]
    BB32["Block 32\n0x60a4d0\n0x60a4d4"]
    BB33["Block 33\n0x60a20c\n0x60a228"]
    BB34["Block 34\n0x60a22c\n0x60a230"]
    BB35["Block 35\n0x60a24c\n0x60a24c"]
    BB36["Block 36\n0x60a250\n0x60a264"]
    BB37["Block 37\n0x60a268\n0x60a280"]
    BB38["Block 38\n0x60a280\n0x60a280"]
    BB39["Block 39\n0x60a280\n0x60a2f4"]
    BB40["Block 40\n0x60a2f8\n0x60a2fc"]
    BB41["Block 41\n0x60a300\n0x60a320"]
    BB42["Block 42\n0x60a324\n0x60a328"]
    BB43["Block 43\n0x60a32c\n0x60a340"]
    BB44["Block 44\n0x60a344\n0x60a364"]
    BB45["Block 45\n0x60a368\n0x60a390"]
    BB46["Block 46\n0x60a394\n0x60a398"]
    BB47["Block 47\n0x60a39c\n0x60a3e8"]
    BB48["Block 48\n0x60a3ec\n0x60a3f0"]
    BB49["Block 49\n0x60a3f4\n0x60a414"]
    BB50["Block 50\n0x60a418\n0x60a418"]
    BB51["Block 51\n0x60a41c\n0x60a430"]
    BB52["Block 52\n0x60a434\n0x60a438"]
    BB53["Block 53\n0x60a43c\n0x60a450"]
    BB54["Block 54\n0x60a454\n0x60a474"]
    BB55["Block 55\n0x60a478\n0x60a4a8"]
    BB56["Block 56\n0x60a4dc\n0x60a4fc"]
    BB57["Block 57\n0x60a508\n0x60a520"]
    BB58["Block 58\n0x60a524\n0x60a538"]
    BB59["Block 59\n0x60a538\n0x60a538"]
    BB60["Block 60\n0x60a538\n0x60a560"]
    BB61["Block 61\n0x60a564\n0x60a580"]
    BB62["Block 62\n0x60a584\n0x60a598"]
    BB63["Block 63\n0x60a59c\n0x60a5a0"]
    BB64["Block 64\n0x60a5a4\n0x60a5a8"]
    BB65["Block 65\n0x60a5ac\n0x60a5b0"]
    BB66["Block 66\n0x60a5b4\n0x60a5ec"]
    BB67["Block 67\n0x60a5f8\n0x60a608"]
    BB68["Block 68\n0x60a60c\n0x60a60c"]
    BB69["Block 69\n0x60a61c\n0x60a628"]
    BB70["Block 70\n0x60a62c\n0x60a634"]
    BB71["Block 71\n0x60a63c\n0x60a66c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB69
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB68
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB68
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB68
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB68
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB68
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB68
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB50
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB50
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB50
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB50
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB50
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB68
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB68
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB68
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB67
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB68
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB13
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a01c | 0x60a084 | 0 | 2 |
| 1 | 0x60a088 | 0x60a094 | 1 | 2 |
| 2 | 0x60a098 | 0x60a0a8 | 1 | 2 |
| 3 | 0x60a0ac | 0x60a0cc | 1 | 1 |
| 4 | 0x60a670 | 0x60a678 | 1 | 1 |
| 5 | 0x60a0d4 | 0x60a0d4 | 4 | 2 |
| 6 | 0x60a0d8 | 0x60a0e4 | 1 | 2 |
| 7 | 0x60a0e8 | 0x60a0f8 | 1 | 1 |
| 8 | 0x60a0fc | 0x60a0fc | 3 | 2 |
| 9 | 0x60a100 | 0x60a10c | 1 | 2 |
| 10 | 0x60a12c | 0x60a12c | 2 | 2 |
| 11 | 0x60a130 | 0x60a134 | 1 | 1 |
| 12 | 0x60a110 | 0x60a128 | 1 | 1 |
| 13 | 0x60a15c | 0x60a16c | 3 | 2 |
| 14 | 0x60a170 | 0x60a178 | 1 | 2 |
| 15 | 0x60a17c | 0x60a17c | 1 | 2 |
| 16 | 0x60a180 | 0x60a184 | 1 | 2 |
| 17 | 0x60a188 | 0x60a188 | 2 | 2 |
| 18 | 0x60a18c | 0x60a194 | 1 | 2 |
| 19 | 0x60a198 | 0x60a1b4 | 1 | 2 |
| 20 | 0x60a1d4 | 0x60a1d8 | 1 | 2 |
| 21 | 0x60a1b8 | 0x60a1bc | 1 | 2 |
| 22 | 0x60a1c0 | 0x60a1c4 | 1 | 2 |
| 23 | 0x60a1c8 | 0x60a1cc | 1 | 2 |
| 24 | 0x60a1dc | 0x60a1fc | 5 | 2 |
| 25 | 0x60a238 | 0x60a238 | 1 | 2 |
| 26 | 0x60a23c | 0x60a24c | 1 | 1 |
| 27 | 0x60a200 | 0x60a200 | 1 | 2 |
| 28 | 0x60a204 | 0x60a208 | 1 | 2 |
| 29 | 0x60a4b4 | 0x60a4b8 | 1 | 2 |
| 30 | 0x60a4bc | 0x60a4c4 | 1 | 2 |
| 31 | 0x60a4c8 | 0x60a4cc | 2 | 2 |
| 32 | 0x60a4d0 | 0x60a4d4 | 1 | 2 |
| 33 | 0x60a20c | 0x60a228 | 4 | 2 |
| 34 | 0x60a22c | 0x60a230 | 1 | 1 |
| 35 | 0x60a24c | 0x60a24c | 2 | 2 |
| 36 | 0x60a250 | 0x60a264 | 1 | 2 |
| 37 | 0x60a268 | 0x60a280 | 1 | 2 |
| 38 | 0x60a280 | 0x60a280 | 1 | 1 |
| 39 | 0x60a280 | 0x60a2f4 | 2 | 2 |
| 40 | 0x60a2f8 | 0x60a2fc | 1 | 1 |
| 41 | 0x60a300 | 0x60a320 | 2 | 2 |
| 42 | 0x60a324 | 0x60a328 | 3 | 2 |
| 43 | 0x60a32c | 0x60a340 | 1 | 1 |
| 44 | 0x60a344 | 0x60a364 | 2 | 2 |
| 45 | 0x60a368 | 0x60a390 | 1 | 1 |
| 46 | 0x60a394 | 0x60a398 | 2 | 2 |
| 47 | 0x60a39c | 0x60a3e8 | 1 | 2 |
| 48 | 0x60a3ec | 0x60a3f0 | 1 | 1 |
| 49 | 0x60a3f4 | 0x60a414 | 2 | 2 |
| 50 | 0x60a418 | 0x60a418 | 8 | 2 |
| 51 | 0x60a41c | 0x60a430 | 1 | 2 |
| 52 | 0x60a434 | 0x60a438 | 1 | 2 |
| 53 | 0x60a43c | 0x60a450 | 1 | 1 |
| 54 | 0x60a454 | 0x60a474 | 2 | 2 |
| 55 | 0x60a478 | 0x60a4a8 | 1 | 2 |
| 56 | 0x60a4dc | 0x60a4fc | 1 | 2 |
| 57 | 0x60a508 | 0x60a520 | 1 | 1 |
| 58 | 0x60a524 | 0x60a538 | 2 | 2 |
| 59 | 0x60a538 | 0x60a538 | 1 | 1 |
| 60 | 0x60a538 | 0x60a560 | 2 | 2 |
| 61 | 0x60a564 | 0x60a580 | 1 | 1 |
| 62 | 0x60a584 | 0x60a598 | 2 | 2 |
| 63 | 0x60a59c | 0x60a5a0 | 1 | 2 |
| 64 | 0x60a5a4 | 0x60a5a8 | 2 | 2 |
| 65 | 0x60a5ac | 0x60a5b0 | 1 | 2 |
| 66 | 0x60a5b4 | 0x60a5ec | 2 | 2 |
| 67 | 0x60a5f8 | 0x60a608 | 2 | 1 |
| 68 | 0x60a60c | 0x60a60c | 13 | 2 |
| 69 | 0x60a61c | 0x60a628 | 2 | 2 |
| 70 | 0x60a62c | 0x60a634 | 1 | 1 |
| 71 | 0x60a63c | 0x60a66c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x60a01c\n0x60a087"]
    BB1["Block 1\n0x60a088\n0x60a097"]
    BB2["Block 2\n0x60a098\n0x60a0ab"]
    BB3["Block 3\n0x60a0ac\n0x60a0cf"]
    BB4["Block 4\n0x60a0d0\n0x60a0d7"]
    BB5["Block 5\n0x60a0d8\n0x60a0e7"]
    BB6["Block 6\n0x60a0e8\n0x60a0fb"]
    BB7["Block 7\n0x60a0fc\n0x60a0ff"]
    BB8["Block 8\n0x60a100\n0x60a10f"]
    BB9["Block 9\n0x60a110\n0x60a12b"]
    BB10["Block 10\n0x60a12c\n0x60a12f"]
    BB11["Block 11\n0x60a130\n0x60a137"]
    BB12["Block 12\n0x60a138\n0x60a15b"]
    BB13["Block 13\n0x60a15c\n0x60a16f"]
    BB14["Block 14\n0x60a170\n0x60a17b"]
    BB15["Block 15\n0x60a17c\n0x60a17f"]
    BB16["Block 16\n0x60a180\n0x60a187"]
    BB17["Block 17\n0x60a188\n0x60a18b"]
    BB18["Block 18\n0x60a18c\n0x60a197"]
    BB19["Block 19\n0x60a198\n0x60a1b7"]
    BB20["Block 20\n0x60a1b8\n0x60a1bf"]
    BB21["Block 21\n0x60a1c0\n0x60a1c7"]
    BB22["Block 22\n0x60a1c8\n0x60a1cf"]
    BB23["Block 23\n0x60a1d0\n0x60a1d3"]
    BB24["Block 24\n0x60a1d4\n0x60a1db"]
    BB25["Block 25\n0x60a1dc\n0x60a1ff"]
    BB26["Block 26\n0x60a200\n0x60a203"]
    BB27["Block 27\n0x60a204\n0x60a20b"]
    BB28["Block 28\n0x60a20c\n0x60a22b"]
    BB29["Block 29\n0x60a22c\n0x60a233"]
    BB30["Block 30\n0x60a234\n0x60a237"]
    BB31["Block 31\n0x60a238\n0x60a23b"]
    BB32["Block 32\n0x60a23c\n0x60a24f"]
    BB33["Block 33\n0x60a250\n0x60a267"]
    BB34["Block 34\n0x60a268\n0x60a2f7"]
    BB35["Block 35\n0x60a2f8\n0x60a2ff"]
    BB36["Block 36\n0x60a300\n0x60a323"]
    BB37["Block 37\n0x60a324\n0x60a32b"]
    BB38["Block 38\n0x60a32c\n0x60a343"]
    BB39["Block 39\n0x60a344\n0x60a367"]
    BB40["Block 40\n0x60a368\n0x60a393"]
    BB41["Block 41\n0x60a394\n0x60a39b"]
    BB42["Block 42\n0x60a39c\n0x60a3eb"]
    BB43["Block 43\n0x60a3ec\n0x60a3f3"]
    BB44["Block 44\n0x60a3f4\n0x60a417"]
    BB45["Block 45\n0x60a418\n0x60a41b"]
    BB46["Block 46\n0x60a41c\n0x60a433"]
    BB47["Block 47\n0x60a434\n0x60a43b"]
    BB48["Block 48\n0x60a43c\n0x60a453"]
    BB49["Block 49\n0x60a454\n0x60a477"]
    BB50["Block 50\n0x60a478\n0x60a4ab"]
    BB51["Block 51\n0x60a4ac\n0x60a4b3"]
    BB52["Block 52\n0x60a4b4\n0x60a4bb"]
    BB53["Block 53\n0x60a4bc\n0x60a4c7"]
    BB54["Block 54\n0x60a4c8\n0x60a4cf"]
    BB55["Block 55\n0x60a4d0\n0x60a4d7"]
    BB56["Block 56\n0x60a4d8\n0x60a4db"]
    BB57["Block 57\n0x60a4dc\n0x60a4ff"]
    BB58["Block 58\n0x60a500\n0x60a507"]
    BB59["Block 59\n0x60a508\n0x60a523"]
    BB60["Block 60\n0x60a524\n0x60a563"]
    BB61["Block 61\n0x60a564\n0x60a583"]
    BB62["Block 62\n0x60a584\n0x60a59b"]
    BB63["Block 63\n0x60a59c\n0x60a5a3"]
    BB64["Block 64\n0x60a5a4\n0x60a5ab"]
    BB65["Block 65\n0x60a5ac\n0x60a5b3"]
    BB66["Block 66\n0x60a5b4\n0x60a5ef"]
    BB67["Block 67\n0x60a5f0\n0x60a5f7"]
    BB68["Block 68\n0x60a5f8\n0x60a60b"]
    BB69["Block 69\n0x60a60c\n0x60a60f"]
    BB70["Block 70\n0x60a610\n0x60a61b"]
    BB71["Block 71\n0x60a61c\n0x60a62b"]
    BB72["Block 72\n0x60a62c\n0x60a637"]
    BB73["Block 73\n0x60a638\n0x60a63b"]
    BB74["Block 74\n0x60a63c\n0x60a66f"]
    BB75["Block 75\n0x60a670\n0x60a67b"]
    BB76["Block 76\n0x60a67c\n0x60a67f"]
    BB77["Block 77\n0x60a680\n0x60a687"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB75
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB77
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB69
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB69
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB69
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB69
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB69
    BB24 -->|"CONDITIONAL JUMP"| BB69
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB52
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB45
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB45
    BB31 -->|"CONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB45
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB69
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB69
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB69
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB68
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB28
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB45
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB28
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB45
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB13
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB75 -->|"CONDITIONAL JUMP"| BB5
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB7
    BB77 -->|"UNCONDITIONAL JUMP"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60a01c | 0x60a087 | 27 |
| 1 | 0x60a088 | 0x60a097 | 4 |
| 2 | 0x60a098 | 0x60a0ab | 5 |
| 3 | 0x60a0ac | 0x60a0cf | 9 |
| 4 | 0x60a0d0 | 0x60a0d7 | 2 |
| 5 | 0x60a0d8 | 0x60a0e7 | 4 |
| 6 | 0x60a0e8 | 0x60a0fb | 5 |
| 7 | 0x60a0fc | 0x60a0ff | 1 |
| 8 | 0x60a100 | 0x60a10f | 4 |
| 9 | 0x60a110 | 0x60a12b | 7 |
| 10 | 0x60a12c | 0x60a12f | 1 |
| 11 | 0x60a130 | 0x60a137 | 2 |
| 12 | 0x60a138 | 0x60a15b | 9 |
| 13 | 0x60a15c | 0x60a16f | 5 |
| 14 | 0x60a170 | 0x60a17b | 3 |
| 15 | 0x60a17c | 0x60a17f | 1 |
| 16 | 0x60a180 | 0x60a187 | 2 |
| 17 | 0x60a188 | 0x60a18b | 1 |
| 18 | 0x60a18c | 0x60a197 | 3 |
| 19 | 0x60a198 | 0x60a1b7 | 8 |
| 20 | 0x60a1b8 | 0x60a1bf | 2 |
| 21 | 0x60a1c0 | 0x60a1c7 | 2 |
| 22 | 0x60a1c8 | 0x60a1cf | 2 |
| 23 | 0x60a1d0 | 0x60a1d3 | 1 |
| 24 | 0x60a1d4 | 0x60a1db | 2 |
| 25 | 0x60a1dc | 0x60a1ff | 9 |
| 26 | 0x60a200 | 0x60a203 | 1 |
| 27 | 0x60a204 | 0x60a20b | 2 |
| 28 | 0x60a20c | 0x60a22b | 8 |
| 29 | 0x60a22c | 0x60a233 | 2 |
| 30 | 0x60a234 | 0x60a237 | 1 |
| 31 | 0x60a238 | 0x60a23b | 1 |
| 32 | 0x60a23c | 0x60a24f | 5 |
| 33 | 0x60a250 | 0x60a267 | 6 |
| 34 | 0x60a268 | 0x60a2f7 | 36 |
| 35 | 0x60a2f8 | 0x60a2ff | 2 |
| 36 | 0x60a300 | 0x60a323 | 9 |
| 37 | 0x60a324 | 0x60a32b | 2 |
| 38 | 0x60a32c | 0x60a343 | 6 |
| 39 | 0x60a344 | 0x60a367 | 9 |
| 40 | 0x60a368 | 0x60a393 | 11 |
| 41 | 0x60a394 | 0x60a39b | 2 |
| 42 | 0x60a39c | 0x60a3eb | 20 |
| 43 | 0x60a3ec | 0x60a3f3 | 2 |
| 44 | 0x60a3f4 | 0x60a417 | 9 |
| 45 | 0x60a418 | 0x60a41b | 1 |
| 46 | 0x60a41c | 0x60a433 | 6 |
| 47 | 0x60a434 | 0x60a43b | 2 |
| 48 | 0x60a43c | 0x60a453 | 6 |
| 49 | 0x60a454 | 0x60a477 | 9 |
| 50 | 0x60a478 | 0x60a4ab | 13 |
| 51 | 0x60a4ac | 0x60a4b3 | 2 |
| 52 | 0x60a4b4 | 0x60a4bb | 2 |
| 53 | 0x60a4bc | 0x60a4c7 | 3 |
| 54 | 0x60a4c8 | 0x60a4cf | 2 |
| 55 | 0x60a4d0 | 0x60a4d7 | 2 |
| 56 | 0x60a4d8 | 0x60a4db | 1 |
| 57 | 0x60a4dc | 0x60a4ff | 9 |
| 58 | 0x60a500 | 0x60a507 | 2 |
| 59 | 0x60a508 | 0x60a523 | 7 |
| 60 | 0x60a524 | 0x60a563 | 16 |
| 61 | 0x60a564 | 0x60a583 | 8 |
| 62 | 0x60a584 | 0x60a59b | 6 |
| 63 | 0x60a59c | 0x60a5a3 | 2 |
| 64 | 0x60a5a4 | 0x60a5ab | 2 |
| 65 | 0x60a5ac | 0x60a5b3 | 2 |
| 66 | 0x60a5b4 | 0x60a5ef | 15 |
| 67 | 0x60a5f0 | 0x60a5f7 | 2 |
| 68 | 0x60a5f8 | 0x60a60b | 5 |
| 69 | 0x60a60c | 0x60a60f | 1 |
| 70 | 0x60a610 | 0x60a61b | 3 |
| 71 | 0x60a61c | 0x60a62b | 4 |
| 72 | 0x60a62c | 0x60a637 | 3 |
| 73 | 0x60a638 | 0x60a63b | 1 |
| 74 | 0x60a63c | 0x60a66f | 13 |
| 75 | 0x60a670 | 0x60a67b | 3 |
| 76 | 0x60a67c | 0x60a67f | 1 |
| 77 | 0x60a680 | 0x60a687 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 9 | 12 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 17 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 27 | 33 |
| 33 | 34 |
| 24 | 35 |
| 35 | 36 |
| 36 | 37 |
| 39 | 40 |
| 40 | 41 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 62 | 66 |
| 69 | 70 |
| 69 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | colPoint | CColPoint * |
| parameter | line | CColLine * |
| parameter | refEntityPtr | CEntity * * |
| parameter | fCollisionRatio | float * |
| parameter | bIgnoreSomeObjectsForCamera | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bShootThroughStuff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x320b30, 8) |
| call_arg | callee: (ram, 0x32b700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e310, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10001252, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009b7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32abe0, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0x1000129a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000ae7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32abe0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessLineOfSightSectorList["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSector_caller["ProcessLineOfSightSector"]
    ProcessLineOfSightSector_caller --> ProcessLineOfSightSectorList
    CColModel_callee["CColModel"]
    ProcessLineOfSightSectorList -->|"call"| CColModel_callee
    CCollisionData_callee["CCollisionData"]
    ProcessLineOfSightSectorList -->|"call"| CCollisionData_callee
    IsModelIndexADoor_callee["IsModelIndexADoor"]
    ProcessLineOfSightSectorList -->|"call"| IsModelIndexADoor_callee
    AnimatePedColModelSkinned_callee["AnimatePedColModelSkinned"]
    ProcessLineOfSightSectorList -->|"call"| AnimatePedColModelSkinned_callee
    GetColModel_callee["GetColModel"]
    ProcessLineOfSightSectorList -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| UpdateMatrix_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ProcessLineOfSightSectorList -->|"call"| ProcessLineOfSight_callee
    None_callee[""]
    ProcessLineOfSightSectorList --->|"indirect"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| UpdateMatrix_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ProcessLineOfSightSectorList -->|"call"| ProcessLineOfSight_callee
    IsAlive_callee["IsAlive"]
    ProcessLineOfSightSectorList -->|"call"| IsAlive_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessLineOfSightSectorList -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    ProcessLineOfSightSectorList -->|"call"| operator__callee
    _CColModel_callee["~CColModel"]
    ProcessLineOfSightSectorList -->|"call"| _CColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColModel` | `CColModel` | `0x32ac70` | `0x60a074` | No | Yes | CColModel |
| `CCollisionData` | `CCollisionData` | `0x320b30` | `0x60a07c` | No | Yes | CCollisionData |
| `IsModelIndexADoor` | `CGarages` | `0x32b700` | `0x60a190` | No | Yes | IsModelIndexADoor |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x32e310` | `0x60a220` | No | Yes | AnimatePedColModelSkinned |
| `GetColModel` | `CEntity` | `0x324040` | `0x60a240` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60a330` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60a33c` | No | Yes | UpdateMatrix |
| `ProcessLineOfSight` | `CCollision` | `0x32abe0` | `0x60a360` | No | Yes | ProcessLineOfSight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60a42c` | Yes | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60a440` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60a44c` | No | Yes | UpdateMatrix |
| `ProcessLineOfSight` | `CCollision` | `0x32abe0` | `0x60a470` | No | Yes | ProcessLineOfSight |
| `IsAlive` | `CPed` | `0x326350` | `0x60a4c0` | No | Yes | IsAlive |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60a50c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60a51c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60a568` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60a574` | No | Yes | UpdateMatrix |
| `operator=` | `CColPoint` | `0x329990` | `0x60a600` | No | Yes | operator= |
| `~CColModel` | `CColModel` | `0x32b160` | `0x60a640` | No | Yes | ~CColModel |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879be8` | — | — | INDIRECTION | No | Yes |
| `0x8d5180` | — | — | DATA | No | Yes |
| `0x609eb4` | CWorld::ProcessLineOfSightSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f14` | CWorld::ProcessLineOfSightSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f4c` | CWorld::ProcessLineOfSightSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609fa4` | CWorld::ProcessLineOfSightSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609fe8` | CWorld::ProcessLineOfSightSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

