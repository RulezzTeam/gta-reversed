# Function: `ProcessEntityCollision`

> **Qualified Name:** `CAutomobile::ProcessEntityCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77c60c` |
| **Signature** | `int32 ProcessEntityCollision(CAutomobile * this, CEntity * pEntity, CColPoint * aColPoints)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 444 |
| **Body Range** | `0x77c60c` .. `0x77ccfb` |

## Function Metadata

**Comment:**

Automobile.cpp:8146
DWARF DIE: 10bd0aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ProcessEntityCollision(CAutomobile * this, CEntity * pEntity, CColPoint * aColPoints)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77c60c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: int32 ProcessEntityCollision(CAutomobile * this, CEntity * pEntity, CColPoint * aColPoints)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: operator= @ 0x329990 | CColPoint
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AddCollisionRecord @ 0x31ca00 | CPhysical
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_unio | /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_union_1_2_84da6c6a_for_CCollisionData_3 {
   0   int8   1   m_nNoOfLines   ""
   0   int8   1   m_nNoOfDisks   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: bool | bool
 * TYPE: CDoor * | CDoor
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8146
   DWARF DIE: 10bd0aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ProcessEntityCollision(CAutomobile * this, CEntity * pEntity,
   CColPoint * aColPoints) */

int32 __thiscall
CAutomobile::ProcessEntityCollision(CAutomobile *this,CEntity *pEntity,CColPoint *aColPoints)

{
  bool bVar1;
  CDoor *pCVar2;
  byte bVar3;
  ulong uVar4;
  CSimpleTransform *pCVar5;
  anon_union_1_2_84da6c6a_for_CCollisionData_3 aVar6;
  short sVar7;
  uint8 uVar8;
  uint WheelID;
  uint32 uVar9;
  int32 iVar10;
  CColModel *pCVar11;
  CColModel *pCVar12;
  CColPoint *pCVar13;
  CMatrix *pCVar14;
  CFlags CVar15;
  int16 iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  CMatrix *matB;
  int iVar20;
  CCollisionData *pCVar21;
  long lVar22;
  CColPoint *this_00;
  int16 iVar23;
  long lVar24;
  float *pfVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 uVar39;
  int local_f4;
  undefined1[16] local_f0;
  undefined8 uStack_e8;
  undefined1[16] local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  undefined1[16] local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
                    /* Unresolved local var: float TEST_CAR_LINE_COL_MIN_CHANGE@[???]
                       Unresolved local var: float TEST_CAR_LINE_COL_SUB_CHANGE@[???]
                       Unresolved local var: float TEST_CAR_LINE_COL_MAX_CHANGE@[???]
                       Unresolved local var: float TEST_CAR_LINE_COL_DEPTH_MULT@[???] */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x10) {
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x1000000);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float[12] aWheelRatios@[DW_OP_breg31(sp): +80]
                       Unresolved local var: float[12] aOldWheelRatios@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CColModel * ColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int32 nNoOfWheelCollisions@[???]
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: int32 nNoOfTris@[???]
                       Unresolved local var: int32 nOtherNoOfTris@[???]
                       Unresolved local var: int32 nNoOfLines@[???] */
  pCVar11 = CEntity::GetColModel((CEntity *)this);
  pCVar21 = pCVar11->m_pColData;
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: int i@[???] */
  aVar6 = pCVar21->field_3;
  uStack_b8 = *(undefined8 *)(this->m_aWheelRatios + 2);
  local_c0 = *(undefined8 *)this->m_aWheelRatios;
  uStack_e8 = *(undefined8 *)(this->m_aWheelRatios + 2);
  local_f0 = *(undefined8 *)this->m_aWheelRatios;
  sVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar7 == 0x1b0) {
    pCVar2 = this->Door + 4;
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
    local_b0 = pCVar2->m_fOpenAngle;
    fStack_ac = this->Door[4].m_fClosedAngle;
    local_e0._0_4_ = pCVar2->m_fOpenAngle;
    local_e0._4_4_ = pCVar2->m_fClosedAngle;
    fStack_a8 = this->Door[4].m_fAngle;
    fStack_a4 = this->Door[4].m_fPrevAngle;
    uStack_d8._0_4_ = this->Door[4].m_fAngle;
    uStack_d8._4_4_ = this->Door[4].m_fPrevAngle;
    pCVar2 = this->Door + 5;
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
    local_a0 = pCVar2->m_fOpenAngle;
    local_9c = this->Door[5].m_fClosedAngle;
    local_d0._0_4_ = pCVar2->m_fOpenAngle;
    local_d0._4_4_ = pCVar2->m_fClosedAngle;
    local_98 = this->Door[5].m_fAngle;
    local_94 = this->Door[5].m_fPrevAngle;
    local_c8._0_4_ = this->Door[5].m_fAngle;
    local_c8._4_4_ = this->Door[5].m_fPrevAngle;
                    /* Begin: lexical_block_1_5
                       Unresolved local var: int e@[???] */
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 0x90) != 0) ||
      (bVar3 = (byte)pEntity->m_info & 7, bVar3 == 3)) || ((bVar3 == 2 && (sVar7 == -2)))) {
    (pCVar21->field_3).m_nNoOfLines = '\0';
  }
  if (((this->super_CVehicle).m_pTowingVehicle == (CVehicle *)pEntity) ||
     ((this->super_CVehicle).m_pVehicleBeingTowed == (CVehicle *)pEntity)) {
    iVar16 = pCVar21->m_nNoOfTriangles;
    pCVar21->m_nNoOfTriangles = 0;
    pCVar12 = CEntity::GetColModel(pEntity);
    iVar23 = pCVar12->m_pColData->m_nNoOfTriangles;
    pCVar12 = CEntity::GetColModel(pEntity);
    pCVar12->m_pColData->m_nNoOfTriangles = 0;
  }
  else {
    iVar16 = -1;
    iVar23 = -1;
  }
  if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x60) {
    local_f4 = 0;
  }
  else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    matB = (pEntity->super_CPlaceable).m_pMat;
    pCVar14 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (matB == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      matB = (pEntity->super_CPlaceable).m_pMat;
    }
    pCVar12 = CEntity::GetColModel(pEntity);
    local_f4 = CCollision::ProcessColModels
                         (pCVar14,pCVar11,matB,pCVar12,aColPoints,aAutomobileColPoints,
                          (float *)&local_c0,false);
  }
  if (-1 < iVar23) {
    pCVar11 = CEntity::GetColModel(pEntity);
    pCVar11->m_pColData->m_nNoOfTriangles = iVar23;
  }
  if (-1 < iVar16) {
    pCVar21->m_nNoOfTriangles = iVar16;
  }
  if ((pCVar21->field_3).m_nNoOfLines == '\0') {
    pCVar21->field_3 = aVar6;
    sVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    iVar19 = 0;
joined_r0x0077c9f4:
    if ((0 < local_f4) && (sVar7 == 0x212)) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if ((((byte)pEntity->m_info & 7) != 4) ||
         ((this->m_nSuspensionHydraulics != 0 || (this->m_nOldSuspensionHydraulics != 0)))) {
        bVar1 = true;
        goto LAB_0077cabc;
      }
      iVar17 = 0;
      do {
                    /* Begin: lexical_block_1_19
                       Unresolved local var: int i@[???]
                       Begin: inline uint8 GetSurfaceTypeA(CColPoint * this) */
        if ((aColPoints[iVar17].m_dataA.m_nSurfaceType == 'A') &&
           (local_f4 = local_f4 + -1, iVar17 < local_f4)) {
                    /* Begin: lexical_block_1_19_1
                       Unresolved local var: int j@[???] */
          iVar20 = local_f4 - iVar17;
          pCVar13 = aColPoints + iVar17;
          do {
            CColPoint::operator=(pCVar13,pCVar13 + 1);
            iVar20 = iVar20 + -1;
            pCVar13 = pCVar13 + 1;
          } while (iVar20 != 0);
          iVar17 = iVar17 + -1;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < local_f4);
    }
  }
  else {
    lVar18 = 0;
    lVar22 = 0;
    iVar19 = 0;
    lVar24 = 0xb08;
    lVar26 = 0xb28;
    do {
                    /* Begin: lexical_block_1_13
                       Unresolved local var: int32 i@[???] */
      fVar27 = *(float *)((long)&local_c0 + lVar22 * 4);
      if ((fVar27 < 1.0) && (fVar27 < this->m_aWheelRatios[lVar22])) {
        this->m_aWheelRatios[lVar22] = fVar27;
        CColPoint::operator=
                  ((CColPoint *)
                   ((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x + lVar18),
                   (CColPoint *)
                   ((long)&aAutomobileColPoints[0].m_vecPosition.super_RwV3d.x + lVar18));
        iVar19 = iVar19 + 1;
        (this->super_CVehicle).m_storedCollisionLighting[lVar22] =
             (&this->m_aWheelColPoints[0].m_dataB.m_lighting)[lVar18];
        bVar3 = (byte)pEntity->m_info & 7;
        if ((bVar3 == 4) || (bVar3 == 2)) {
          this->m_aGroundPhysicalPtrs[lVar22] = (CPhysical *)pEntity;
          CEntity::RegisterReference
                    (pEntity,(CEntity **)
                             ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.
                                     super_CPlaceable._vptr_CPlaceable + lVar24));
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar14 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar27 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.y + lVar18
                             );
          fVar35 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z + lVar18
                             );
          pCVar5 = &(pEntity->super_CPlaceable).m_transform;
          if (pCVar14 != (CMatrix *)0x0) {
            pCVar5 = (CSimpleTransform *)&pCVar14->tx;
          }
          fVar33 = (pCVar5->m_translate).super_RwV3d.y;
          fVar36 = (pCVar5->m_translate).super_RwV3d.z;
          pfVar25 = (float *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.
                                     super_CPlaceable._vptr_CPlaceable + lVar26);
          *pfVar25 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x +
                               lVar18) - (pCVar5->m_translate).super_RwV3d.x;
          pfVar25[1] = fVar27 - fVar33;
          pfVar25[2] = fVar35 - fVar36;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
          if (((byte)pEntity->m_info & 7) == 2) {
            (this->super_CVehicle).m_storedCollisionLighting[lVar22] =
                 *(uint8 *)((long)&pEntity[0x12].m_pLastRenderedLink + lVar22 + 4);
          }
        }
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
        (this->super_CVehicle).super_CPhysical.m_LastMaterialToHaveBeenStandingOn =
             (&this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar18];
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
        if (((byte)pEntity->m_info & 7) == 1) {
          (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = pEntity;
          CVar15 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
          uVar4 = (ulong)CVar15 & 0x3fffffff | ((ulong)pEntity->m_nFlags >> 0x1e & 1) << 0x1e;
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
               (CFlags)((ulong)CVar15 & 0xffffffff80000000 | uVar4);
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
               (CFlags)((ulong)CVar15 & 0xffffffff00000000 |
                       uVar4 | ((ulong)pEntity->m_nFlags >> 0x1f & 1) << 0x1f);
        }
      }
      lVar22 = lVar22 + 1;
      lVar18 = lVar18 + 0x2c;
      lVar24 = lVar24 + 8;
      lVar26 = lVar26 + 0xc;
    } while (lVar22 != 4);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    if (sVar7 != 0x1b0) goto joined_r0x0077c9f4;
                    /* Begin: lexical_block_1_15
                       Unresolved local var: int f@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
    local_b0 = (float)NEON_fminnm(local_b0,(undefined4)local_e0);
    fStack_ac = (float)NEON_fminnm(fStack_ac,local_e0._4_4_);
    fStack_a8 = (float)NEON_fminnm(fStack_a8,(undefined4)uStack_d8);
    fStack_a4 = (float)NEON_fminnm(fStack_a4,uStack_d8._4_4_);
    local_a0 = (float)NEON_fminnm(local_a0,(undefined4)local_d0);
    local_9c = (float)NEON_fminnm(local_9c,local_d0._4_4_);
    local_98 = (float)NEON_fminnm(local_98,(undefined4)local_c8);
    local_94 = (float)NEON_fminnm(local_94,local_c8._4_4_);
                    /* Begin: inline void SetExtraWheelPositions(CDoor * this, float fWheel1, float
                       fWheel2, float fWheel3, float fWheel4) */
    this->Door[4].m_fOpenAngle = local_b0;
    this->Door[4].m_fClosedAngle = fStack_ac;
    this->Door[4].m_fAngle = fStack_a8;
    this->Door[4].m_fPrevAngle = fStack_a4;
                    /* Begin: inline void SetExtraWheelPositions(CDoor * this, float fWheel1, float
                       fWheel2, float fWheel3, float fWheel4) */
    this->Door[5].m_fOpenAngle = local_a0;
    this->Door[5].m_fClosedAngle = local_9c;
    this->Door[5].m_fAngle = local_98;
    this->Door[5].m_fPrevAngle = local_94;
  }
  bVar1 = 0 < local_f4;
  if ((iVar19 < 1) && (local_f4 < 1)) {
    return local_f4;
  }
LAB_0077cabc:
  CPhysical::AddCollisionRecord((CPhysical *)this,pEntity);
  if (((byte)pEntity->m_info & 7) != 1) {
    CPhysical::AddCollisionRecord((CPhysical *)pEntity,(CEntity *)this);
  }
  if ((bVar1) &&
     ((bVar3 = (byte)pEntity->m_info & 7, bVar3 == 1 ||
      ((bVar3 == 4 &&
       ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0)))))) {
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x1000);
  }
  if (((0 < iVar19) && (((byte)pEntity->m_info & 7) == 1)) &&
     (0.0 < ((this->super_CVehicle).pHandling)->fSuspensionHighSpdComDamp)) {
    lVar22 = 0;
                    /* Begin: lexical_block_1_24
                       Unresolved local var: int32 i@[???] */
    pCVar13 = this->m_aWheelColPoints;
    pfVar25 = this->m_fLineLength;
    do {
                    /* Begin: lexical_block_1_24_0
                       Unresolved local var: float oldRatio@[???] */
      fVar27 = 1.0 - pfVar25[-4] / *pfVar25;
      fVar27 = (float)NEON_fminnm(*(undefined4 *)((long)&local_f0 + lVar22 * 4),
                                  fVar27 + (1.0 - fVar27) * pfVar25[-0x29]);
      if (0.1 < *pfVar25 * (fVar27 - pfVar25[-0x2d])) {
        WheelID = (uint)lVar22;
        uVar9 = CDamageManager::GetWheelStatus(&this->Damage,WheelID);
        if (((uVar9 == 0) &&
            (iVar10 = SurfaceInfos_c::GetAdhesionGroup
                                (&g_surfaceInfos,(uint)(pCVar13->m_dataB).m_nSurfaceType),
            iVar10 != 4)) && ((pCVar13->m_dataB).m_nSurfaceType != 0xb2)) {
                    /* Begin: lexical_block_1_24_0_1
                       Unresolved local var: float fChange@[???] */
          this_00 = aColPoints + local_f4;
          CColPoint::operator=(this_00,pCVar13);
          pCVar14 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar29 = (this_00->m_vecNormal).super_RwV3d.x;
          fVar35 = (this_00->m_vecNormal).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar37 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          uVar39 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
          fVar34 = pCVar14->xz;
          fVar33 = pCVar14->yz;
          fVar36 = (this_00->m_vecNormal).super_RwV3d.z;
          fVar30 = pCVar14->zz;
          uVar31 = pCVar14->yy;
          uVar32 = pCVar14->zy;
          fVar38 = ((this->super_CVehicle).pHandling)->fSuspensionHighSpdComDamp;
          fVar28 = (float)NEON_fminnm(ABS((float)uVar37 * (float)uVar31 +
                                          pCVar14->xy *
                                          (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.
                                          super_RwV3d.x + (float)uVar39 * (float)uVar32),0x3e99999a)
          ;
          uVar8 = (uint8)(0xe0f0d >> (ulong)((WheelID & 3) << 3));
          fVar27 = (float)NEON_fminnm((fVar27 - pfVar25[-0x2d]) * *pfVar25,0x3e4ccccd);
          if (2 < WheelID) {
            uVar8 = '\x10';
          }
                    /* Begin: inline void SetPieceTypeA(CColPoint * this, uint8 nPieceType) */
          (this_00->m_dataA).m_nPieceType = uVar8;
          if (local_f4 < 0x1f) {
            local_f4 = local_f4 + 1;
          }
          (this_00->m_dataA).m_nSurfaceType = '<';
          (this_00->m_dataB).m_nSurfaceType = '<';
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
          this_00->m_fDepth =
               fVar38 * fVar27 * ((ABS(fVar35 * fVar33 + fVar34 * fVar29 + fVar30 * fVar36) * fVar28
                                  ) / 0.3);
        }
      }
      lVar22 = lVar22 + 1;
      pCVar13 = pCVar13 + 1;
      pfVar25 = pfVar25 + 1;
    } while (lVar22 != 4);
  }
  return local_f4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77c63c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x77c63c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77c63c` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77c63c` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x10000ab0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77c63c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e61, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77c648` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100012a1, 1), (const, 0xf8, 1)` | Bitwise AND |
| 6 | `0x77c648` | **CAST** | `(unique, 0x100012a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x77c64c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 8 | `0x77c650` | **CBRANCH** | `` | `(ram, 0x77c660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x77c654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x77c654` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77c654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77c658` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100012a2, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 13 | `0x77c658` | **CAST** | `(unique, 0x100012a2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x77c65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100012aa, 8)` | Store value to memory address |
| 15 | `0x77c65c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77c65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77c65c` | **CAST** | `(unique, 0x100012aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x77c664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100012b2, 8)` | Direct function call |
| 19 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x77c664` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x77c664` | **CAST** | `(unique, 0x100012b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x77c66c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x77c66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x77c670` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100012ba, 8)` | Load value from memory address |
| 35 | `0x77c670` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100012c2, 8)` | Load value from memory address |
| 36 | `0x77c670` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x77c670` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77c670` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x77c670` | **CAST** | `(unique, 0x100012ba, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 40 | `0x77c670` | **CAST** | `(unique, 0x100012c2, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 41 | `0x77c674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x77c674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77c678` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 44 | `0x77c678` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 45 | `0x77c67c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100012ca, 8)` | Load value from memory address |
| 46 | `0x77c67c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100012d2, 8)` | Load value from memory address |
| 47 | `0x77c67c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x77c67c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77c67c` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000323, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x77c67c` | **CAST** | `(unique, 0x100012ca, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 51 | `0x77c67c` | **CAST** | `(unique, 0x100012d2, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 52 | `0x77c680` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 53 | `0x77c680` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 54 | `0x77c684` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x77c684` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77c684` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77c684` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(unique, 0x10000ae0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77c684` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e71, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77c688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 60 | `0x77c68c` | **CBRANCH** | `` | `(ram, 0x77c6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x77c690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 62 | `0x77c690` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77c690` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77c690` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x77c698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x77c698` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77c698` | **PTRADD** | `(unique, 0x10000af8, 8)` | `(unique, 0x1000035b, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x77c698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77c698` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x77c698` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(unique, 0xc000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x77c698` | **PIECE** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000028f, 4), (unique, 0x1000028b, 4)` | Concatenate two values into a larger one |
| 72 | `0x77c698` | **LOAD** | `(unique, 0x1000028b, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b1, 8)` | Load value from memory address |
| 73 | `0x77c698` | **LOAD** | `(unique, 0x1000028f, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b9, 8)` | Load value from memory address |
| 74 | `0x77c6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x77c6a0` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x77c6a0` | **PTRADD** | `(unique, 0x10000b08, 8)` | `(unique, 0x1000036b, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x77c6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b08, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77c6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x77c6a8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x77c6a8` | **PTRADD** | `(unique, 0x10000b18, 8)` | `(unique, 0x1000037b, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x77c6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x77c6a8` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77c6a8` | **PTRADD** | `(unique, 0x100011c9, 8)` | `(unique, 0x100011c1, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x77c6a8` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0x100011c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77c6a8` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x77c6a8` | **PTRADD** | `(unique, 0x100011e1, 8)` | `(unique, 0x100011d9, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x77c6a8` | **PTRSUB** | `(unique, 0x100011e9, 8)` | `(unique, 0x100011e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x77c6a8` | **PIECE** | `(unique, 0x10000293, 8)` | `(unique, 0x10000297, 4), (unique, 0x10000293, 4)` | Concatenate two values into a larger one |
| 89 | `0x77c6a8` | **LOAD** | `(unique, 0x10000293, 4)` | `(const, 0x1b1, 4), (unique, 0x100011d1, 8)` | Load value from memory address |
| 90 | `0x77c6a8` | **LOAD** | `(unique, 0x10000297, 4)` | `(const, 0x1b1, 4), (unique, 0x100011e9, 8)` | Load value from memory address |
| 91 | `0x77c6b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 92 | `0x77c6b0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x77c6b0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x77c6b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000038b, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x77c6b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x77c6b8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x77c6b8` | **PTRADD** | `(unique, 0x10000b30, 8)` | `(unique, 0x100003a3, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x77c6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b30, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77c6b8` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77c6b8` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0xc000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x77c6b8` | **PIECE** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000029f, 4), (unique, 0x1000029b, 4)` | Concatenate two values into a larger one |
| 102 | `0x77c6b8` | **LOAD** | `(unique, 0x1000029b, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f1, 8)` | Load value from memory address |
| 103 | `0x77c6b8` | **LOAD** | `(unique, 0x1000029f, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f9, 8)` | Load value from memory address |
| 104 | `0x77c6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x77c6c0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77c6c0` | **PTRADD** | `(unique, 0x10000b40, 8)` | `(unique, 0x100003b3, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x77c6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b40, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x77c6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x77c6c8` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x77c6c8` | **PTRADD** | `(unique, 0x10000b50, 8)` | `(unique, 0x100003c3, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x77c6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b50, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77c6c8` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x77c6c8` | **PTRADD** | `(unique, 0x10001209, 8)` | `(unique, 0x10001201, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x77c6c8` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(unique, 0x10001209, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77c6c8` | **PTRSUB** | `(unique, 0x10001219, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77c6c8` | **PTRADD** | `(unique, 0x10001221, 8)` | `(unique, 0x10001219, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x77c6c8` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(unique, 0x10001221, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x77c6c8` | **PIECE** | `(unique, 0x100002a3, 8)` | `(unique, 0x100002a7, 4), (unique, 0x100002a3, 4)` | Concatenate two values into a larger one |
| 119 | `0x77c6c8` | **LOAD** | `(unique, 0x100002a3, 4)` | `(const, 0x1b1, 4), (unique, 0x10001211, 8)` | Load value from memory address |
| 120 | `0x77c6c8` | **LOAD** | `(unique, 0x100002a7, 4)` | `(const, 0x1b1, 4), (unique, 0x10001229, 8)` | Load value from memory address |
| 121 | `0x77c6d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x1000028b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x10000293, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x1000029b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (unique, 0x100002a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x77c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x77c6d8` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x77c6d8` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x77c6d8` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(unique, 0x10000b60, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x77c6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e81, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x77c6e0` | **INT_AND** | `(unique, 0x10000205, 1)` | `(unique, 0x4a100, 1), (const, 0x90, 1)` | Bitwise AND |
| 139 | `0x77c6e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000205, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x77c6e4` | **CBRANCH** | `` | `(ram, 0x77c70c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x77c6e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x77c6e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x77c6ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100012da, 1), (const, 0x7, 1)` | Bitwise AND |
| 144 | `0x77c6ec` | **CAST** | `(unique, 0x100012da, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 145 | `0x77c6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 146 | `0x77c6f4` | **CBRANCH** | `` | `(ram, 0x77c70c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x77c6f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 148 | `0x77c6fc` | **CBRANCH** | `` | `(ram, 0x77c710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x77c704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| 150 | `0x77c708` | **CBRANCH** | `` | `(ram, 0x77c710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x77c70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012db, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x77c70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x77c70c` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x77c710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x77c710` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x77c710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f3, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x77c714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100012e3, 8)` | Integer equality comparison (==) |
| 158 | `0x77c714` | **CAST** | `(unique, 0x100012e3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 159 | `0x77c718` | **CBRANCH** | `` | `(ram, 0x77c734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x77c71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x77c71c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x77c71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000403, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x77c720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100012eb, 8)` | Integer equality comparison (==) |
| 164 | `0x77c720` | **CAST** | `(unique, 0x100012eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 165 | `0x77c724` | **CBRANCH** | `` | `(ram, 0x77c734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x77c728` | **COPY** | `(register, 0x4098, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 167 | `0x77c72c` | **COPY** | `(register, 0x40d8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 168 | `0x77c730` | **BRANCH** | `` | `(ram, 0x77c75c, 1)` | Unconditional jump to target address |
| 169 | `0x77c734` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 170 | `0x77c734` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x77c73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 172 | `0x77c73c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x77c740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 174 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x77c740` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x77c744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x77c744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x77c74c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 193 | `0x77c74c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x77c750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 195 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x77c750` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x77c754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x77c754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x77c758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 214 | `0x77c758` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x77c75c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x77c75c` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(register, 0x4098, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x77c75c` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x77c75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x77c75c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x77c75c` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x77c75c` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(unique, 0x10000b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x77c75c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e91, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x77c760` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100012f3, 1), (const, 0xf8, 1)` | Bitwise AND |
| 239 | `0x77c760` | **CAST** | `(unique, 0x100012f3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 240 | `0x77c764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer equality comparison (==) |
| 241 | `0x77c768` | **CBRANCH** | `` | `(ram, 0x77c778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x77c76c` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x77c778` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x77c778` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x77c778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000453, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x77c77c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x77c77c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x77c77c` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x77c77c` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(unique, 0x10000b98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x77c77c` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(unique, 0x10000ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x77c77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001031, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x77c780` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 253 | `0x77c780` | **CBRANCH** | `` | `(ram, 0x77c79c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x77c788` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100012f4, 8)` | Direct function call |
| 255 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x77c788` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x77c788` | **PTRSUB** | `(unique, 0x100012f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x77c78c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x77c78c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x77c78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000473, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x77c790` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x77c790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x77c794` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 278 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x77c794` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x77c798` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x77c798` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x77c798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000493, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x77c79c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x77c79c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x77c7a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 315 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x77c7a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x77c7b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x77c7c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 333 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x77c7c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x77c7c8` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(const, 0x0, 8), (const, 0xda1e48, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x77c7c8` | **CAST** | `(unique, 0x100012fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 351 | `0x77c7d0` | **INT_SLESS** | `(unique, 0x10000a4b, 1)` | `(const, 0xffff, 2), (register, 0x40d8, 2)` | Signed integer less-than (<) |
| 352 | `0x77c7d0` | **CBRANCH** | `` | `(ram, 0x77c7e4, 1), (unique, 0x10000a4b, 1)` | Conditional branch based on boolean condition |
| 353 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a4c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a50, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a58, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a60, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a68, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a70, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a78, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a80, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a88, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a90, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a94, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a98, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000a9c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000aa0, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000aa4, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000aa8, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x77c7d0` | **MULTIEQUAL** | `(unique, 0x10000aac, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x77c7d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 371 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000a50, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10000a58, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000a60, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000a68, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000a70, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000a78, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000a80, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000a88, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000a90, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000a94, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000a98, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000a9c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000aa0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000aa4, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000aa8, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x77c7d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000aac, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x77c7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x77c7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x77c7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2)` | Store value to memory address |
| 390 | `0x77c7e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x77c7e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4098, 2)` | Signed integer less-than (<) |
| 392 | `0x77c7e4` | **CBRANCH** | `` | `(ram, 0x77c7ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x10000a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x10000a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x10000a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x10000a68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x10000a70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (unique, 0x10000a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10000a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000a9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x10000aa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x10000aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000aa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x77c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x77c7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4098, 2)` | Store value to memory address |
| 410 | `0x77c7e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x77c7ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001304, 8)` | Load value from memory address |
| 412 | `0x77c7ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x77c7ec` | **PTRSUB** | `(unique, 0x10001304, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x77c7f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 415 | `0x77c7f0` | **CBRANCH** | `` | `(ram, 0x77c9e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 416 | `0x77c7f8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 417 | `0x77c7fc` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 418 | `0x77c800` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x77c804` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x77c804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x77c808` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xb08, 8)` | Direct copy/assignment of a value |
| 422 | `0x77c80c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0xb28, 8)` | Direct copy/assignment of a value |
| 423 | `0x77c81c` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer multiplication |
| 424 | `0x77c81c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 425 | `0x77c81c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x77c81c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x77c81c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x77c81c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x77c81c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x77c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x77c81c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x77c81c` | **INT_ADD** | `(unique, 0x10001314, 8)` | `(unique, 0x1000130c, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 448 | `0x77c81c` | **CAST** | `(unique, 0x1000130c, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 449 | `0x77c81c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001314, 8)` | Type cast without changing bit representation |
| 450 | `0x77c820` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 451 | `0x77c824` | **CBRANCH** | `` | `(ram, 0x77c930, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 452 | `0x77c82c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x77c82c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x77c82c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000523, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x77c830` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 456 | `0x77c834` | **CBRANCH** | `` | `(ram, 0x77c930, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 457 | `0x77c838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 458 | `0x77c838` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x77c838` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000053b, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x77c848` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x77c848` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x77c848` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(unique, 0x10000bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x77c848` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(unique, 0x10000eb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x77c848` | **INT_ADD** | `(unique, 0x10001324, 8)` | `(unique, 0x1000131c, 8), (register, 0x40b8, 8)` | Integer addition |
| 465 | `0x77c848` | **CAST** | `(unique, 0x1000131c, 8)` | `(unique, 0x10001041, 8)` | Type cast without changing bit representation |
| 466 | `0x77c848` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001324, 8)` | Type cast without changing bit representation |
| 467 | `0x77c84c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xda1e48, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x77c84c` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x77c84c` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x77c84c` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(unique, 0x10000be8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x77c84c` | **INT_ADD** | `(unique, 0x10001334, 8)` | `(unique, 0x1000132c, 8), (register, 0x40b8, 8)` | Integer addition |
| 472 | `0x77c84c` | **CAST** | `(unique, 0x1000132c, 8)` | `(unique, 0x10000ec1, 8)` | Type cast without changing bit representation |
| 473 | `0x77c84c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001334, 8)` | Type cast without changing bit representation |
| 474 | `0x77c850` | **CALL** | `` | `(ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 475 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x77c850` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x77c854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 492 | `0x77c854` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x77c854` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x100005a3, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x77c854` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(unique, 0x10000c00, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x77c854` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ed9, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x77c85c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 497 | `0x77c860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 498 | `0x77c860` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x77c860` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(unique, 0x100005c3, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x77c860` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c18, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x77c864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 502 | `0x77c864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x77c868` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000133c, 1), (const, 0x7, 1)` | Bitwise AND |
| 504 | `0x77c868` | **CAST** | `(unique, 0x1000133c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 505 | `0x77c86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 506 | `0x77c870` | **CBRANCH** | `` | `(ram, 0x77c87c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x77c874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 508 | `0x77c878` | **CBRANCH** | `` | `(ram, 0x77c8ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 509 | `0x77c87c` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x77c87c` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x100005db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x77c87c` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0x10000c28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x77c87c` | **PTRSUB** | `(unique, 0x10001051, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x77c87c` | **PTRSUB** | `(unique, 0x10001111, 8)` | `(unique, 0x10001051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x77c87c` | **INT_ADD** | `(unique, 0x10001345, 8)` | `(unique, 0x1000133d, 8), (register, 0x40d8, 8)` | Integer addition |
| 515 | `0x77c87c` | **CAST** | `(unique, 0x1000133d, 8)` | `(unique, 0x10001111, 8)` | Type cast without changing bit representation |
| 516 | `0x77c87c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001345, 8)` | Type cast without changing bit representation |
| 517 | `0x77c888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000134d, 8)` | Store value to memory address |
| 518 | `0x77c888` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x77c888` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005fb, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x77c888` | **CAST** | `(unique, 0x1000134d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 521 | `0x77c88c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8)` | Direct function call |
| 522 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x77c88c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x77c890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x77c890` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x77c890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x77c894` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x77c894` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x77c894` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x77c894` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0x10000c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x77c894` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(unique, 0x10000ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x77c894` | **INT_ADD** | `(unique, 0x1000135d, 8)` | `(unique, 0x10001355, 8), (register, 0x40b8, 8)` | Integer addition |
| 547 | `0x77c894` | **CAST** | `(unique, 0x10001355, 8)` | `(unique, 0x10001061, 8)` | Type cast without changing bit representation |
| 548 | `0x77c894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000135d, 8)` | Type cast without changing bit representation |
| 549 | `0x77c898` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x77c898` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x77c898` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x77c898` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000c58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x77c898` | **PTRSUB** | `(unique, 0x10001079, 8)` | `(unique, 0x10000f09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x77c898` | **INT_ADD** | `(unique, 0x1000136d, 8)` | `(unique, 0x10001365, 8), (register, 0x40b8, 8)` | Integer addition |
| 555 | `0x77c898` | **CAST** | `(unique, 0x10001365, 8)` | `(unique, 0x10001079, 8)` | Type cast without changing bit representation |
| 556 | `0x77c898` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000136d, 8)` | Type cast without changing bit representation |
| 557 | `0x77c89c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x77c89c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x77c89c` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x77c89c` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0x10000c68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x77c89c` | **PTRSUB** | `(unique, 0x10001091, 8)` | `(unique, 0x10000f19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x77c89c` | **INT_ADD** | `(unique, 0x1000137d, 8)` | `(unique, 0x10001375, 8), (register, 0x40b8, 8)` | Integer addition |
| 563 | `0x77c89c` | **CAST** | `(unique, 0x10001375, 8)` | `(unique, 0x10001091, 8)` | Type cast without changing bit representation |
| 564 | `0x77c89c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000137d, 8)` | Type cast without changing bit representation |
| 565 | `0x77c8a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x77c8a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 567 | `0x77c8ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 568 | `0x77c8ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001281, 8), (unique, 0x10001289, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x77c8ac` | **COPY** | `(unique, 0x10001281, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 570 | `0x77c8ac` | **COPY** | `(unique, 0x10001289, 8)` | `(unique, 0x10001385, 8)` | Direct copy/assignment of a value |
| 571 | `0x77c8ac` | **CAST** | `(unique, 0x10001385, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 572 | `0x77c8b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f29, 8)` | Load value from memory address |
| 573 | `0x77c8b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 574 | `0x77c8b0` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x77c8b0` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x77c8b0` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x77c8b0` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x77c8b0` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(unique, 0x10000c78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x77c8b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c80, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x77c8b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x77c8b4` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x77c8b4` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x77c8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x77c8b8` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x77c8b8` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x77c8b8` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(unique, 0x10000ca0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x77c8b8` | **PTRSUB** | `(unique, 0x100010a1, 8)` | `(unique, 0x10000f41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x77c8b8` | **PTRSUB** | `(unique, 0x10001121, 8)` | `(unique, 0x100010a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x77c8b8` | **INT_ADD** | `(unique, 0x10001395, 8)` | `(unique, 0x1000138d, 8), (register, 0x40e0, 8)` | Integer addition |
| 590 | `0x77c8b8` | **CAST** | `(unique, 0x1000138d, 8)` | `(unique, 0x10001121, 8)` | Type cast without changing bit representation |
| 591 | `0x77c8b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001395, 8)` | Type cast without changing bit representation |
| 592 | `0x77c8bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 593 | `0x77c8c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 594 | `0x77c8c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 595 | `0x77c8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 596 | `0x77c8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 597 | `0x77c8c8` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x77c8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 599 | `0x77c8cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x77c8d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 601 | `0x77c8d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x77c8d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000139d, 1), (const, 0x7, 1)` | Bitwise AND |
| 603 | `0x77c8d4` | **CAST** | `(unique, 0x1000139d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 604 | `0x77c8d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 605 | `0x77c8dc` | **CBRANCH** | `` | `(ram, 0x77c8ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 606 | `0x77c8e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 607 | `0x77c8e4` | **INT_ADD** | `(unique, 0x100006c3, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 608 | `0x77c8e4` | **PTRADD** | `(unique, 0x100006cb, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x77c8e4` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006cb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x77c8e4` | **INT_ADD** | `(unique, 0x100013a6, 8)` | `(unique, 0x1000139e, 8), (unique, 0x100006c3, 8)` | Integer addition |
| 611 | `0x77c8e4` | **CAST** | `(unique, 0x1000139e, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 612 | `0x77c8e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100013a6, 8)` | Type cast without changing bit representation |
| 613 | `0x77c8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 614 | `0x77c8e8` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x77c8e8` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x100006e3, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x77c8e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cb8, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x77c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x77c8f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 634 | `0x77c8f0` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x77c8f0` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000703, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x77c8f0` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000cd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x77c8f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f51, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x77c8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 639 | `0x77c8f4` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x77c8f4` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x77c8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ce0, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x77c8f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 643 | `0x77c8f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x77c8fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013ae, 1), (const, 0x7, 1)` | Bitwise AND |
| 645 | `0x77c8fc` | **CAST** | `(unique, 0x100013ae, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 646 | `0x77c900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 647 | `0x77c904` | **CBRANCH** | `` | `(ram, 0x77c930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 648 | `0x77c908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 649 | `0x77c908` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x77c908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072b, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x77c90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x77c90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x77c910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 654 | `0x77c910` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x77c910` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x77c910` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(unique, 0x10000cf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x77c910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f69, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x77c914` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100013af, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 659 | `0x77c914` | **CAST** | `(unique, 0x100013af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 660 | `0x77c918` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000020e, 8), (const, 0x1e, 8)` | Left bit shift |
| 661 | `0x77c918` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x100013b7, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 662 | `0x77c918` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x100001c3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 663 | `0x77c918` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 664 | `0x77c918` | **INT_AND** | `(unique, 0x100001c3, 8)` | `(unique, 0x100013bf, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 665 | `0x77c918` | **INT_AND** | `(unique, 0x1000020e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 666 | `0x77c918` | **CAST** | `(unique, 0x100013b7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 667 | `0x77c918` | **CAST** | `(unique, 0x100013bf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 668 | `0x77c91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013c7, 8)` | Store value to memory address |
| 669 | `0x77c91c` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x77c91c` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x77c91c` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(unique, 0x10000d08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x77c91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f79, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x77c91c` | **CAST** | `(unique, 0x100013c7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 674 | `0x77c920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 675 | `0x77c920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x77c924` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100013cf, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 677 | `0x77c924` | **CAST** | `(unique, 0x100013cf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 678 | `0x77c928` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000022e, 8), (const, 0x1f, 8)` | Left bit shift |
| 679 | `0x77c928` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 680 | `0x77c928` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000236, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 681 | `0x77c928` | **INT_AND** | `(unique, 0x1000022e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 682 | `0x77c928` | **INT_AND** | `(unique, 0x10000236, 8)` | `(unique, 0x100013d7, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 683 | `0x77c928` | **CAST** | `(unique, 0x100013d7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 684 | `0x77c92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013df, 8)` | Store value to memory address |
| 685 | `0x77c92c` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x77c92c` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(unique, 0x1000076b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x77c92c` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(unique, 0x10000d18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x77c92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f89, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x77c92c` | **CAST** | `(unique, 0x100013df, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 690 | `0x77c930` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 691 | `0x77c930` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x77c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x77c934` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2c, 8)` | Integer addition |
| 709 | `0x77c938` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer addition |
| 710 | `0x77c93c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 711 | `0x77c940` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0xc, 8)` | Integer addition |
| 712 | `0x77c944` | **CBRANCH** | `` | `(ram, 0x77c81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 713 | `0x77c948` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 714 | `0x77c948` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x77c948` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(unique, 0x1000077b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x77c948` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(unique, 0x10000d28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x77c948` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f99, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x77c950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 719 | `0x77c954` | **CBRANCH** | `` | `(ram, 0x77ca34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 720 | `0x77c95c` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x77c95c` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 722 | `0x77c960` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 723 | `0x77c960` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x77c964` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x77c964` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 726 | `0x77c968` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 727 | `0x77c968` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 728 | `0x77c96c` | **CALLOTHER** | `(unique, 0x100013e8, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 729 | `0x77c96c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100013e8, 4)` | Type cast without changing bit representation |
| 730 | `0x77c974` | **CALLOTHER** | `(unique, 0x100013ec, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 731 | `0x77c974` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100013ec, 4)` | Type cast without changing bit representation |
| 732 | `0x77c980` | **CALLOTHER** | `(unique, 0x100013f0, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 733 | `0x77c980` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100013f0, 4)` | Type cast without changing bit representation |
| 734 | `0x77c988` | **CALLOTHER** | `(unique, 0x100013f4, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 735 | `0x77c988` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100013f4, 4)` | Type cast without changing bit representation |
| 736 | `0x77c994` | **CALLOTHER** | `(unique, 0x100013f8, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 737 | `0x77c994` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100013f8, 4)` | Type cast without changing bit representation |
| 738 | `0x77c99c` | **CALLOTHER** | `(unique, 0x100013fc, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 739 | `0x77c99c` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100013fc, 4)` | Type cast without changing bit representation |
| 740 | `0x77c9a8` | **CALLOTHER** | `(unique, 0x10001400, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 741 | `0x77c9a8` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10001400, 4)` | Type cast without changing bit representation |
| 742 | `0x77c9b0` | **CALLOTHER** | `(unique, 0x10001404, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xfffffffff...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 743 | `0x77c9b0` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10001404, 4)` | Type cast without changing bit representation |
| 744 | `0x77c9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 745 | `0x77c9b8` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x77c9b8` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x77c9b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000078b, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x77c9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 749 | `0x77c9bc` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x77c9bc` | **PTRADD** | `(unique, 0x10000d40, 8)` | `(unique, 0x100007a3, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x77c9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d40, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x77c9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 753 | `0x77c9c0` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x77c9c0` | **PTRADD** | `(unique, 0x10000d50, 8)` | `(unique, 0x100007b3, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x77c9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d50, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x77c9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 757 | `0x77c9c4` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x77c9c4` | **PTRADD** | `(unique, 0x10000d60, 8)` | `(unique, 0x100007c3, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x77c9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d60, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x77c9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e3, 8), (register, 0x5080, 4)` | Store value to memory address |
| 761 | `0x77c9c8` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x77c9c8` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x77c9c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007d3, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x77c9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 765 | `0x77c9cc` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x77c9cc` | **PTRADD** | `(unique, 0x10000d78, 8)` | `(unique, 0x100007eb, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x77c9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x77c9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 769 | `0x77c9d0` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x77c9d0` | **PTRADD** | `(unique, 0x10000d88, 8)` | `(unique, 0x100007fb, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x77c9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d88, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x77c9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 773 | `0x77c9d4` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x77c9d4` | **PTRADD** | `(unique, 0x10000d98, 8)` | `(unique, 0x1000080b, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x77c9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x77c9dc` | **BRANCH** | `` | `(ram, 0x77ca9c, 1)` | Unconditional jump to target address |
| 777 | `0x77c9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 778 | `0x77c9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x77c9e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 780 | `0x77c9e4` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x77c9e4` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x77c9e4` | **PTRSUB** | `(unique, 0x10000fa9, 8)` | `(unique, 0x10000da8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x77c9e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fa9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x77c9ec` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 785 | `0x77c9f4` | **INT_SLESS** | `(unique, 0x1000114c, 1)` | `(const, 0x0, 4), (unique, 0x10000a4c, 4)` | Signed integer less-than (<) |
| 786 | `0x77c9f4` | **CBRANCH** | `` | `(ram, 0x77ca9c, 1), (unique, 0x1000114c, 1)` | Conditional branch based on boolean condition |
| 787 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x1000114a, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x1000114d, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001151, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001159, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001161, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001169, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001171, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001179, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001181, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001189, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001191, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001195, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x10001199, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x1000119d, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x100011a1, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x100011a5, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x100011a9, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x77c9f4` | **MULTIEQUAL** | `(unique, 0x100011ad, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x77c9f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000114a, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 806 | `0x77c9fc` | **CBRANCH** | `` | `(ram, 0x77ca9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 807 | `0x77ca04` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 808 | `0x77ca04` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x77ca08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013e7, 1), (const, 0x7, 1)` | Bitwise AND |
| 810 | `0x77ca08` | **CAST** | `(unique, 0x100013e7, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 811 | `0x77ca0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 812 | `0x77ca10` | **CBRANCH** | `` | `(ram, 0x77ca24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 813 | `0x77ca14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 814 | `0x77ca14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x77ca18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 816 | `0x77ca18` | **CBRANCH** | `` | `(ram, 0x77ca24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 817 | `0x77ca1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 818 | `0x77ca1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x77ca20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 820 | `0x77ca20` | **CBRANCH** | `` | `(ram, 0x77ca44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 821 | `0x77ca2c` | **COPY** | `(unique, 0x1000017d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 822 | `0x77ca30` | **BRANCH** | `` | `(ram, 0x77cabc, 1)` | Unconditional jump to target address |
| 823 | `0x77ca44` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 824 | `0x77ca4c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 825 | `0x77ca4c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000a4c, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x77ca4c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10001151, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10001159, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001161, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001169, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10001171, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10001179, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10001181, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10001189, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001191, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001195, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001199, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000119d, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100011a1, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100011a5, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100011a9, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x77ca4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100011ad, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x77ca50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000863, 8)` | Load value from memory address |
| 844 | `0x77ca50` | **PTRADD** | `(unique, 0x10000853, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x77ca50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000853, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x77ca50` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x77ca54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 848 | `0x77ca58` | **CBRANCH** | `` | `(ram, 0x77ca90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 849 | `0x77ca5c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 850 | `0x77ca64` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4098, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 851 | `0x77ca64` | **CBRANCH** | `` | `(ram, 0x77ca90, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 852 | `0x77ca68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 853 | `0x77ca6c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x77ca70` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4098, 4)` | Integer subtraction |
| 855 | `0x77ca70` | **COPY** | `(unique, 0x10001291, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 856 | `0x77ca74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001291, 8), (unique, 0x10001299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x77ca74` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x77ca74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x77ca74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x77ca7c` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 876 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x77ca80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 893 | `0x77ca88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 894 | `0x77ca88` | **CBRANCH** | `` | `(ram, 0x77ca74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 895 | `0x77ca88` | **COPY** | `(unique, 0x10001299, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 896 | `0x77ca8c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 897 | `0x77ca90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 898 | `0x77ca90` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x77ca90` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x77ca90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x77ca98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 917 | `0x77ca98` | **CBRANCH** | `` | `(ram, 0x77ca4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 918 | `0x77ca9c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000114d, 4), (unique, 0x1000114d, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x77ca9c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000a4c, 4), (unique, 0x10000a4c, 4), (register, 0x40d0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x10001151, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x10001159, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x10001161, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x10001169, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x10001171, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (unique, 0x10001179, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10001181, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x10001189, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (unique, 0x10001191, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (unique, 0x10001195, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (unique, 0x10001199, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (unique, 0x1000119d, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5080, 4), (unique, 0x100011a1, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x50a0, 4), (unique, 0x100011a5, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x50c0, 4), (unique, 0x100011a9, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x77ca9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x50e0, 4), (unique, 0x100011ad, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x77caa0` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 937 | `0x77caa8` | **INT_SLESS** | `(unique, 0x1000018a, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 938 | `0x77caac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 939 | `0x77caac` | **CBRANCH** | `` | `(ram, 0x77cab8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 940 | `0x77cab4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 941 | `0x77cab4` | **CBRANCH** | `` | `(ram, 0x77cccc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 942 | `0x77cabc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000a4c, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x77cabc` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x1000017d, 1), (unique, 0x5a00, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x77cabc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000114d, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10001151, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10001159, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001161, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001169, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10001171, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10001179, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10001181, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10001189, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001191, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001195, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001199, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000119d, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100011a1, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100011a5, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100011a9, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x77cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100011ad, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x77cac4` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10001408, 8), (register, 0x4008, 8)` | Direct function call |
| 962 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x77cac4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x77cac4` | **CAST** | `(unique, 0x10001408, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 979 | `0x77cac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 980 | `0x77cac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x77cacc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001410, 1), (const, 0x7, 1)` | Bitwise AND |
| 982 | `0x77cacc` | **CAST** | `(unique, 0x10001410, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 983 | `0x77cad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 984 | `0x77cad4` | **CBRANCH** | `` | `(ram, 0x77cae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 985 | `0x77cae0` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10001411, 8), (unique, 0x10001419, 8)` | Direct function call |
| 986 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x77cae0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x77cae0` | **CAST** | `(unique, 0x10001411, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1003 | `0x77cae0` | **CAST** | `(unique, 0x10001419, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1004 | `0x77cae4` | **CBRANCH** | `` | `(ram, 0x77cb08, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x77cae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x77cae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1022 | `0x77caec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001421, 1), (const, 0x7, 1)` | Bitwise AND |
| 1023 | `0x77caec` | **CAST** | `(unique, 0x10001421, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1024 | `0x77caf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1025 | `0x77caf4` | **CBRANCH** | `` | `(ram, 0x77cb14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x77caf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 1027 | `0x77cafc` | **CBRANCH** | `` | `(ram, 0x77cb08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x77cb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1029 | `0x77cb00` | **PTRADD** | `(unique, 0x10000883, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x77cb00` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x77cb00` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x77cb00` | **INT_ADD** | `(unique, 0x1000142a, 8)` | `(unique, 0x10001422, 8), (const, 0x4, 8)` | Integer addition |
| 1033 | `0x77cb00` | **CAST** | `(unique, 0x10001422, 8)` | `(unique, 0x10000db8, 8)` | Type cast without changing bit representation |
| 1034 | `0x77cb00` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000142a, 8)` | Type cast without changing bit representation |
| 1035 | `0x77cb04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1036 | `0x77cb04` | **CBRANCH** | `` | `(ram, 0x77cb14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x77cb04` | **INT_RIGHT** | `(unique, 0x100001f3, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1038 | `0x77cb04` | **INT_AND** | `(unique, 0x100001f4, 1)` | `(unique, 0x100001f3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1039 | `0x77cb08` | **CBRANCH** | `` | `(ram, 0x77cccc, 1), (unique, 0x1000018a, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x77cb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1041 | `0x77cb14` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x77cb14` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(unique, 0x1000089b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x77cb14` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x10000dc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x77cb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fb9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x77cb18` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001432, 8), (const, 0x1000, 8)` | Bitwise OR |
| 1046 | `0x77cb18` | **CAST** | `(unique, 0x10001432, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1047 | `0x77cb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000143a, 8)` | Store value to memory address |
| 1048 | `0x77cb1c` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x77cb1c` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x77cb1c` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0x10000dd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x77cb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fc9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x77cb1c` | **CAST** | `(unique, 0x1000143a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1053 | `0x77cb24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1054 | `0x77cb24` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x77cb28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001442, 1), (const, 0x7, 1)` | Bitwise AND |
| 1056 | `0x77cb28` | **CAST** | `(unique, 0x10001442, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1057 | `0x77cb2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1058 | `0x77cb30` | **CBRANCH** | `` | `(ram, 0x77cccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x77cb34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1060 | `0x77cb34` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x77cb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c3, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x77cb38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1063 | `0x77cb38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x77cb40` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1065 | `0x77cb40` | **CBRANCH** | `` | `(ram, 0x77cccc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x77cb68` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1067 | `0x77cb6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x77cb70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x77cb74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x77cb80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1071 | `0x77cb80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x77cb80` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x77cb80` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x77cb80` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x77cb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x77cb80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x77cb84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1093 | `0x77cb88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1094 | `0x77cb88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x77cb8c` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 1096 | `0x77cb8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1097 | `0x77cb8c` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x77cb8c` | **INT_ADD** | `(unique, 0x1000144b, 8)` | `(unique, 0x10001443, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 1099 | `0x77cb8c` | **CAST** | `(unique, 0x10001443, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| 1100 | `0x77cb8c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000144b, 8)` | Type cast without changing bit representation |
| 1101 | `0x77cb90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1102 | `0x77cb90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x77cb94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1104 | `0x77cb98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1105 | `0x77cb9c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1106 | `0x77cba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1107 | `0x77cba0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1108 | `0x77cba4` | **CALLOTHER** | `(unique, 0x10001453, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1109 | `0x77cba4` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x10001453, 4)` | Type cast without changing bit representation |
| 1110 | `0x77cba8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1111 | `0x77cbac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1112 | `0x77cbb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1113 | `0x77cbb4` | **CBRANCH** | `` | `(ram, 0x77ccb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x77cbc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (unique, 0x1000019b, 4)` | Direct function call |
| 1115 | `0x77cbc0` | **SUBPIECE** | `(unique, 0x1000019b, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1116 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x77cbc0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x77cbc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1133 | `0x77cbc4` | **CBRANCH** | `` | `(ram, 0x77ccb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x77cbc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000933, 8)` | Load value from memory address |
| 1135 | `0x77cbc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x77cbc8` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x77cbd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100002ab, 8), (register, 0x4008, 4)` | Direct function call |
| 1138 | `0x77cbd0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1139 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x77cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x77cbd0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x77cbd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 1157 | `0x77cbd8` | **CBRANCH** | `` | `(ram, 0x77ccb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x77cbdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000943, 8)` | Load value from memory address |
| 1159 | `0x77cbdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x77cbdc` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x77cbe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 1162 | `0x77cbe4` | **CBRANCH** | `` | `(ram, 0x77ccb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x77cbf0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 1164 | `0x77cbf0` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1165 | `0x77cbfc` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x40d0, 8), (register, 0x40c0, 8)` | Direct function call |
| 1166 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x77cbfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x77cc00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1183 | `0x77cc00` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x77cc00` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x77cc00` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x77cc00` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(unique, 0x10000fd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x77cc00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x77cc04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8)` | Load value from memory address |
| 1189 | `0x77cc04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1190 | `0x77cc04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x77cc04` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x77cc04` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x77cc04` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x1000096b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x77cc04` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x77cc04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e08, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x77cc08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1197 | `0x77cc08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x77cc0c` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001231, 8)` | `(unique, 0x1000098b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(unique, 0x10001231, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(unique, 0x10001239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(unique, 0x10001241, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001251, 8)` | `(unique, 0x1000098b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001259, 8)` | `(unique, 0x10001251, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(unique, 0x10001259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x77cc0c` | **PTRSUB** | `(unique, 0x10001269, 8)` | `(unique, 0x10001261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x77cc0c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001249, 8)` | Load value from memory address |
| 1208 | `0x77cc0c` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10001269, 8)` | Load value from memory address |
| 1209 | `0x77cc10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1210 | `0x77cc10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1211 | `0x77cc10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x77cc10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x77cc18` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1214 | `0x77cc20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1215 | `0x77cc24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1216 | `0x77cc24` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x77cc24` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x77cc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e28, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x77cc28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1220 | `0x77cc28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1221 | `0x77cc2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1222 | `0x77cc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x77cc30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1224 | `0x77cc34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x1000019b, 4)` | Unsigned integer less-than (<) |
| 1225 | `0x77cc38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1226 | `0x77cc38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1227 | `0x77cc3c` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x77cc3c` | **PTRSUB** | `(unique, 0x10001279, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x77cc3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001271, 8)` | Load value from memory address |
| 1230 | `0x77cc3c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001279, 8)` | Load value from memory address |
| 1231 | `0x77cc40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1232 | `0x77cc40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x77cc44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1234 | `0x77cc48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e38, 8)` | Load value from memory address |
| 1235 | `0x77cc48` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x77cc48` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x77cc48` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x77cc48` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(unique, 0x100009d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x77cc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e40, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x77cc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1241 | `0x77cc4c` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x77cc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009eb, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x77cc50` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10001457, 4), (unique, 0x1000145b, 4)` | Floating-point multiplication |
| 1244 | `0x77cc50` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x1000145f, 4), (unique, 0x10001463, 4)` | Floating-point multiplication |
| 1245 | `0x77cc50` | **CAST** | `(unique, 0x10001457, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 1246 | `0x77cc50` | **CAST** | `(unique, 0x1000145b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1247 | `0x77cc50` | **CAST** | `(unique, 0x1000145f, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 1248 | `0x77cc50` | **CAST** | `(unique, 0x10001463, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1249 | `0x77cc54` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1250 | `0x77cc58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1251 | `0x77cc58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1252 | `0x77cc60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1253 | `0x77cc64` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1254 | `0x77cc68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1255 | `0x77cc68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x77cc70` | **CALLOTHER** | `(unique, 0x10001467, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3e99999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1257 | `0x77cc70` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001467, 4)` | Type cast without changing bit representation |
| 1258 | `0x77cc78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1259 | `0x77cc7c` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x10000201, 4), (const, 0x3, 4)` | Left bit shift |
| 1260 | `0x77cc7c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1261 | `0x77cc7c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xe0f0d, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1262 | `0x77cc7c` | **INT_AND** | `(unique, 0x10000201, 4)` | `(unique, 0x1000019b, 4), (const, 0x3, 4)` | Bitwise AND |
| 1263 | `0x77cc7c` | **SUBPIECE** | `(unique, 0x50400, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x77cc84` | **CALLOTHER** | `(unique, 0x1000146b, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1265 | `0x77cc84` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000146b, 4)` | Type cast without changing bit representation |
| 1266 | `0x77cc88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 1267 | `0x77cc8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x77cc8c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 1269 | `0x77cc8c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x50400, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x77cc94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1271 | `0x77cc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 1272 | `0x77cc98` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x77cc98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a03, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x77cca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1275 | `0x77cca4` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x40d0, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 1276 | `0x77cca4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5600, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x77cca4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 1278 | `0x77cca4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x77cca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1b, 8), (const, 0x3c, 1)` | Store value to memory address |
| 1280 | `0x77cca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x77cca8` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x77ccac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2b, 8), (const, 0x3c, 1)` | Store value to memory address |
| 1283 | `0x77ccac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x77ccac` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x77ccb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1286 | `0x77ccb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x77ccb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 1288 | `0x77ccb8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x77ccb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x77ccbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x77ccc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 1307 | `0x77ccc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1308 | `0x77ccc8` | **CBRANCH** | `` | `(ram, 0x77cb80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x77cccc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x77ccf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1311 | `0x77ccf8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1312 | `0x77ccf8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1313 | `0x77ccf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_d0 | (unique, 0x1000029b, 8) | ? | — | 6155 | 7768 | 1613 |
| local_d0 | (unique, 0x10000a70, 8) | ? | — | 6127 | 7498 | 1371 |
| local_d0 | (unique, 0x10001171, 8) | ? | — | 6143 | 7740 | 1597 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6120 | 6120 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6120 | 6155 | 35 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6121 | 6155 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6121 | 6122 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6122 | 6154 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6123 | 7498 | 1375 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6123 | 6124 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6124 | 6153 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6125 | 6153 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6125 | 6126 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6126 | 7498 | 1372 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6127 | 6152 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6147 | 7740 | 1593 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6128 | 6147 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6128 | 6145 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6129 | 6145 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6145 | 6146 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6118 | 7740 | 1622 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6141 | 6144 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6130 | 6141 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6130 | 6142 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6142 | 6144 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6143 | 6150 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6131 | 6150 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6131 | 6149 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6132 | 6149 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6140 | 6149 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6133 | 6140 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6133 | 6138 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6134 | 6138 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6135 | 6138 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6138 | 6140 | 2 |
| local_e0 | (unique, 0x1000028b, 8) | ? | — | 6079 | 7754 | 1675 |
| local_e0 | (unique, 0x10000a60, 8) | ? | — | 6051 | 7496 | 1445 |
| local_e0 | (unique, 0x10001161, 8) | ? | — | 6067 | 7738 | 1671 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6044 | 6044 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6044 | 6079 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6045 | 6079 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6045 | 6046 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6046 | 6078 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6047 | 7496 | 1449 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6047 | 6048 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6048 | 6077 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6049 | 6077 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6049 | 6050 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6050 | 7496 | 1446 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6051 | 6076 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6071 | 7738 | 1667 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6052 | 6071 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6052 | 6069 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6053 | 6069 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6069 | 6070 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6042 | 7738 | 1696 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6065 | 6068 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6054 | 6065 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6054 | 6066 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6066 | 6068 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6067 | 6074 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6055 | 6074 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6055 | 6073 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6056 | 6073 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6064 | 6073 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6057 | 6064 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6057 | 6062 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6058 | 6062 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6059 | 6062 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6062 | 6064 | 2 |
| local_f0 | (unique, 0x10000a50, 8) | ? | — | 5979 | 7494 | 1515 |
| local_f0 | (unique, 0x10001151, 8) | ? | — | 5995 | 7736 | 1741 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1817 | 6006 | 4189 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5973 | 5974 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5974 | 6006 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5975 | 7494 | 1519 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5975 | 5976 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5976 | 6005 | 29 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5977 | 6005 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5977 | 5978 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5978 | 7494 | 1516 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5979 | 6004 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5999 | 7736 | 1737 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5980 | 5999 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5980 | 5997 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5981 | 5997 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5997 | 5998 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5995 | 7736 | 1741 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5993 | 5996 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5982 | 5993 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5982 | 5994 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5994 | 5996 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5995 | 6002 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5983 | 6002 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5983 | 6001 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5984 | 6001 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5992 | 6001 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5985 | 5992 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5985 | 5990 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5986 | 5990 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5987 | 5990 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 5990 | 5992 | 2 |
| local_f4 | (unique, 0x34700, 4) | ? | — | 2195 | 5694 | 3499 |
| local_f4 | (unique, 0x34700, 4) | ? | — | 1392 | 2195 | 803 |
| local_f4 | (unique, 0x78c00, 4) | ? | — | 1610 | 5697 | 4087 |
| local_f4 | (unique, 0x10000a4c, 4) | ? | — | 1684 | 7493 | 5809 |
| local_f4 | (register, 0x4000, 4) | ? | — | 1737 | 7493 | 5756 |
| local_f4 | (register, 0x40d0, 4) | ? | — | 1189 | 5694 | 4505 |
| local_f4 | (register, 0x40d0, 4) | ? | — | 2806 | 5691 | 2885 |
| local_f4 | (register, 0x40d0, 4) | ? | — | 5691 | 5693 | 2 |
| local_f4 | (register, 0x40d0, 4) | ? | — | 5691 | 5694 | 3 |
| local_f4 | (register, 0x40d0, 4) | ? | — | 865 | 7726 | 6861 |
| local_f4 | (register, 0x40d0, 4) | ? | — | 1661 | 5699 | 4038 |
| local_f4 | (register, 0x40d0, 4) | ? | — | 1610 | 5699 | 4089 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 266 | 7493 | 7227 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 135 | 6446 | 6311 |
| local_a0 | (unique, 0x10000aa0, 4) | ? | — | 6418 | 7506 | 1088 |
| local_a0 | (unique, 0x100011a1, 4) | ? | — | 6434 | 7748 | 1314 |
| local_a0 | (register, 0x5080, 4) | ? | — | 843 | 7851 | 7008 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6411 | 6411 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6411 | 6446 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6412 | 6446 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6412 | 6413 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6413 | 6445 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6414 | 7506 | 1092 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6414 | 6415 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6415 | 6444 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6416 | 6444 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6416 | 6417 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6417 | 7506 | 1089 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6418 | 6443 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6438 | 7748 | 1310 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6419 | 6438 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6419 | 6436 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6420 | 6436 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6436 | 6437 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 804 | 7748 | 6944 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6432 | 6435 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6421 | 6432 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6421 | 6433 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6433 | 6435 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6434 | 6441 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6422 | 6441 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6422 | 6440 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6423 | 6440 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6431 | 6440 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6424 | 6431 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6424 | 6429 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6425 | 6429 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6426 | 6429 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6429 | 6431 | 2 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 115 | 6300 | 6185 |
| local_b0 | (unique, 0x10000a90, 4) | ? | — | 6272 | 7502 | 1230 |
| local_b0 | (unique, 0x10001191, 4) | ? | — | 6288 | 7744 | 1456 |
| local_b0 | (register, 0x5000, 4) | ? | — | 835 | 7847 | 7012 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6265 | 6265 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6265 | 6300 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6266 | 6300 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6266 | 6267 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6267 | 6299 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6268 | 7502 | 1234 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6268 | 6269 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6269 | 6298 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6270 | 6298 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6270 | 6271 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6271 | 7502 | 1231 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6272 | 6297 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6292 | 7744 | 1452 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6273 | 6292 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6273 | 6290 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6274 | 6290 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6290 | 6291 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 768 | 7744 | 6976 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6286 | 6289 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6275 | 6286 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6275 | 6287 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6287 | 6289 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6288 | 6295 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6276 | 6295 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6276 | 6294 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6277 | 6294 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6285 | 6294 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6278 | 6285 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6278 | 6283 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6279 | 6283 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6280 | 6283 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6283 | 6285 | 2 |
| local_c0 | (unique, 0x10000a80, 8) | ? | — | 6201 | 7500 | 1299 |
| local_c0 | (unique, 0x10001181, 8) | ? | — | 6217 | 7742 | 1525 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1814 | 6228 | 4414 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6195 | 6196 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6196 | 6228 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6197 | 7500 | 1303 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6197 | 6198 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6198 | 6227 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6199 | 6227 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6199 | 6200 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6200 | 7500 | 1300 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6201 | 6226 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6221 | 7742 | 1521 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6202 | 6221 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6202 | 6219 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6203 | 6219 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6219 | 6220 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6217 | 7742 | 1525 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6215 | 6218 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6204 | 6215 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6204 | 6216 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6216 | 6218 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6217 | 6224 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6205 | 6224 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6205 | 6223 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6206 | 6223 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6214 | 6223 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6207 | 6214 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6207 | 6212 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6208 | 6212 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6209 | 6212 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 6212 | 6214 | 2 |
| local_c8 | (unique, 0x100002a3, 8) | ? | — | 6193 | 7777 | 1584 |
| local_c8 | (unique, 0x10000a78, 8) | ? | — | 6165 | 7499 | 1334 |
| local_c8 | (unique, 0x10001179, 8) | ? | — | 6181 | 7741 | 1560 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6158 | 6158 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6158 | 6193 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6159 | 6193 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6159 | 6160 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6160 | 6192 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6161 | 7499 | 1338 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6161 | 6162 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6162 | 6191 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6163 | 6191 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6163 | 6164 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6164 | 7499 | 1335 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6165 | 6190 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6185 | 7741 | 1556 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6166 | 6185 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6166 | 6183 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6167 | 6183 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6183 | 6184 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6156 | 7741 | 1585 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6179 | 6182 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6168 | 6179 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6168 | 6180 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6180 | 6182 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6181 | 6188 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6169 | 6188 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6169 | 6187 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6170 | 6187 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6178 | 6187 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6171 | 6178 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6171 | 6176 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6172 | 6176 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6173 | 6176 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6176 | 6178 | 2 |
| local_94 | (unique, 0x48f00, 4) | ? | — | 150 | 6555 | 6405 |
| local_94 | (unique, 0x10000aac, 4) | ? | — | 6527 | 7509 | 982 |
| local_94 | (unique, 0x100011ad, 4) | ? | — | 6543 | 7751 | 1208 |
| local_94 | (register, 0x50e0, 4) | ? | — | 849 | 7854 | 7005 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6520 | 6520 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6520 | 6555 | 35 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6521 | 6555 | 34 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6521 | 6522 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6522 | 6554 | 32 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6523 | 7509 | 986 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6523 | 6524 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6524 | 6553 | 29 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6525 | 6553 | 28 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6525 | 6526 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6526 | 7509 | 983 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6527 | 6552 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6547 | 7751 | 1204 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6528 | 6547 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6528 | 6545 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6529 | 6545 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6545 | 6546 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 829 | 7751 | 6922 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6541 | 6544 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6530 | 6541 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6530 | 6542 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6542 | 6544 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6543 | 6550 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6531 | 6550 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6531 | 6549 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6532 | 6549 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6540 | 6549 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6533 | 6540 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6533 | 6538 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6534 | 6538 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6535 | 6538 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6538 | 6540 | 2 |
| local_98 | (unique, 0x48f00, 4) | ? | — | 145 | 6519 | 6374 |
| local_98 | (unique, 0x10000aa8, 4) | ? | — | 6491 | 7508 | 1017 |
| local_98 | (unique, 0x100011a9, 4) | ? | — | 6507 | 7750 | 1243 |
| local_98 | (register, 0x50c0, 4) | ? | — | 847 | 7853 | 7006 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6484 | 6484 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6484 | 6519 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6485 | 6519 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6485 | 6486 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6486 | 6518 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6487 | 7508 | 1021 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6487 | 6488 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6488 | 6517 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6489 | 6517 | 28 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6489 | 6490 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6490 | 7508 | 1018 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6491 | 6516 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6511 | 7750 | 1239 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6492 | 6511 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6492 | 6509 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6493 | 6509 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6509 | 6510 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 822 | 7750 | 6928 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6505 | 6508 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6494 | 6505 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6494 | 6506 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6506 | 6508 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6507 | 6514 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6495 | 6514 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6495 | 6513 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6496 | 6513 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6504 | 6513 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6497 | 6504 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6497 | 6502 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6498 | 6502 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6499 | 6502 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6502 | 6504 | 2 |
| local_9c | (unique, 0x48f00, 4) | ? | — | 140 | 6482 | 6342 |
| local_9c | (unique, 0x10000aa4, 4) | ? | — | 6454 | 7507 | 1053 |
| local_9c | (unique, 0x100011a5, 4) | ? | — | 6470 | 7749 | 1279 |
| local_9c | (register, 0x50a0, 4) | ? | — | 845 | 7852 | 7007 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6447 | 6447 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6447 | 6482 | 35 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6448 | 6482 | 34 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6448 | 6449 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6449 | 6481 | 32 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6450 | 7507 | 1057 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6450 | 6451 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6451 | 6480 | 29 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6452 | 6480 | 28 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6452 | 6453 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6453 | 7507 | 1054 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6454 | 6479 | 25 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6474 | 7749 | 1275 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6455 | 6474 | 19 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6455 | 6472 | 17 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6456 | 6472 | 16 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6472 | 6473 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 811 | 7749 | 6938 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6468 | 6471 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6457 | 6468 | 11 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6457 | 6469 | 12 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6469 | 6471 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6470 | 6477 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6458 | 6477 | 19 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6458 | 6476 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6459 | 6476 | 17 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6467 | 6476 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6460 | 6467 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6460 | 6465 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6461 | 6465 | 4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6462 | 6465 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6465 | 6467 | 2 |
| fVar34 | (register, 0x5060, 4) | ? | — | 1223 | 1254 | 31 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1206 | 1243 | 37 |
| fVar35 | (register, 0x5080, 4) | ? | — | 476 | 539 | 63 |
| this | (register, 0x4000, 8) | ? | — | 7251 | 7858 | 607 |
| uVar32 | (register, 0x5044, 4) | ? | — | 7795 | 7871 | 76 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1229 | 1243 | 14 |
| fVar33 | (register, 0x5060, 4) | ? | — | 511 | 534 | 23 |
| fVar38 | (register, 0x50a0, 4) | ? | — | 1332 | 1383 | 51 |
| uVar39 | (register, 0x50a4, 4) | ? | — | 7790 | 7870 | 80 |
| fVar36 | (register, 0x5020, 4) | ? | — | 1249 | 1278 | 29 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 517 | 539 | 22 |
| uVar37 | (register, 0x50a0, 4) | ? | — | 7789 | 7868 | 79 |
| pEntity | (register, 0x4008, 8) | ? | — | 460 | 7857 | 7397 |
| aColPoints | (register, 0x4010, 8) | ? | — | 1737 | 7460 | 5723 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1754 | 7295 | 5541 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1762 | 7297 | 5535 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1718 | 1737 | 19 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 3349 | 7447 | 4098 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 3349 | 7490 | 4141 |
| pCVar13 | (unique, 0x10001291, 8) | ? | — | 2827 | 7798 | 4971 |
| pCVar13 | (unique, 0x10001299, 8) | ? | — | 2827 | 7799 | 4972 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1637 | 7433 | 5796 |
| pCVar13 | (register, 0x40c0, 8) | ? | — | 1196 | 7490 | 6294 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1161 | 1167 | 6 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 80 | 7257 | 7177 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1688 | 7312 | 5624 |
| iVar16 | (unique, 0x4bb00, 2) | ? | — | 1746 | 5895 | 4149 |
| iVar16 | (register, 0x4098, 2) | ? | — | 275 | 5895 | 5620 |
| iVar16 | (register, 0x4098, 2) | ? | — | 5895 | 5896 | 1 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 1648 | 5729 | 4081 |
| iVar17 | (unique, 0x78c00, 4) | ? | — | 1643 | 5730 | 4087 |
| iVar17 | (register, 0x4098, 4) | ? | — | 1648 | 5730 | 4082 |
| iVar17 | (register, 0x4098, 4) | ? | — | 1591 | 5730 | 4139 |
| iVar17 | (register, 0x4098, 4) | ? | — | 5728 | 5729 | 1 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 462 | 7367 | 6905 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1198 | 7792 | 6594 |
| pCVar14 | (register, 0x40b8, 8) | ? | — | 1697 | 1737 | 40 |
| CVar15 | (register, 0x4048, 8) | ? | — | 615 | 7844 | 7229 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 2265 | 7371 | 5106 |
| pCVar5 | (unique, 0x10001281, 8) | ? | — | 2265 | 7796 | 5531 |
| pCVar5 | (unique, 0x10001289, 8) | ? | — | 2265 | 7797 | 5532 |
| aVar6 | (unique, 0x4a100, 1) | ? | — | 89 | 1665 | 1576 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 184 | 7192 | 7008 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 423 | 7207 | 6784 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 940 | 7227 | 6287 |
| uVar4 | (unique, 0x29900, 8) | ? | — | 631 | 652 | 21 |
| WheelID | (unique, 0x1000019b, 4) | ? | — | 1153 | 5881 | 4728 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1153 | 1154 | 1 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 100 | 209 | 109 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 1667 | 7733 | 6066 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 697 | 7733 | 7036 |
| sVar7 | (unique, 0x1000114a, 2) | ? | — | 1537 | 7733 | 6196 |
| uVar8 | (unique, 0x3b200, 1) | ? | — | 1379 | 5893 | 4514 |
| uVar8 | (unique, 0x3b200, 1) | ? | — | 5892 | 5893 | 1 |
| uVar8 | (unique, 0x50400, 1) | ? | — | 5891 | 5893 | 2 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 690 | 3414 | 2724 |
| lVar26 | (register, 0x40e0, 8) | ? | — | 690 | 7718 | 7028 |
| lVar26 | (register, 0x40e0, 8) | ? | — | 300 | 3414 | 3114 |
| fVar27 | (register, 0x5000, 4) | ? | — | 318 | 5651 | 5333 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1112 | 1123 | 11 |
| fVar27 | (register, 0x5020, 4) | ? | — | 470 | 534 | 64 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1372 | 7873 | 6501 |
| fVar27 | (register, 0x5180, 4) | ? | — | 1125 | 7867 | 6742 |
| lVar24 | (unique, 0x23700, 8) | ? | — | 673 | 3406 | 2733 |
| lVar24 | (register, 0x40d8, 8) | ? | — | 673 | 7716 | 7043 |
| lVar24 | (register, 0x40d8, 8) | ? | — | 299 | 3406 | 3107 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 3405 | 7448 | 4043 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 3405 | 7491 | 4086 |
| pfVar25 | (unique, 0x24100, 8) | ? | — | 545 | 7834 | 7289 |
| pfVar25 | (register, 0x40d8, 8) | ? | — | 1083 | 7491 | 6408 |
| fVar30 | (register, 0x5040, 4) | ? | — | 1257 | 1278 | 21 |
| uVar31 | (register, 0x5040, 4) | ? | — | 7794 | 7869 | 75 |
| fVar28 | (register, 0x5020, 4) | ? | — | 1341 | 7872 | 6531 |
| fVar29 | (register, 0x5040, 4) | ? | — | 1200 | 1254 | 54 |
| matB | (register, 0x40c0, 8) | ? | — | 1737 | 3355 | 1618 |
| matB | (register, 0x40c0, 8) | ? | — | 1695 | 3355 | 1660 |
| matB | (register, 0x40c0, 8) | ? | — | 1715 | 3355 | 1640 |
| iVar20 | (unique, 0x78c00, 4) | ? | — | 1638 | 5738 | 4100 |
| iVar20 | (unique, 0x79a00, 4) | ? | — | 1626 | 5738 | 4112 |
| iVar20 | (register, 0x40c8, 4) | ? | — | 1638 | 5738 | 4100 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 666 | 3334 | 2668 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 666 | 7700 | 7034 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 288 | 3334 | 3046 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 406 | 5634 | 5228 |
| iVar19 | (unique, 0x1000114d, 4) | ? | — | 5636 | 7735 | 2099 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 879 | 5901 | 5022 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 883 | 5901 | 5018 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 406 | 5634 | 5228 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 5632 | 5633 | 1 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 5633 | 7735 | 2102 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 5637 | 7735 | 2098 |
| this_00 | (register, 0x40d0, 8) | ? | — | 1196 | 7489 | 6293 |
| iVar23 | (unique, 0x4bb00, 2) | ? | — | 1759 | 5898 | 4139 |
| iVar23 | (register, 0x40d8, 2) | ? | — | 1693 | 5898 | 4205 |
| iVar23 | (register, 0x40d8, 2) | ? | — | 5898 | 5900 | 2 |
| pCVar21 | (register, 0x40c8, 8) | ? | — | 83 | 7422 | 7339 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 659 | 3365 | 2706 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1406 | 3327 | 1921 |
| lVar22 | (register, 0x40b0, 8) | ? | — | 1094 | 5812 | 4718 |
| lVar22 | (register, 0x40b0, 8) | ? | — | 1042 | 3327 | 2285 |
| lVar22 | (register, 0x40c8, 8) | ? | — | 316 | 7576 | 7260 |
| lVar22 | (register, 0x40c8, 8) | ? | — | 289 | 3365 | 3076 |
| uStack_e8 | (unique, 0x10000a58, 8) | ? | — | 6014 | 7495 | 1481 |
| uStack_e8 | (unique, 0x10001159, 8) | ? | — | 6030 | 7737 | 1707 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1816 | 6041 | 4225 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6008 | 6009 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6009 | 6041 | 32 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6010 | 7495 | 1485 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6010 | 6011 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6011 | 6040 | 29 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6012 | 6040 | 28 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6012 | 6013 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6013 | 7495 | 1482 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6014 | 6039 | 25 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6034 | 7737 | 1703 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6015 | 6034 | 19 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6015 | 6032 | 17 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6016 | 6032 | 16 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6032 | 6033 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6030 | 7737 | 1707 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6028 | 6031 | 3 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6017 | 6028 | 11 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6017 | 6029 | 12 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6029 | 6031 | 2 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6030 | 6037 | 7 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6018 | 6037 | 19 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6018 | 6036 | 18 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6019 | 6036 | 17 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6027 | 6036 | 9 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6020 | 6027 | 7 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6020 | 6025 | 5 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6021 | 6025 | 4 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6022 | 6025 | 3 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 6025 | 6027 | 2 |
| fStack_a8 | (unique, 0x48f00, 4) | ? | — | 125 | 6373 | 6248 |
| fStack_a8 | (unique, 0x10000a98, 4) | ? | — | 6345 | 7504 | 1159 |
| fStack_a8 | (unique, 0x10001199, 4) | ? | — | 6361 | 7746 | 1385 |
| fStack_a8 | (register, 0x5040, 4) | ? | — | 839 | 7849 | 7010 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| pEntity | CEntity * | 1 |
| aColPoints | CColPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_f4 | int | (register, 0x4000, 4) |
| iVar10 | typedef int32 sdword | (register, 0x4000, 4) |
| uVar9 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d0 | (unique, 0x10000a70, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_d0 | (unique, 0x10001171, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, SUBPIECE@0x77c964, SUBPIECE@0x77c964, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_e0 | (unique, 0x10000a60, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_e0 | (unique, 0x10001161, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, SUBPIECE@0x77c95c, SUBPIECE@0x77c95c, MULTIEQ... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_f0 | (unique, 0x10000a50, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_f0 | (unique, 0x10001151, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, MULTIEQUAL@0x77ca9c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_f4 | (unique, 0x34700, 4) | 0x77cca4 | MULTIEQUAL@0x77ccb8 |
| local_f4 | (unique, 0x10000a4c, 4) | 0x77c7d0 | INT_SLESS@0x77c9f4, MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULT... |
| local_f4 | (register, 0x40d0, 4) | 0x77cb80 | INT_SEXT@0x77cbf0, INT_SLESS@0x77cca4, INT_ADD@0x77cca4, MULTIEQUAL@0x77cca4, MULTIEQUA... |
| local_f4 | (register, 0x40d0, 4) | 0x77cccc | COPY@0x77ccf8 |
| local_f4 | (register, 0x40d0, 4) | 0x77cabc | MULTIEQUAL@0x77cb80, MULTIEQUAL@0x77cccc, MULTIEQUAL@0x77cccc, MULTIEQUAL@0x77cccc |
| local_f4 | (register, 0x40d0, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80, MULTIEQUAL@0x77cccc |
| local_f4 | (register, 0x40d0, 4) | 0x77ca9c | INT_SLESS@0x77caa0, INT_SLESS@0x77cab4, COPY@0x77ccf8, MULTIEQUAL@0x77cabc, MULTIEQUAL@... |
| local_f4 | (register, 0x40d0, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, INT_SLESS@0x77ca98, MULTIEQUAL@0x77ca9c |
| local_f4 | (register, 0x40d0, 4) | 0x77ca4c | INT_ADD@0x77ca5c, MULTIEQUAL@0x77ca90 |
| local_a0 | (unique, 0x10000aa0, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_a0 | (unique, 0x100011a1, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c994 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_b0 | (unique, 0x10000a90, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_b0 | (unique, 0x10001191, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c96c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_c0 | (unique, 0x10000a80, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_c0 | (unique, 0x10001181, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, MULTIEQUAL@0x77ca9c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_c8 | (unique, 0x10000a78, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_c8 | (unique, 0x10001179, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, SUBPIECE@0x77c968, SUBPIECE@0x77c968, MULTIEQ... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_94 | (unique, 0x10000aac, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_94 | (unique, 0x100011ad, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c9b0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_98 | (unique, 0x10000aa8, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_98 | (unique, 0x100011a9, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c9a8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| local_9c | (unique, 0x10000aa4, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| local_9c | (unique, 0x100011a5, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c99c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| pCVar13 | (register, 0x4000, 8) | 0x77ca74 | PTRADD@0x77ca74, CALL@0x77ca7c |
| pCVar13 | (register, 0x40c0, 8) | 0x77cb80 | PTRSUB@0x77cbc8, PTRSUB@0x77cbdc, CALL@0x77cbfc, PTRADD@0x77ccbc |
| iVar16 | (register, 0x4098, 2) | 0x77c75c | INT_SLESS@0x77c7e4, STORE@0x77c7e8 |
| iVar17 | (register, 0x4098, 4) | 0x77ca90 | INT_ADD@0x77ca90 |
| iVar17 | (register, 0x4098, 4) | 0x77ca4c | INT_SEXT@0x77ca4c, INT_SLESS@0x77ca64, INT_SEXT@0x77ca68, INT_SUB@0x77ca70, INT_ADD@0x7... |
| pCVar5 | (unique, 0x3b500, 8) | 0x77c8ac | PTRSUB@0x77c8b0, PTRSUB@0x77c8b0, PTRSUB@0x77c8b4 |
| sVar7 | (unique, 0x1000114a, 2) | 0x77c9f4 | INT_EQUAL@0x77c9f8 |
| uVar8 | (unique, 0x3b200, 1) | 0x77cc8c | STORE@0x77cc98 |
| lVar26 | (register, 0x40e0, 8) | 0x77c81c | INT_ADD@0x77c8b8, INT_ADD@0x77c940 |
| lVar24 | (register, 0x40d8, 8) | 0x77c81c | INT_ADD@0x77c87c, INT_ADD@0x77c938 |
| pfVar25 | (register, 0x40d8, 8) | 0x77cb80 | PTRADD@0x77cb80, LOAD@0x77cb84, PTRADD@0x77cb88, PTRADD@0x77cb90, PTRADD@0x77cc08, LOAD... |
| matB | (register, 0x40c0, 8) | 0x77c79c | CALL@0x77c7c8 |
| iVar20 | (register, 0x40c8, 4) | 0x77ca74 | INT_ADD@0x77ca80 |
| lVar18 | (register, 0x40b8, 8) | 0x77c81c | INT_ADD@0x77c848, INT_ADD@0x77c84c, PTRADD@0x77c854, INT_ADD@0x77c894, INT_ADD@0x77c898... |
| iVar19 | (unique, 0x1000114d, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| iVar19 | (register, 0x40c0, 4) | 0x77cabc | INT_SLESS@0x77caa8 |
| iVar19 | (register, 0x40c0, 4) | 0x77ca9c | INT_SLESS@0x77caac, MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| iVar19 | (register, 0x40c0, 4) | 0x77c81c | INT_ADD@0x77c85c, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| iVar19 | (register, 0x40c0, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, MULTIEQUAL@0x77ca9c |
| iVar23 | (register, 0x40d8, 2) | 0x77c75c | INT_SLESS@0x77c7d0, STORE@0x77c7e0 |
| lVar22 | (register, 0x40b0, 8) | 0x77cb80 | INT_MULT@0x77cb8c, SUBPIECE@0x77cbc0, INT_ADD@0x77ccb8 |
| lVar22 | (register, 0x40c8, 8) | 0x77c81c | INT_MULT@0x77c81c, PTRADD@0x77c82c, PTRADD@0x77c838, PTRADD@0x77c860, PTRADD@0x77c888, ... |
| uStack_e8 | (unique, 0x10000a58, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| uStack_e8 | (unique, 0x10001159, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, MULTIEQUAL@0x77ca9c |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| fStack_a8 | (unique, 0x10000a98, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| fStack_a8 | (unique, 0x10001199, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c980 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| fStack_a4 | (unique, 0x10000a9c, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| fStack_a4 | (unique, 0x1000119d, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c988 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| bVar1 | (unique, 0x1000017c, 1) | 0x77cabc | CBRANCH@0x77cae4 |
| uStack_d8 | (unique, 0x10000a68, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| uStack_d8 | (unique, 0x10001169, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, SUBPIECE@0x77c960, SUBPIECE@0x77c960, MULTIEQ... |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| uStack_d8 | (stack, 0xffffffffffffff28, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| fStack_ac | (unique, 0x10000a94, 4) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| fStack_ac | (unique, 0x10001195, 4) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77c6d8 | INDIRECT@0x77c740, MULTIEQUAL@0x77c75c |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77c79c | INDIRECT@0x77c7a0 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, CALLOTHER@0x77c974 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77ca74 | INDIRECT@0x77ca7c |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77cabc | INDIRECT@0x77cac4 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| fStack_ac | (stack, 0xffffffffffffff54, 4) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |
| uStack_b8 | (unique, 0x10000a88, 8) | 0x77c7d0 | INDIRECT@0x77c7d8, MULTIEQUAL@0x77c7e4 |
| uStack_b8 | (unique, 0x10001189, 8) | 0x77c9f4 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77ca9c, MULTIEQUAL@0x77cabc |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77c75c | INDIRECT@0x77c788, MULTIEQUAL@0x77c79c, MULTIEQUAL@0x77c7d0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77c79c | INDIRECT@0x77c7a0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77c7e4 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77c81c | INDIRECT@0x77c850, MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77c8ec | MULTIEQUAL@0x77c930, MULTIEQUAL@0x77c930 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77c930 | MULTIEQUAL@0x77c81c, MULTIEQUAL@0x77c9f4, MULTIEQUAL@0x77ca9c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77ca4c | MULTIEQUAL@0x77ca74, MULTIEQUAL@0x77ca90, MULTIEQUAL@0x77ca90 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77ca74 | INDIRECT@0x77ca7c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77ca90 | MULTIEQUAL@0x77ca4c, MULTIEQUAL@0x77ca9c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77ca9c | MULTIEQUAL@0x77cabc, MULTIEQUAL@0x77cabc |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77cabc | INDIRECT@0x77cac4 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77cae4 | MULTIEQUAL@0x77cb80 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77cb80 | INDIRECT@0x77cbc0, MULTIEQUAL@0x77ccb8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x77ccb8 | MULTIEQUAL@0x77cb80 |

### SSA Def-Use Graph

Nodes: 676 | Edges: 1971

## Decompiler AST

Nodes: 2705 | Edges: 2704

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77c60c | — |
| block_1 | BlockNode | B1 | 0x77c654 | — |
| block_2 | BlockNode | B2 | 0x77c660 | — |
| block_3 | BlockNode | B3 | 0x77c690 | — |
| block_4 | BlockNode | B4 | 0x77c6d8 | — |
| block_5 | BlockNode | B5 | 0x77c6e8 | — |
| block_6 | BlockNode | B6 | 0x77c6f8 | — |
| block_7 | BlockNode | B7 | 0x77c700 | — |
| block_8 | BlockNode | B8 | 0x77c70c | — |
| block_9 | BlockNode | B9 | 0x77c710 | — |
| block_10 | BlockNode | B10 | 0x77c71c | — |
| block_11 | BlockNode | B11 | 0x77c734 | — |
| block_12 | BlockNode | B12 | 0x77c728 | — |
| block_13 | BlockNode | B13 | 0x77c75c | — |
| block_14 | BlockNode | B14 | 0x77c778 | — |
| block_15 | BlockNode | B15 | 0x77c784 | — |
| block_16 | BlockNode | B16 | 0x77c79c | — |
| block_17 | BlockNode | B17 | 0x77c76c | — |
| block_18 | BlockNode | B18 | 0x77c7d0 | — |
| block_19 | BlockNode | B19 | 0x77c7d4 | — |
| block_20 | BlockNode | B20 | 0x77c7e4 | — |
| block_21 | BlockNode | B21 | 0x77c7e8 | — |
| block_22 | BlockNode | B22 | 0x77c7ec | — |
| block_23 | BlockNode | B23 | 0x77c9e0 | — |
| block_24 | BlockNode | B24 | 0x77c7f4 | — |
| block_25 | BlockNode | B25 | 0x77c81c | — |
| block_26 | BlockNode | B26 | 0x77c828 | — |
| block_27 | BlockNode | B27 | 0x77c838 | — |
| block_28 | BlockNode | B28 | 0x77c874 | — |
| block_29 | BlockNode | B29 | 0x77c87c | — |
| block_30 | BlockNode | B30 | 0x77c8ac | — |
| block_31 | BlockNode | B31 | 0x77c8ac | — |
| block_32 | BlockNode | B32 | 0x77c8e0 | — |
| block_33 | BlockNode | B33 | 0x77c8ec | — |
| block_34 | BlockNode | B34 | 0x77c908 | — |
| block_35 | BlockNode | B35 | 0x77c930 | — |
| block_36 | BlockNode | B36 | 0x77c948 | — |
| block_37 | BlockNode | B37 | 0x77c9f4 | — |
| block_38 | BlockNode | B38 | 0x77c9f8 | — |
| block_39 | BlockNode | B39 | 0x77ca00 | — |
| block_40 | BlockNode | B40 | 0x77ca14 | — |
| block_41 | BlockNode | B41 | 0x77ca1c | — |
| block_42 | BlockNode | B42 | 0x77ca24 | — |
| block_43 | BlockNode | B43 | 0x77ca44 | — |
| block_44 | BlockNode | B44 | 0x77ca4c | — |
| block_45 | BlockNode | B45 | 0x77ca5c | — |
| block_46 | BlockNode | B46 | 0x77ca68 | — |
| block_47 | BlockNode | B47 | 0x77ca74 | — |
| block_48 | BlockNode | B48 | 0x77ca8c | — |
| block_49 | BlockNode | B49 | 0x77ca90 | — |
| block_50 | BlockNode | B50 | 0x77c958 | — |
| block_51 | BlockNode | B51 | 0x77ca9c | — |
| block_52 | BlockNode | B52 | 0x77cab0 | — |
| block_53 | BlockNode | B53 | 0x77cccc | — |
| block_54 | BlockNode | B54 | 0x77cabc | — |
| block_55 | BlockNode | B55 | 0x77cad8 | — |
| block_56 | BlockNode | B56 | 0x77cae4 | — |
| block_57 | BlockNode | B57 | 0x77cae8 | — |
| block_58 | BlockNode | B58 | 0x77caf8 | — |
| block_59 | BlockNode | B59 | 0x77cb00 | — |
| block_60 | BlockNode | B60 | 0x77cb14 | — |
| block_61 | BlockNode | B61 | 0x77cb08 | — |
| block_62 | BlockNode | B62 | 0x77cb24 | — |
| block_63 | BlockNode | B63 | 0x77cb34 | — |
| block_64 | BlockNode | B64 | 0x77cb44 | — |
| block_65 | BlockNode | B65 | 0x77cb80 | — |
| block_66 | BlockNode | B66 | 0x77cbb8 | — |
| block_67 | BlockNode | B67 | 0x77cbc8 | — |
| block_68 | BlockNode | B68 | 0x77cbdc | — |
| block_69 | BlockNode | B69 | 0x77cbe8 | — |
| block_70 | BlockNode | B70 | 0x77cc8c | — |
| block_71 | BlockNode | B71 | 0x77cc8c | — |
| block_72 | BlockNode | B72 | 0x77cca4 | — |
| block_73 | BlockNode | B73 | 0x77cca4 | — |
| block_74 | BlockNode | B74 | 0x77ccb8 | — |
| block_75 | BlockNode | B75 | 0x77cccc | — |
| stmt_0 | StmtNode | load | 0x77c63c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77c63c | 1 |
| expr_3 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77c63c | 2 |
| expr_5 | ExprNode | (unique, 0x10000ab0, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77c63c | 3 |
| expr_7 | ExprNode | (unique, 0x10000e61, 8) (unique, 0x10000ab0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77c63c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e61, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77c648 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x100012a1, 1), (const, 0xf8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x77c648 | 6 |
| expr_13 | ExprNode | (unique, 0x100012a1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x77c64c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x77c650 | 8 |
| expr_17 | ExprNode | None (ram, 0x77c660, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x77c654 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77c654 | 10 |
| expr_21 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77c654 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x568, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77c658 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x100012a2, 8), (const, 0x1000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77c658 | 13 |
| expr_27 | ExprNode | (unique, 0x100012a2, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x77c65c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100012aa, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77c65c | 15 |
| expr_31 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77c65c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (const, 0x568, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77c65c | 17 |
| expr_35 | ExprNode | (unique, 0x100012aa, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | call | 0x77c664 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100012b2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77c664 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x77c664 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77c664 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77c664 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77c664 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77c664 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77c664 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77c664 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x77c664 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x77c664 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x77c664 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x77c664 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77c664 | 31 |
| expr_63 | ExprNode | (unique, 0x100012b2, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x77c66c | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77c66c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | load | 0x77c670 | 34 |
| expr_69 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100012ba, 8) | — | — |
| stmt_70 | StmtNode | load | 0x77c670 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100012c2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77c670 | 36 |
| expr_73 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77c670 | 37 |
| expr_75 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77c670 | 38 |
| expr_77 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_78 | StmtNode | assignment | 0x77c670 | 39 |
| expr_79 | ExprNode | (unique, 0x100012ba, 8) (unique, 0x10000090, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77c670 | 40 |
| expr_81 | ExprNode | (unique, 0x100012c2, 8) (unique, 0xc400, 8) | — | — |
| stmt_82 | StmtNode | load | 0x77c674 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77c674 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77c678 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff48, 8) (register, 0x5008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77c678 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x5000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x77c67c | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100012ca, 8) | — | — |
| stmt_92 | StmtNode | load | 0x77c67c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100012d2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77c67c | 47 |
| expr_95 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x77c67c | 48 |
| expr_97 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77c67c | 49 |
| expr_99 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000323, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x77c67c | 50 |
| expr_101 | ExprNode | (unique, 0x100012ca, 8) (unique, 0x10000098, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77c67c | 51 |
| expr_103 | ExprNode | (unique, 0x100012d2, 8) (unique, 0xc400, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77c680 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff18, 8) (register, 0x5008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77c680 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff10, 8) (register, 0x5000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x77c684 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77c684 | 55 |
| expr_111 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77c684 | 56 |
| expr_113 | ExprNode | (unique, 0x10000ae0, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77c684 | 57 |
| expr_115 | ExprNode | (unique, 0x10000e71, 8) (unique, 0x10000ae0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77c684 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000e71, 8), (const, 0x32, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77c688 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x77c68c | 60 |
| expr_121 | ExprNode | None (ram, 0x77c6d8, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x77c690 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77c690 | 62 |
| expr_125 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77c690 | 63 |
| expr_127 | ExprNode | (unique, 0x10000353, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77c690 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x77c698 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77c698 | 66 |
| expr_133 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77c698 | 67 |
| expr_135 | ExprNode | (unique, 0x10000af8, 8) (unique, 0x1000035b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x77c698 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000af8, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77c698 | 69 |
| expr_139 | ExprNode | (unique, 0x100011b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77c698 | 70 |
| expr_141 | ExprNode | (unique, 0x100011b9, 8) (unique, 0xc000, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x77c698 | 71 |
| expr_143 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000028f, 4), (unique, 0x1000028b, 4) | — | — |
| stmt_144 | StmtNode | load | 0x77c698 | 72 |
| expr_145 | ExprNode | (unique, 0x1000028b, 4) (const, 0x1b1, 4), (unique, 0x100011b1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x77c698 | 73 |
| expr_147 | ExprNode | (unique, 0x1000028f, 4) (const, 0x1b1, 4), (unique, 0x100011b9, 8) | — | — |
| stmt_148 | StmtNode | load | 0x77c6a0 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77c6a0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77c6a0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x1000036b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x77c6a0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b08, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | load | 0x77c6a8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77c6a8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77c6a8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x1000037b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x77c6a8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b18, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77c6a8 | 82 |
| expr_165 | ExprNode | (unique, 0x100011c1, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77c6a8 | 83 |
| expr_167 | ExprNode | (unique, 0x100011c9, 8) (unique, 0x100011c1, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x77c6a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100011d1, 8) (unique, 0x100011c9, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77c6a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100011d9, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77c6a8 | 86 |
| expr_173 | ExprNode | (unique, 0x100011e1, 8) (unique, 0x100011d9, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | assignment | 0x77c6a8 | 87 |
| expr_175 | ExprNode | (unique, 0x100011e9, 8) (unique, 0x100011e1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x77c6a8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000297, 4), (unique, 0x10000293, 4) | — | — |
| stmt_178 | StmtNode | load | 0x77c6a8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000293, 4) (const, 0x1b1, 4), (unique, 0x100011d1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x77c6a8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000297, 4) (const, 0x1b1, 4), (unique, 0x100011e9, 8) | — | — |
| stmt_182 | StmtNode | load | 0x77c6b0 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77c6b0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77c6b0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000039b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77c6b0 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038b, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | load | 0x77c6b8 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x77c6b8 | 96 |
| expr_193 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x77c6b8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000b30, 8) (unique, 0x100003a3, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x77c6b8 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b30, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77c6b8 | 99 |
| expr_199 | ExprNode | (unique, 0x100011f1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77c6b8 | 100 |
| expr_201 | ExprNode | (unique, 0x100011f9, 8) (unique, 0xc000, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77c6b8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000029f, 4), (unique, 0x1000029b, 4) | — | — |
| stmt_204 | StmtNode | load | 0x77c6b8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000029b, 4) (const, 0x1b1, 4), (unique, 0x100011f1, 8) | — | — |
| stmt_206 | StmtNode | load | 0x77c6b8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000029f, 4) (const, 0x1b1, 4), (unique, 0x100011f9, 8) | — | — |
| stmt_208 | StmtNode | load | 0x77c6c0 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77c6c0 | 105 |
| expr_211 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77c6c0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x100003b3, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x77c6c0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b40, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | load | 0x77c6c8 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x77c6c8 | 109 |
| expr_219 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x77c6c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000b50, 8) (unique, 0x100003c3, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_222 | StmtNode | assignment | 0x77c6c8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b50, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77c6c8 | 112 |
| expr_225 | ExprNode | (unique, 0x10001201, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77c6c8 | 113 |
| expr_227 | ExprNode | (unique, 0x10001209, 8) (unique, 0x10001201, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x77c6c8 | 114 |
| expr_229 | ExprNode | (unique, 0x10001211, 8) (unique, 0x10001209, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77c6c8 | 115 |
| expr_231 | ExprNode | (unique, 0x10001219, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77c6c8 | 116 |
| expr_233 | ExprNode | (unique, 0x10001221, 8) (unique, 0x10001219, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x77c6c8 | 117 |
| expr_235 | ExprNode | (unique, 0x10001229, 8) (unique, 0x10001221, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x77c6c8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100002a7, 4), (unique, 0x100002a3, 4) | — | — |
| stmt_238 | StmtNode | load | 0x77c6c8 | 119 |
| expr_239 | ExprNode | (unique, 0x100002a3, 4) (const, 0x1b1, 4), (unique, 0x10001211, 8) | — | — |
| stmt_240 | StmtNode | load | 0x77c6c8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002a7, 4) (const, 0x1b1, 4), (unique, 0x10001229, 8) | — | — |
| stmt_242 | StmtNode | load | 0x77c6d8 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x77c6d8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (unique, 0x100... | — | — |
| stmt_246 | StmtNode | assignment | 0x77c6d8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (unique, 0x100... | — | — |
| stmt_248 | StmtNode | assignment | 0x77c6d8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (unique, 0x100... | — | — |
| stmt_250 | StmtNode | assignment | 0x77c6d8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (unique, 0x100... | — | — |
| stmt_252 | StmtNode | assignment | 0x77c6d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (unique, 0x48f... | — | — |
| stmt_254 | StmtNode | assignment | 0x77c6d8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (unique, 0x48f... | — | — |
| stmt_256 | StmtNode | assignment | 0x77c6d8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (unique, 0x48f... | — | — |
| stmt_258 | StmtNode | assignment | 0x77c6d8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (unique, 0x48f... | — | — |
| stmt_260 | StmtNode | assignment | 0x77c6d8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (unique, 0x48f... | — | — |
| stmt_262 | StmtNode | assignment | 0x77c6d8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (unique, 0x48f... | — | — |
| stmt_264 | StmtNode | assignment | 0x77c6d8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x48f... | — | — |
| stmt_266 | StmtNode | assignment | 0x77c6d8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (unique, 0x48f... | — | — |
| stmt_268 | StmtNode | assignment | 0x77c6d8 | 134 |
| expr_269 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77c6d8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x77c6d8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000e81, 8) (unique, 0x10000b60, 8), (const, 0x64, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x77c6d8 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e81, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77c6e0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000205, 1) (unique, 0x4a100, 1), (const, 0x90, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x77c6e4 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000205, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x77c6e4 | 140 |
| expr_281 | ExprNode | None (ram, 0x77c70c, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | load | 0x77c6e8 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x77c6e8 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x77c6ec | 143 |
| expr_287 | ExprNode | (unique, 0x24300, 1) (unique, 0x100012da, 1), (const, 0x7, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x77c6ec | 144 |
| expr_289 | ExprNode | (unique, 0x100012da, 1) (unique, 0x4a100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x77c6f0 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x77c6f4 | 146 |
| expr_293 | ExprNode | None (ram, 0x77c70c, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x77c6f8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x77c6fc | 148 |
| expr_297 | ExprNode | None (ram, 0x77c710, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x77c704 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x77c708 | 150 |
| expr_301 | ExprNode | None (ram, 0x77c710, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | store | 0x77c70c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012db, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x77c70c | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x77c70c | 153 |
| expr_307 | ExprNode | (unique, 0x100012db, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x77c710 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x77c710 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x77c710 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f3, 8), (const, 0x638, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x77c714 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100012e3, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x77c714 | 158 |
| expr_317 | ExprNode | (unique, 0x100012e3, 8) (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x77c718 | 159 |
| expr_319 | ExprNode | None (ram, 0x77c734, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x77c71c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x77c71c | 161 |
| expr_323 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x77c71c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000403, 8), (const, 0x640, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x77c720 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100012eb, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x77c720 | 164 |
| expr_329 | ExprNode | (unique, 0x100012eb, 8) (register, 0x4008, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x77c724 | 165 |
| expr_331 | ExprNode | None (ram, 0x77c734, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x77c728 | 166 |
| expr_333 | ExprNode | (register, 0x4098, 2) (const, 0xffff, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x77c72c | 167 |
| expr_335 | ExprNode | (register, 0x40d8, 2) (const, 0xffff, 2) | — | — |
| stmt_336 | StmtNode | branch | 0x77c730 | 168 |
| expr_337 | ExprNode | None (ram, 0x77c75c, 1) | — | — |
| stmt_338 | StmtNode | load | 0x77c734 | 169 |
| expr_339 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77c734 | 170 |
| expr_341 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | store | 0x77c73c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x77c73c | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | call | 0x77c740 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x77c740 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x6da, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x77c740 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x6da, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x77c740 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x6da, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x77c740 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x6da, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77c740 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x6da, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x77c740 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x6da, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x77c740 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6da, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x77c740 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x6da, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x77c740 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6da, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x77c740 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6da, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x77c740 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6da, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x77c740 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6da, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x77c740 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x6da, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x77c740 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6da, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x77c740 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6da, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x77c740 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6da, 4) | — | — |
| stmt_380 | StmtNode | load | 0x77c744 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x77c744 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_384 | StmtNode | load | 0x77c74c | 192 |
| expr_385 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x77c74c | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | call | 0x77c750 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x77c750 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x6e2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x77c750 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x6e2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x77c750 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x6e2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x77c750 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x6e2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x77c750 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x6e2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x77c750 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x6e2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x77c750 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6e2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x77c750 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x6e2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x77c750 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6e2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x77c750 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6e2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x77c750 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6e2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x77c750 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6e2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x77c750 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x6e2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x77c750 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6e2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x77c750 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6e2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x77c750 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6e2, 4) | — | — |
| stmt_422 | StmtNode | load | 0x77c754 | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77c63c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x77c63c | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77c63c | (unique, 0x10000ab0, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x10000ab0, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77c63c | (unique, 0x10000e61, 8) = ptrsub((unique, 0x10000ab0, 8), (const, 0x0, 8)) | (unique, 0x10000e61, 8) | (unique, 0x10000ab0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77c63c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e61, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e61, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x77c648 | (unique, 0x24300, 1) = int_and((unique, 0x100012a1, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100012a1, 1), (const, 0xf8, 1) | inferred |
| 6 | 0x77c648 | (unique, 0x100012a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100012a1, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x77c64c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 8 | 0x77c650 | if ((register, 0x108, 1)) goto (ram, 0x77c660, 1) |  | (ram, 0x77c660, 1), (register, 0x108, 1) | inferred |
| 9 | 0x77c654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x77c654 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x77c654 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x568, 8) | inferred |
| 12 | 0x77c658 | (register, 0x4040, 8) = int_or((unique, 0x100012a2, 8), (const, 0x1000000, 8)) | (register, 0x4040, 8) | (unique, 0x100012a2, 8), (const, 0x1000000, 8) | inferred |
| 13 | 0x77c658 | (unique, 0x100012a2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100012a2, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x77c65c | *((unique, 0xc200, 8)) = (unique, 0x100012aa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100012aa, 8) | exact |
| 15 | 0x77c65c | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x77c65c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x568, 8) | inferred |
| 17 | 0x77c65c | (unique, 0x100012aa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100012aa, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x77c664 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100012b2, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100012b2, 8) | inferred |
| 19 | 0x77c664 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x50, 4) | inferred |
| 20 | 0x77c664 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x50, 4) | inferred |
| 21 | 0x77c664 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x50, 4) | inferred |
| 22 | 0x77c664 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x50, 4) | inferred |
| 23 | 0x77c664 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | inferred |
| 24 | 0x77c664 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | inferred |
| 25 | 0x77c664 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 26 | 0x77c664 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | inferred |
| 27 | 0x77c664 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | inferred |
| 28 | 0x77c664 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | inferred |
| 29 | 0x77c664 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | inferred |
| 30 | 0x77c664 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x50, 4) | inferred |
| 31 | 0x77c664 | (unique, 0x100012b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012b2, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x77c66c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x77c66c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x77c670 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100012ba, 8) | exact |
| 35 | 0x77c670 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100012c2, 8) | exact |
| 36 | 0x77c670 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 37 | 0x77c670 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 38 | 0x77c670 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x77c670 | (unique, 0x100012ba, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100012ba, 8) | (unique, 0x10000090, 8) | inferred |
| 40 | 0x77c670 | (unique, 0x100012c2, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100012c2, 8) | (unique, 0xc400, 8) | inferred |
| 41 | 0x77c674 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x77c674 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 43 | 0x77c678 | (stack, 0xffffffffffffff48, 8) = copy((register, 0x5008, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x5008, 8) | inferred |
| 44 | 0x77c678 | (stack, 0xffffffffffffff40, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff40, 8) | (register, 0x5000, 8) | inferred |
| 45 | 0x77c67c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100012ca, 8) | exact |
| 46 | 0x77c67c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100012d2, 8) | exact |
| 47 | 0x77c67c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 48 | 0x77c67c | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 49 | 0x77c67c | (unique, 0x10000098, 8) = ptradd((unique, 0x10000323, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000323, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x77c67c | (unique, 0x100012ca, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100012ca, 8) | (unique, 0x10000098, 8) | inferred |
| 51 | 0x77c67c | (unique, 0x100012d2, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100012d2, 8) | (unique, 0xc400, 8) | inferred |
| 52 | 0x77c680 | (stack, 0xffffffffffffff18, 8) = copy((register, 0x5008, 8)) | (stack, 0xffffffffffffff18, 8) | (register, 0x5008, 8) | inferred |
| 53 | 0x77c680 | (stack, 0xffffffffffffff10, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff10, 8) | (register, 0x5000, 8) | inferred |
| 54 | 0x77c684 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x77c684 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x77c684 | (unique, 0x10000ae0, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000ae0, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 57 | 0x77c684 | (unique, 0x10000e71, 8) = ptrsub((unique, 0x10000ae0, 8), (const, 0x0, 8)) | (unique, 0x10000e71, 8) | (unique, 0x10000ae0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77c684 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000e71, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000e71, 8), (const, 0x32, 8) | inferred |
| 59 | 0x77c688 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 60 | 0x77c68c | if ((register, 0x108, 1)) goto (ram, 0x77c6d8, 1) |  | (ram, 0x77c6d8, 1), (register, 0x108, 1) | inferred |
| 61 | 0x77c690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 62 | 0x77c690 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 63 | 0x77c690 | (unique, 0x10000353, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x77c690 | (unique, 0xc000, 8) = ptradd((unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 65 | 0x77c698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x77c698 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 67 | 0x77c698 | (unique, 0x10000af8, 8) = ptradd((unique, 0x1000035b, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000af8, 8) | (unique, 0x1000035b, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 68 | 0x77c698 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000af8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af8, 8), (const, 0x4, 8) | inferred |
| 69 | 0x77c698 | (unique, 0x100011b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100011b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x77c698 | (unique, 0x100011b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x4, 8)) | (unique, 0x100011b9, 8) | (unique, 0xc000, 8), (const, 0x4, 8) | inferred |
| 71 | 0x77c698 | (unique, 0x1000028b, 8) = piece((unique, 0x1000028f, 4), (unique, 0x1000028b, 4)) | (unique, 0x1000028b, 8) | (unique, 0x1000028f, 4), (unique, 0x1000028b, 4) | inferred |
| 72 | 0x77c698 | (unique, 0x1000028b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000028b, 4) | (const, 0x1b1, 4), (unique, 0x100011b1, 8) | exact |
| 73 | 0x77c698 | (unique, 0x1000028f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000028f, 4) | (const, 0x1b1, 4), (unique, 0x100011b9, 8) | exact |
| 74 | 0x77c6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x77c6a0 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 76 | 0x77c6a0 | (unique, 0x10000b08, 8) = ptradd((unique, 0x1000036b, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000b08, 8) | (unique, 0x1000036b, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 77 | 0x77c6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b08, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b08, 8), (const, 0xc, 8) | inferred |
| 78 | 0x77c6a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x77c6a8 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 80 | 0x77c6a8 | (unique, 0x10000b18, 8) = ptradd((unique, 0x1000037b, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000b18, 8) | (unique, 0x1000037b, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 81 | 0x77c6a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b18, 8), (const, 0x10, 8) | inferred |
| 82 | 0x77c6a8 | (unique, 0x100011c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100011c1, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 83 | 0x77c6a8 | (unique, 0x100011c9, 8) = ptradd((unique, 0x100011c1, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100011c9, 8) | (unique, 0x100011c1, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 84 | 0x77c6a8 | (unique, 0x100011d1, 8) = ptrsub((unique, 0x100011c9, 8), (const, 0xc, 8)) | (unique, 0x100011d1, 8) | (unique, 0x100011c9, 8), (const, 0xc, 8) | inferred |
| 85 | 0x77c6a8 | (unique, 0x100011d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100011d9, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 86 | 0x77c6a8 | (unique, 0x100011e1, 8) = ptradd((unique, 0x100011d9, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100011e1, 8) | (unique, 0x100011d9, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 87 | 0x77c6a8 | (unique, 0x100011e9, 8) = ptrsub((unique, 0x100011e1, 8), (const, 0x10, 8)) | (unique, 0x100011e9, 8) | (unique, 0x100011e1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x77c6a8 | (unique, 0x10000293, 8) = piece((unique, 0x10000297, 4), (unique, 0x10000293, 4)) | (unique, 0x10000293, 8) | (unique, 0x10000297, 4), (unique, 0x10000293, 4) | inferred |
| 89 | 0x77c6a8 | (unique, 0x10000293, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000293, 4) | (const, 0x1b1, 4), (unique, 0x100011d1, 8) | exact |
| 90 | 0x77c6a8 | (unique, 0x10000297, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000297, 4) | (const, 0x1b1, 4), (unique, 0x100011e9, 8) | exact |
| 91 | 0x77c6b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 92 | 0x77c6b0 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 93 | 0x77c6b0 | (unique, 0x1000039b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x77c6b0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000038b, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038b, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 95 | 0x77c6b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x77c6b8 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 97 | 0x77c6b8 | (unique, 0x10000b30, 8) = ptradd((unique, 0x100003a3, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000b30, 8) | (unique, 0x100003a3, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 98 | 0x77c6b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b30, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b30, 8), (const, 0x4, 8) | inferred |
| 99 | 0x77c6b8 | (unique, 0x100011f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100011f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x77c6b8 | (unique, 0x100011f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x4, 8)) | (unique, 0x100011f9, 8) | (unique, 0xc000, 8), (const, 0x4, 8) | inferred |
| 101 | 0x77c6b8 | (unique, 0x1000029b, 8) = piece((unique, 0x1000029f, 4), (unique, 0x1000029b, 4)) | (unique, 0x1000029b, 8) | (unique, 0x1000029f, 4), (unique, 0x1000029b, 4) | inferred |
| 102 | 0x77c6b8 | (unique, 0x1000029b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000029b, 4) | (const, 0x1b1, 4), (unique, 0x100011f1, 8) | exact |
| 103 | 0x77c6b8 | (unique, 0x1000029f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000029f, 4) | (const, 0x1b1, 4), (unique, 0x100011f9, 8) | exact |
| 104 | 0x77c6c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x77c6c0 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 106 | 0x77c6c0 | (unique, 0x10000b40, 8) = ptradd((unique, 0x100003b3, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000b40, 8) | (unique, 0x100003b3, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 107 | 0x77c6c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b40, 8), (const, 0xc, 8) | inferred |
| 108 | 0x77c6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x77c6c8 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 110 | 0x77c6c8 | (unique, 0x10000b50, 8) = ptradd((unique, 0x100003c3, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000b50, 8) | (unique, 0x100003c3, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 111 | 0x77c6c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b50, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b50, 8), (const, 0x10, 8) | inferred |
| 112 | 0x77c6c8 | (unique, 0x10001201, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001201, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 113 | 0x77c6c8 | (unique, 0x10001209, 8) = ptradd((unique, 0x10001201, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10001209, 8) | (unique, 0x10001201, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 114 | 0x77c6c8 | (unique, 0x10001211, 8) = ptrsub((unique, 0x10001209, 8), (const, 0xc, 8)) | (unique, 0x10001211, 8) | (unique, 0x10001209, 8), (const, 0xc, 8) | inferred |
| 115 | 0x77c6c8 | (unique, 0x10001219, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10001219, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 116 | 0x77c6c8 | (unique, 0x10001221, 8) = ptradd((unique, 0x10001219, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10001221, 8) | (unique, 0x10001219, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 117 | 0x77c6c8 | (unique, 0x10001229, 8) = ptrsub((unique, 0x10001221, 8), (const, 0x10, 8)) | (unique, 0x10001229, 8) | (unique, 0x10001221, 8), (const, 0x10, 8) | inferred |
| 118 | 0x77c6c8 | (unique, 0x100002a3, 8) = piece((unique, 0x100002a7, 4), (unique, 0x100002a3, 4)) | (unique, 0x100002a3, 8) | (unique, 0x100002a7, 4), (unique, 0x100002a3, 4) | inferred |
| 119 | 0x77c6c8 | (unique, 0x100002a3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a3, 4) | (const, 0x1b1, 4), (unique, 0x10001211, 8) | exact |
| 120 | 0x77c6c8 | (unique, 0x100002a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a7, 4) | (const, 0x1b1, 4), (unique, 0x10001229, 8) | exact |
| 121 | 0x77c6d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x77c6d8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (unique, 0x1000028b, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (unique, 0x1000028b, 8) | inferred |
| 123 | 0x77c6d8 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (unique, 0x10000293, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (unique, 0x10000293, 8) | inferred |
| 124 | 0x77c6d8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (unique, 0x1000029b, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (unique, 0x1000029b, 8) | inferred |
| 125 | 0x77c6d8 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (unique, 0x100002a3, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (unique, 0x100002a3, 8) | inferred |
| 126 | 0x77c6d8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x48f00, 4) | inferred |
| 127 | 0x77c6d8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4) | inferred |
| 128 | 0x77c6d8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4) | inferred |
| 129 | 0x77c6d8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x77c6d8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x48f00, 4) | inferred |
| 131 | 0x77c6d8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x77c6d8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x77c6d8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (unique, 0x48f00, 4) | inferred |
| 134 | 0x77c6d8 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x77c6d8 | (unique, 0x10000b60, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x10000b60, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 136 | 0x77c6d8 | (unique, 0x10000e81, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x64, 8)) | (unique, 0x10000e81, 8) | (unique, 0x10000b60, 8), (const, 0x64, 8) | inferred |
| 137 | 0x77c6d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e81, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e81, 8), (const, 0x1, 8) | inferred |
| 138 | 0x77c6e0 | (unique, 0x10000205, 1) = int_and((unique, 0x4a100, 1), (const, 0x90, 1)) | (unique, 0x10000205, 1) | (unique, 0x4a100, 1), (const, 0x90, 1) | inferred |
| 139 | 0x77c6e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000205, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000205, 1), (const, 0x0, 1) | inferred |
| 140 | 0x77c6e4 | if ((unique, 0x31300, 1)) goto (ram, 0x77c70c, 1) |  | (ram, 0x77c70c, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x77c6e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x77c6e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 143 | 0x77c6ec | (unique, 0x24300, 1) = int_and((unique, 0x100012da, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100012da, 1), (const, 0x7, 1) | inferred |
| 144 | 0x77c6ec | (unique, 0x100012da, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100012da, 1) | (unique, 0x4a100, 1) | inferred |
| 145 | 0x77c6f0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 146 | 0x77c6f4 | if ((register, 0x108, 1)) goto (ram, 0x77c70c, 1) |  | (ram, 0x77c70c, 1), (register, 0x108, 1) | inferred |
| 147 | 0x77c6f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 148 | 0x77c6fc | if ((register, 0x108, 1)) goto (ram, 0x77c710, 1) |  | (ram, 0x77c710, 1), (register, 0x108, 1) | inferred |
| 149 | 0x77c704 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 150 | 0x77c708 | if ((register, 0x108, 1)) goto (ram, 0x77c710, 1) |  | (ram, 0x77c710, 1), (register, 0x108, 1) | inferred |
| 151 | 0x77c70c | *((unique, 0x100012db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100012db, 8), (const, 0x0, 1) | exact |
| 152 | 0x77c70c | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 153 | 0x77c70c | (unique, 0x100012db, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x100012db, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 154 | 0x77c710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x77c710 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x77c710 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f3, 8), (const, 0x638, 8) | inferred |
| 157 | 0x77c714 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100012e3, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100012e3, 8) | inferred |
| 158 | 0x77c714 | (unique, 0x100012e3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100012e3, 8) | (register, 0x4008, 8) | inferred |
| 159 | 0x77c718 | if ((register, 0x108, 1)) goto (ram, 0x77c734, 1) |  | (ram, 0x77c734, 1), (register, 0x108, 1) | inferred |
| 160 | 0x77c71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x77c71c | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x77c71c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (unique, 0x10000403, 8), (const, 0x640, 8) | inferred |
| 163 | 0x77c720 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100012eb, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100012eb, 8) | inferred |
| 164 | 0x77c720 | (unique, 0x100012eb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100012eb, 8) | (register, 0x4008, 8) | inferred |
| 165 | 0x77c724 | if ((register, 0x108, 1)) goto (ram, 0x77c734, 1) |  | (ram, 0x77c734, 1), (register, 0x108, 1) | inferred |
| 166 | 0x77c728 | (register, 0x4098, 2) = copy((const, 0xffff, 2)) | (register, 0x4098, 2) | (const, 0xffff, 2) | inferred |
| 167 | 0x77c72c | (register, 0x40d8, 2) = copy((const, 0xffff, 2)) | (register, 0x40d8, 2) | (const, 0xffff, 2) | inferred |
| 168 | 0x77c730 | branch((ram, 0x77c75c, 1)) |  | (ram, 0x77c75c, 1) | inferred |
| 169 | 0x77c734 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 170 | 0x77c734 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 171 | 0x77c73c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 172 | 0x77c73c | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 173 | 0x77c740 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 174 | 0x77c740 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6da, 4) | inferred |
| 175 | 0x77c740 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6da, 4) | inferred |
| 176 | 0x77c740 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6da, 4) | inferred |
| 177 | 0x77c740 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6da, 4) | inferred |
| 178 | 0x77c740 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6da, 4) | inferred |
| 179 | 0x77c740 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6da, 4) | inferred |
| 180 | 0x77c740 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6da, 4) | inferred |
| 181 | 0x77c740 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6da, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6da, 4) | inferred |
| 182 | 0x77c740 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6da, 4) | inferred |
| 183 | 0x77c740 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6da, 4) | inferred |
| 184 | 0x77c740 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6da, 4) | inferred |
| 185 | 0x77c740 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6da, 4) | inferred |
| 186 | 0x77c740 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6da, 4) | inferred |
| 187 | 0x77c740 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6da, 4) | inferred |
| 188 | 0x77c740 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6da, 4) | inferred |
| 189 | 0x77c740 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6da, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6da, 4) | inferred |
| 190 | 0x77c744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x77c744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 192 | 0x77c74c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 193 | 0x77c74c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 194 | 0x77c750 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 195 | 0x77c750 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6e2, 4) | inferred |
| 196 | 0x77c750 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6e2, 4) | inferred |
| 197 | 0x77c750 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6e2, 4) | inferred |
| 198 | 0x77c750 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6e2, 4) | inferred |
| 199 | 0x77c750 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6e2, 4) | inferred |
| 200 | 0x77c750 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6e2, 4) | inferred |
| 201 | 0x77c750 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6e2, 4) | inferred |
| 202 | 0x77c750 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6e2, 4) | inferred |
| 203 | 0x77c750 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6e2, 4) | inferred |
| 204 | 0x77c750 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6e2, 4) | inferred |
| 205 | 0x77c750 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6e2, 4) | inferred |
| 206 | 0x77c750 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6e2, 4) | inferred |
| 207 | 0x77c750 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6e2, 4) | inferred |
| 208 | 0x77c750 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6e2, 4) | inferred |
| 209 | 0x77c750 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6e2, 4) | inferred |
| 210 | 0x77c750 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6e2, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6e2, 4) | inferred |
| 211 | 0x77c754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x77c754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 213 | 0x77c758 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 214 | 0x77c758 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 215 | 0x77c75c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x77c75c | (register, 0x4098, 2) = phi((register, 0x4098, 2), (unique, 0x4bb00, 2)) | (register, 0x4098, 2) | (register, 0x4098, 2), (unique, 0x4bb00, 2) | inferred |
| 217 | 0x77c75c | (register, 0x40d8, 2) = phi((register, 0x40d8, 2), (unique, 0x4bb00, 2)) | (register, 0x40d8, 2) | (register, 0x40d8, 2), (unique, 0x4bb00, 2) | inferred |
| 218 | 0x77c75c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 219 | 0x77c75c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 220 | 0x77c75c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 221 | 0x77c75c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 222 | 0x77c75c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 223 | 0x77c75c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 224 | 0x77c75c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 225 | 0x77c75c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 226 | 0x77c75c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 227 | 0x77c75c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 228 | 0x77c75c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 229 | 0x77c75c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 230 | 0x77c75c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 231 | 0x77c75c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 232 | 0x77c75c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 233 | 0x77c75c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 234 | 0x77c75c | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x77c75c | (unique, 0x10000b80, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000b80, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 236 | 0x77c75c | (unique, 0x10000e91, 8) = ptrsub((unique, 0x10000b80, 8), (const, 0x0, 8)) | (unique, 0x10000e91, 8) | (unique, 0x10000b80, 8), (const, 0x0, 8) | inferred |
| 237 | 0x77c75c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e91, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e91, 8), (const, 0x5a, 8) | inferred |
| 238 | 0x77c760 | (unique, 0x24300, 1) = int_and((unique, 0x100012f3, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100012f3, 1), (const, 0xf8, 1) | inferred |
| 239 | 0x77c760 | (unique, 0x100012f3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100012f3, 1) | (unique, 0x4a100, 1) | inferred |
| 240 | 0x77c764 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x60, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x60, 1) | inferred |
| 241 | 0x77c768 | if ((register, 0x108, 1)) goto (ram, 0x77c778, 1) |  | (ram, 0x77c778, 1), (register, 0x108, 1) | inferred |
| 242 | 0x77c76c | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x77c778 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x77c778 | (unique, 0x10000453, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 245 | 0x77c778 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000453, 8), (const, 0x18, 8) | inferred |
| 246 | 0x77c77c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x77c77c | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x77c77c | (unique, 0x10000b98, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000b98, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 249 | 0x77c77c | (unique, 0x10000ea1, 8) = ptrsub((unique, 0x10000b98, 8), (const, 0x0, 8)) | (unique, 0x10000ea1, 8) | (unique, 0x10000b98, 8), (const, 0x0, 8) | inferred |
| 250 | 0x77c77c | (unique, 0x10001031, 8) = ptrsub((unique, 0x10000ea1, 8), (const, 0x0, 8)) | (unique, 0x10001031, 8) | (unique, 0x10000ea1, 8), (const, 0x0, 8) | inferred |
| 251 | 0x77c77c | (unique, 0xc200, 8) = ptrsub((unique, 0x10001031, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001031, 8), (const, 0x18, 8) | inferred |
| 252 | 0x77c780 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 253 | 0x77c780 | if ((unique, 0x31400, 1)) goto (ram, 0x77c79c, 1) |  | (ram, 0x77c79c, 1), (unique, 0x31400, 1) | inferred |
| 254 | 0x77c788 | (ram, 0x325610, 8)((unique, 0x100012f4, 8)) |  | (ram, 0x325610, 8), (unique, 0x100012f4, 8) | inferred |
| 255 | 0x77c788 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6a6, 4) | inferred |
| 256 | 0x77c788 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6a6, 4) | inferred |
| 257 | 0x77c788 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6a6, 4) | inferred |
| 258 | 0x77c788 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6a6, 4) | inferred |
| 259 | 0x77c788 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6a6, 4) | inferred |
| 260 | 0x77c788 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6a6, 4) | inferred |
| 261 | 0x77c788 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6a6, 4) | inferred |
| 262 | 0x77c788 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6a6, 4) | inferred |
| 263 | 0x77c788 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6a6, 4) | inferred |
| 264 | 0x77c788 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6a6, 4) | inferred |
| 265 | 0x77c788 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6a6, 4) | inferred |
| 266 | 0x77c788 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6a6, 4) | inferred |
| 267 | 0x77c788 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6a6, 4) | inferred |
| 268 | 0x77c788 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6a6, 4) | inferred |
| 269 | 0x77c788 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6a6, 4) | inferred |
| 270 | 0x77c788 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6a6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6a6, 4) | inferred |
| 271 | 0x77c788 | (unique, 0x100012f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100012f4, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 272 | 0x77c78c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x77c78c | (unique, 0x10000473, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x77c78c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000473, 8), (const, 0x18, 8) | inferred |
| 275 | 0x77c790 | (unique, 0x10000483, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 276 | 0x77c790 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000483, 8), (const, 0x8, 8) | inferred |
| 277 | 0x77c794 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 278 | 0x77c794 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6b1, 4) | inferred |
| 279 | 0x77c794 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6b1, 4) | inferred |
| 280 | 0x77c794 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6b1, 4) | inferred |
| 281 | 0x77c794 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6b1, 4) | inferred |
| 282 | 0x77c794 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6b1, 4) | inferred |
| 283 | 0x77c794 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6b1, 4) | inferred |
| 284 | 0x77c794 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6b1, 4) | inferred |
| 285 | 0x77c794 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6b1, 4) | inferred |
| 286 | 0x77c794 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6b1, 4) | inferred |
| 287 | 0x77c794 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6b1, 4) | inferred |
| 288 | 0x77c794 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6b1, 4) | inferred |
| 289 | 0x77c794 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6b1, 4) | inferred |
| 290 | 0x77c794 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6b1, 4) | inferred |
| 291 | 0x77c794 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6b1, 4) | inferred |
| 292 | 0x77c794 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6b1, 4) | inferred |
| 293 | 0x77c794 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6b1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6b1, 4) | inferred |
| 294 | 0x77c798 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x77c798 | (unique, 0x10000493, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 296 | 0x77c798 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000493, 8), (const, 0x18, 8) | inferred |
| 297 | 0x77c79c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 298 | 0x77c79c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 299 | 0x77c79c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 300 | 0x77c79c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 301 | 0x77c79c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 302 | 0x77c79c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 303 | 0x77c79c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 304 | 0x77c79c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 305 | 0x77c79c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 306 | 0x77c79c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 307 | 0x77c79c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 308 | 0x77c79c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 309 | 0x77c79c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 310 | 0x77c79c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 311 | 0x77c79c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 312 | 0x77c79c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 313 | 0x77c79c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 314 | 0x77c7a0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 315 | 0x77c7a0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6b6, 4) | inferred |
| 316 | 0x77c7a0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6b6, 4) | inferred |
| 317 | 0x77c7a0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6b6, 4) | inferred |
| 318 | 0x77c7a0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6b6, 4) | inferred |
| 319 | 0x77c7a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6b6, 4) | inferred |
| 320 | 0x77c7a0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6b6, 4) | inferred |
| 321 | 0x77c7a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6b6, 4) | inferred |
| 322 | 0x77c7a0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6b6, 4) | inferred |
| 323 | 0x77c7a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6b6, 4) | inferred |
| 324 | 0x77c7a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6b6, 4) | inferred |
| 325 | 0x77c7a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6b6, 4) | inferred |
| 326 | 0x77c7a0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6b6, 4) | inferred |
| 327 | 0x77c7a0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6b6, 4) | inferred |
| 328 | 0x77c7a0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6b6, 4) | inferred |
| 329 | 0x77c7a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6b6, 4) | inferred |
| 330 | 0x77c7a0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6b6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6b6, 4) | inferred |
| 331 | 0x77c7b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 332 | 0x77c7c8 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x100002b3, 8), (unique, 0x100012fc, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (... | inferred |
| 333 | 0x77c7c8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6c9, 4) | inferred |
| 334 | 0x77c7c8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6c9, 4) | inferred |
| 335 | 0x77c7c8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6c9, 4) | inferred |
| 336 | 0x77c7c8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6c9, 4) | inferred |
| 337 | 0x77c7c8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6c9, 4) | inferred |
| 338 | 0x77c7c8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6c9, 4) | inferred |
| 339 | 0x77c7c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6c9, 4) | inferred |
| 340 | 0x77c7c8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6c9, 4) | inferred |
| 341 | 0x77c7c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6c9, 4) | inferred |
| 342 | 0x77c7c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6c9, 4) | inferred |
| 343 | 0x77c7c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6c9, 4) | inferred |
| 344 | 0x77c7c8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6c9, 4) | inferred |
| 345 | 0x77c7c8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6c9, 4) | inferred |
| 346 | 0x77c7c8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6c9, 4) | inferred |
| 347 | 0x77c7c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6c9, 4) | inferred |
| 348 | 0x77c7c8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6c9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6c9, 4) | inferred |
| 349 | 0x77c7c8 | (unique, 0x100002b3, 8) = ptrsub((const, 0x0, 8), (const, 0xda1e48, 8)) | (unique, 0x100002b3, 8) | (const, 0x0, 8), (const, 0xda1e48, 8) | inferred |
| 350 | 0x77c7c8 | (unique, 0x100012fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012fc, 8) | (unique, 0x23700, 8) | inferred |
| 351 | 0x77c7d0 | (unique, 0x10000a4b, 1) = int_sless((const, 0xffff, 2), (register, 0x40d8, 2)) | (unique, 0x10000a4b, 1) | (const, 0xffff, 2), (register, 0x40d8, 2) | inferred |
| 352 | 0x77c7d0 | if ((unique, 0x10000a4b, 1)) goto (ram, 0x77c7e4, 1) |  | (ram, 0x77c7e4, 1), (unique, 0x10000a4b, 1) | inferred |
| 353 | 0x77c7d0 | (unique, 0x10000a4c, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff0c, 4)) | (unique, 0x10000a4c, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 354 | 0x77c7d0 | (unique, 0x10000a50, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (unique, 0x10000a50, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 355 | 0x77c7d0 | (unique, 0x10000a58, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (unique, 0x10000a58, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 356 | 0x77c7d0 | (unique, 0x10000a60, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x10000a60, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 357 | 0x77c7d0 | (unique, 0x10000a68, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (unique, 0x10000a68, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 358 | 0x77c7d0 | (unique, 0x10000a70, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (unique, 0x10000a70, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 359 | 0x77c7d0 | (unique, 0x10000a78, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (unique, 0x10000a78, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 360 | 0x77c7d0 | (unique, 0x10000a80, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x10000a80, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 361 | 0x77c7d0 | (unique, 0x10000a88, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x10000a88, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 362 | 0x77c7d0 | (unique, 0x10000a90, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x10000a90, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 363 | 0x77c7d0 | (unique, 0x10000a94, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x10000a94, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 364 | 0x77c7d0 | (unique, 0x10000a98, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x10000a98, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 365 | 0x77c7d0 | (unique, 0x10000a9c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000a9c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 366 | 0x77c7d0 | (unique, 0x10000aa0, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x10000aa0, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 367 | 0x77c7d0 | (unique, 0x10000aa4, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x10000aa4, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 368 | 0x77c7d0 | (unique, 0x10000aa8, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x10000aa8, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 369 | 0x77c7d0 | (unique, 0x10000aac, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x10000aac, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 370 | 0x77c7d8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 371 | 0x77c7d8 | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x10000a50, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x10000a50, 8), (const, 0x698, 4) | inferred |
| 372 | 0x77c7d8 | (stack, 0xffffffffffffff18, 8) = indirect((unique, 0x10000a58, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff18, 8) | (unique, 0x10000a58, 8), (const, 0x698, 4) | inferred |
| 373 | 0x77c7d8 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x10000a60, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x10000a60, 8), (const, 0x698, 4) | inferred |
| 374 | 0x77c7d8 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x10000a68, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000a68, 8), (const, 0x698, 4) | inferred |
| 375 | 0x77c7d8 | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x10000a70, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x10000a70, 8), (const, 0x698, 4) | inferred |
| 376 | 0x77c7d8 | (stack, 0xffffffffffffff38, 8) = indirect((unique, 0x10000a78, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x10000a78, 8), (const, 0x698, 4) | inferred |
| 377 | 0x77c7d8 | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x10000a80, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x10000a80, 8), (const, 0x698, 4) | inferred |
| 378 | 0x77c7d8 | (stack, 0xffffffffffffff48, 8) = indirect((unique, 0x10000a88, 8), (const, 0x698, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x10000a88, 8), (const, 0x698, 4) | inferred |
| 379 | 0x77c7d8 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000a90, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000a90, 4), (const, 0x698, 4) | inferred |
| 380 | 0x77c7d8 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000a94, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000a94, 4), (const, 0x698, 4) | inferred |
| 381 | 0x77c7d8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000a98, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000a98, 4), (const, 0x698, 4) | inferred |
| 382 | 0x77c7d8 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000a9c, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000a9c, 4), (const, 0x698, 4) | inferred |
| 383 | 0x77c7d8 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x10000aa0, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000aa0, 4), (const, 0x698, 4) | inferred |
| 384 | 0x77c7d8 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x10000aa4, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000aa4, 4), (const, 0x698, 4) | inferred |
| 385 | 0x77c7d8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000aa8, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000aa8, 4), (const, 0x698, 4) | inferred |
| 386 | 0x77c7d8 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x10000aac, 4), (const, 0x698, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000aac, 4), (const, 0x698, 4) | inferred |
| 387 | 0x77c7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x77c7dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 389 | 0x77c7e0 | *((unique, 0xbe00, 8)) = (register, 0x40d8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2) | exact |
| 390 | 0x77c7e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 391 | 0x77c7e4 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4098, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4098, 2) | inferred |
| 392 | 0x77c7e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x77c7ec, 1) |  | (ram, 0x77c7ec, 1), (unique, 0x30c00, 1) | inferred |
| 393 | 0x77c7e4 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (unique, 0x10000a50, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (unique, 0x10000a50, 8) | inferred |
| 394 | 0x77c7e4 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (unique, 0x10000a58, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (unique, 0x10000a58, 8) | inferred |
| 395 | 0x77c7e4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (unique, 0x10000a60, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (unique, 0x10000a60, 8) | inferred |
| 396 | 0x77c7e4 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (unique, 0x10000a68, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (unique, 0x10000a68, 8) | inferred |
| 397 | 0x77c7e4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (unique, 0x10000a70, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (unique, 0x10000a70, 8) | inferred |
| 398 | 0x77c7e4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (unique, 0x10000a78, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (unique, 0x10000a78, 8) | inferred |
| 399 | 0x77c7e4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (unique, 0x10000a80, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (unique, 0x10000a80, 8) | inferred |
| 400 | 0x77c7e4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (unique, 0x10000a88, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (unique, 0x10000a88, 8) | inferred |
| 401 | 0x77c7e4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (unique, 0x10000a90, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x10000a90, 4) | inferred |
| 402 | 0x77c7e4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x10000a94, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x10000a94, 4) | inferred |
| 403 | 0x77c7e4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x10000a98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x10000a98, 4) | inferred |
| 404 | 0x77c7e4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (unique, 0x10000a9c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (unique, 0x10000a9c, 4) | inferred |
| 405 | 0x77c7e4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (unique, 0x10000aa0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x10000aa0, 4) | inferred |
| 406 | 0x77c7e4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (unique, 0x10000aa4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x10000aa4, 4) | inferred |
| 407 | 0x77c7e4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x10000aa8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x10000aa8, 4) | inferred |
| 408 | 0x77c7e4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (unique, 0x10000aac, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (unique, 0x10000aac, 4) | inferred |
| 409 | 0x77c7e8 | *((unique, 0xbe00, 8)) = (register, 0x4098, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4098, 2) | exact |
| 410 | 0x77c7e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 411 | 0x77c7ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001304, 8) | exact |
| 412 | 0x77c7ec | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 413 | 0x77c7ec | (unique, 0x10001304, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10001304, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 414 | 0x77c7f0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 415 | 0x77c7f0 | if ((unique, 0x31500, 1)) goto (ram, 0x77c9e0, 1) |  | (ram, 0x77c9e0, 1), (unique, 0x31500, 1) | inferred |
| 416 | 0x77c7f8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 417 | 0x77c7fc | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 418 | 0x77c800 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 419 | 0x77c804 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 420 | 0x77c804 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cb, 8), (const, 0x8, 8) | inferred |
| 421 | 0x77c808 | (register, 0x40d8, 8) = copy((const, 0xb08, 8)) | (register, 0x40d8, 8) | (const, 0xb08, 8) | inferred |
| 422 | 0x77c80c | (register, 0x40e0, 8) = copy((const, 0xb28, 8)) | (register, 0x40e0, 8) | (const, 0xb28, 8) | inferred |
| 423 | 0x77c81c | (unique, 0x1a5900, 8) = int_mult((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 424 | 0x77c81c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 425 | 0x77c81c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 426 | 0x77c81c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 427 | 0x77c81c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x77c81c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 429 | 0x77c81c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 430 | 0x77c81c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 431 | 0x77c81c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 432 | 0x77c81c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 433 | 0x77c81c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 434 | 0x77c81c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 435 | 0x77c81c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 436 | 0x77c81c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 437 | 0x77c81c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 438 | 0x77c81c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 439 | 0x77c81c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 440 | 0x77c81c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 441 | 0x77c81c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 442 | 0x77c81c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 443 | 0x77c81c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 444 | 0x77c81c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 445 | 0x77c81c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 446 | 0x77c81c | (unique, 0x100004eb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100004eb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 447 | 0x77c81c | (unique, 0x10001314, 8) = (unique, 0x1000130c, 8) + (unique, 0x1a5900, 8) | (unique, 0x10001314, 8) | (unique, 0x1000130c, 8), (unique, 0x1a5900, 8) | exact |
| 448 | 0x77c81c | (unique, 0x1000130c, 8) = cast((unique, 0x100004eb, 8)) | (unique, 0x1000130c, 8) | (unique, 0x100004eb, 8) | inferred |
| 449 | 0x77c81c | (unique, 0x1a5b00, 8) = cast((unique, 0x10001314, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10001314, 8) | inferred |
| 450 | 0x77c820 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 451 | 0x77c824 | if ((register, 0x100, 1)) goto (ram, 0x77c930, 1) |  | (ram, 0x77c930, 1), (register, 0x100, 1) | inferred |
| 452 | 0x77c82c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x77c82c | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 454 | 0x77c82c | (unique, 0xc000, 8) = ptradd((unique, 0x10000523, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000523, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 455 | 0x77c830 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 456 | 0x77c834 | if ((register, 0x100, 1)) goto (ram, 0x77c930, 1) |  | (ram, 0x77c930, 1), (register, 0x100, 1) | inferred |
| 457 | 0x77c838 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 458 | 0x77c838 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 459 | 0x77c838 | (unique, 0xc000, 8) = ptradd((unique, 0x1000053b, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053b, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 460 | 0x77c848 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 461 | 0x77c848 | (unique, 0x10000bd8, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x10000bd8, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |
| 462 | 0x77c848 | (unique, 0x10000eb1, 8) = ptrsub((unique, 0x10000bd8, 8), (const, 0x0, 8)) | (unique, 0x10000eb1, 8) | (unique, 0x10000bd8, 8), (const, 0x0, 8) | inferred |
| 463 | 0x77c848 | (unique, 0x10001041, 8) = ptrsub((unique, 0x10000eb1, 8), (const, 0x0, 8)) | (unique, 0x10001041, 8) | (unique, 0x10000eb1, 8), (const, 0x0, 8) | inferred |
| 464 | 0x77c848 | (unique, 0x10001324, 8) = (unique, 0x1000131c, 8) + (register, 0x40b8, 8) | (unique, 0x10001324, 8) | (unique, 0x1000131c, 8), (register, 0x40b8, 8) | exact |
| 465 | 0x77c848 | (unique, 0x1000131c, 8) = cast((unique, 0x10001041, 8)) | (unique, 0x1000131c, 8) | (unique, 0x10001041, 8) | inferred |
| 466 | 0x77c848 | (unique, 0x23700, 8) = cast((unique, 0x10001324, 8)) | (unique, 0x23700, 8) | (unique, 0x10001324, 8) | inferred |
| 467 | 0x77c84c | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xda1e48, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xda1e48, 8) | inferred |
| 468 | 0x77c84c | (unique, 0x1000058b, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 469 | 0x77c84c | (unique, 0x10000be8, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000be8, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 470 | 0x77c84c | (unique, 0x10000ec1, 8) = ptrsub((unique, 0x10000be8, 8), (const, 0x0, 8)) | (unique, 0x10000ec1, 8) | (unique, 0x10000be8, 8), (const, 0x0, 8) | inferred |
| 471 | 0x77c84c | (unique, 0x10001334, 8) = (unique, 0x1000132c, 8) + (register, 0x40b8, 8) | (unique, 0x10001334, 8) | (unique, 0x1000132c, 8), (register, 0x40b8, 8) | exact |
| 472 | 0x77c84c | (unique, 0x1000132c, 8) = cast((unique, 0x10000ec1, 8)) | (unique, 0x1000132c, 8) | (unique, 0x10000ec1, 8) | inferred |
| 473 | 0x77c84c | (unique, 0x24100, 8) = cast((unique, 0x10001334, 8)) | (unique, 0x24100, 8) | (unique, 0x10001334, 8) | inferred |
| 474 | 0x77c850 | (ram, 0x329990, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 475 | 0x77c850 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x188, 4) | inferred |
| 476 | 0x77c850 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x188, 4) | inferred |
| 477 | 0x77c850 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x188, 4) | inferred |
| 478 | 0x77c850 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x188, 4) | inferred |
| 479 | 0x77c850 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x188, 4) | inferred |
| 480 | 0x77c850 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x188, 4) | inferred |
| 481 | 0x77c850 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x188, 4) | inferred |
| 482 | 0x77c850 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x188, 4) | inferred |
| 483 | 0x77c850 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x188, 4) | inferred |
| 484 | 0x77c850 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x188, 4) | inferred |
| 485 | 0x77c850 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x188, 4) | inferred |
| 486 | 0x77c850 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x188, 4) | inferred |
| 487 | 0x77c850 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x188, 4) | inferred |
| 488 | 0x77c850 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x188, 4) | inferred |
| 489 | 0x77c850 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x188, 4) | inferred |
| 490 | 0x77c850 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x188, 4) | inferred |
| 491 | 0x77c854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 492 | 0x77c854 | (unique, 0x100005a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 493 | 0x77c854 | (unique, 0x10000c00, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x23, 8)) | (unique, 0x10000c00, 8) | (unique, 0x100005a3, 8), (const, 0x23, 8) | inferred |
| 494 | 0x77c854 | (unique, 0x10000ed9, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x2, 8)) | (unique, 0x10000ed9, 8) | (unique, 0x10000c00, 8), (const, 0x2, 8) | inferred |
| 495 | 0x77c854 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ed9, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ed9, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 496 | 0x77c85c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 497 | 0x77c860 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 498 | 0x77c860 | (unique, 0x100005c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x77c860 | (unique, 0x10000c18, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x704, 8)) | (unique, 0x10000c18, 8) | (unique, 0x100005c3, 8), (const, 0x704, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x77c60c\n0x77c650"]
    BB1["Block 1\n0x77c654\n0x77c65c"]
    BB2["Block 2\n0x77c660\n0x77c68c"]
    BB3["Block 3\n0x77c690\n0x77c6d4"]
    BB4["Block 4\n0x77c6d8\n0x77c6e4"]
    BB5["Block 5\n0x77c6e8\n0x77c6f4"]
    BB6["Block 6\n0x77c6f8\n0x77c6fc"]
    BB7["Block 7\n0x77c700\n0x77c708"]
    BB8["Block 8\n0x77c70c\n0x77c70c"]
    BB9["Block 9\n0x77c710\n0x77c718"]
    BB10["Block 10\n0x77c71c\n0x77c724"]
    BB11["Block 11\n0x77c734\n0x77c758"]
    BB12["Block 12\n0x77c728\n0x77c730"]
    BB13["Block 13\n0x77c75c\n0x77c768"]
    BB14["Block 14\n0x77c778\n0x77c780"]
    BB15["Block 15\n0x77c784\n0x77c798"]
    BB16["Block 16\n0x77c79c\n0x77c7d0"]
    BB17["Block 17\n0x77c76c\n0x77c770"]
    BB18["Block 18\n0x77c7d0\n0x77c7d0"]
    BB19["Block 19\n0x77c7d4\n0x77c7e0"]
    BB20["Block 20\n0x77c7e4\n0x77c7e4"]
    BB21["Block 21\n0x77c7e8\n0x77c7e8"]
    BB22["Block 22\n0x77c7ec\n0x77c7f0"]
    BB23["Block 23\n0x77c9e0\n0x77c9f4"]
    BB24["Block 24\n0x77c7f4\n0x77c818"]
    BB25["Block 25\n0x77c81c\n0x77c824"]
    BB26["Block 26\n0x77c828\n0x77c834"]
    BB27["Block 27\n0x77c838\n0x77c870"]
    BB28["Block 28\n0x77c874\n0x77c878"]
    BB29["Block 29\n0x77c87c\n0x77c8ac"]
    BB30["Block 30\n0x77c8ac\n0x77c8ac"]
    BB31["Block 31\n0x77c8ac\n0x77c8dc"]
    BB32["Block 32\n0x77c8e0\n0x77c8e8"]
    BB33["Block 33\n0x77c8ec\n0x77c904"]
    BB34["Block 34\n0x77c908\n0x77c92c"]
    BB35["Block 35\n0x77c930\n0x77c944"]
    BB36["Block 36\n0x77c948\n0x77c954"]
    BB37["Block 37\n0x77c9f4\n0x77c9f4"]
    BB38["Block 38\n0x77c9f8\n0x77c9fc"]
    BB39["Block 39\n0x77ca00\n0x77ca10"]
    BB40["Block 40\n0x77ca14\n0x77ca18"]
    BB41["Block 41\n0x77ca1c\n0x77ca20"]
    BB42["Block 42\n0x77ca24\n0x77ca30"]
    BB43["Block 43\n0x77ca44\n0x77ca48"]
    BB44["Block 44\n0x77ca4c\n0x77ca58"]
    BB45["Block 45\n0x77ca5c\n0x77ca64"]
    BB46["Block 46\n0x77ca68\n0x77ca70"]
    BB47["Block 47\n0x77ca74\n0x77ca88"]
    BB48["Block 48\n0x77ca8c\n0x77ca8c"]
    BB49["Block 49\n0x77ca90\n0x77ca98"]
    BB50["Block 50\n0x77c958\n0x77c9dc"]
    BB51["Block 51\n0x77ca9c\n0x77caac"]
    BB52["Block 52\n0x77cab0\n0x77cab4"]
    BB53["Block 53\n0x77cccc\n0x77ccf8"]
    BB54["Block 54\n0x77cabc\n0x77cad4"]
    BB55["Block 55\n0x77cad8\n0x77cae0"]
    BB56["Block 56\n0x77cae4\n0x77cae4"]
    BB57["Block 57\n0x77cae8\n0x77caf4"]
    BB58["Block 58\n0x77caf8\n0x77cafc"]
    BB59["Block 59\n0x77cb00\n0x77cb04"]
    BB60["Block 60\n0x77cb14\n0x77cb20"]
    BB61["Block 61\n0x77cb08\n0x77cb08"]
    BB62["Block 62\n0x77cb24\n0x77cb30"]
    BB63["Block 63\n0x77cb34\n0x77cb40"]
    BB64["Block 64\n0x77cb44\n0x77cb7c"]
    BB65["Block 65\n0x77cb80\n0x77cbb4"]
    BB66["Block 66\n0x77cbb8\n0x77cbc4"]
    BB67["Block 67\n0x77cbc8\n0x77cbd8"]
    BB68["Block 68\n0x77cbdc\n0x77cbe4"]
    BB69["Block 69\n0x77cbe8\n0x77cc8c"]
    BB70["Block 70\n0x77cc8c\n0x77cc8c"]
    BB71["Block 71\n0x77cc8c\n0x77cca4"]
    BB72["Block 72\n0x77cca4\n0x77cca4"]
    BB73["Block 73\n0x77cca4\n0x77ccb4"]
    BB74["Block 74\n0x77ccb8\n0x77ccc8"]
    BB75["Block 75\n0x77cccc\n0x77ccf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB37
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB25
    BB36 -->|"branch false"| BB50
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB51
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB51
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB54
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB44
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB75
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB75
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB75
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB75
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB74
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB74
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB74
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77c60c | 0x77c650 | 0 | 2 |
| 1 | 0x77c654 | 0x77c65c | 1 | 1 |
| 2 | 0x77c660 | 0x77c68c | 2 | 2 |
| 3 | 0x77c690 | 0x77c6d4 | 1 | 1 |
| 4 | 0x77c6d8 | 0x77c6e4 | 2 | 2 |
| 5 | 0x77c6e8 | 0x77c6f4 | 1 | 2 |
| 6 | 0x77c6f8 | 0x77c6fc | 1 | 2 |
| 7 | 0x77c700 | 0x77c708 | 1 | 2 |
| 8 | 0x77c70c | 0x77c70c | 3 | 1 |
| 9 | 0x77c710 | 0x77c718 | 3 | 2 |
| 10 | 0x77c71c | 0x77c724 | 1 | 2 |
| 11 | 0x77c734 | 0x77c758 | 2 | 1 |
| 12 | 0x77c728 | 0x77c730 | 1 | 1 |
| 13 | 0x77c75c | 0x77c768 | 2 | 2 |
| 14 | 0x77c778 | 0x77c780 | 1 | 2 |
| 15 | 0x77c784 | 0x77c798 | 1 | 1 |
| 16 | 0x77c79c | 0x77c7d0 | 2 | 1 |
| 17 | 0x77c76c | 0x77c770 | 1 | 1 |
| 18 | 0x77c7d0 | 0x77c7d0 | 2 | 2 |
| 19 | 0x77c7d4 | 0x77c7e0 | 1 | 1 |
| 20 | 0x77c7e4 | 0x77c7e4 | 2 | 2 |
| 21 | 0x77c7e8 | 0x77c7e8 | 1 | 1 |
| 22 | 0x77c7ec | 0x77c7f0 | 2 | 2 |
| 23 | 0x77c9e0 | 0x77c9f4 | 1 | 1 |
| 24 | 0x77c7f4 | 0x77c818 | 1 | 1 |
| 25 | 0x77c81c | 0x77c824 | 2 | 2 |
| 26 | 0x77c828 | 0x77c834 | 1 | 2 |
| 27 | 0x77c838 | 0x77c870 | 1 | 2 |
| 28 | 0x77c874 | 0x77c878 | 1 | 2 |
| 29 | 0x77c87c | 0x77c8ac | 2 | 2 |
| 30 | 0x77c8ac | 0x77c8ac | 1 | 1 |
| 31 | 0x77c8ac | 0x77c8dc | 2 | 2 |
| 32 | 0x77c8e0 | 0x77c8e8 | 1 | 1 |
| 33 | 0x77c8ec | 0x77c904 | 3 | 2 |
| 34 | 0x77c908 | 0x77c92c | 1 | 1 |
| 35 | 0x77c930 | 0x77c944 | 4 | 2 |
| 36 | 0x77c948 | 0x77c954 | 1 | 2 |
| 37 | 0x77c9f4 | 0x77c9f4 | 2 | 2 |
| 38 | 0x77c9f8 | 0x77c9fc | 1 | 2 |
| 39 | 0x77ca00 | 0x77ca10 | 1 | 2 |
| 40 | 0x77ca14 | 0x77ca18 | 1 | 2 |
| 41 | 0x77ca1c | 0x77ca20 | 1 | 2 |
| 42 | 0x77ca24 | 0x77ca30 | 3 | 1 |
| 43 | 0x77ca44 | 0x77ca48 | 1 | 1 |
| 44 | 0x77ca4c | 0x77ca58 | 2 | 2 |
| 45 | 0x77ca5c | 0x77ca64 | 1 | 2 |
| 46 | 0x77ca68 | 0x77ca70 | 1 | 1 |
| 47 | 0x77ca74 | 0x77ca88 | 2 | 2 |
| 48 | 0x77ca8c | 0x77ca8c | 1 | 1 |
| 49 | 0x77ca90 | 0x77ca98 | 3 | 2 |
| 50 | 0x77c958 | 0x77c9dc | 1 | 1 |
| 51 | 0x77ca9c | 0x77caac | 4 | 2 |
| 52 | 0x77cab0 | 0x77cab4 | 1 | 2 |
| 53 | 0x77cccc | 0x77ccf8 | 1 | 0 |
| 54 | 0x77cabc | 0x77cad4 | 3 | 2 |
| 55 | 0x77cad8 | 0x77cae0 | 1 | 1 |
| 56 | 0x77cae4 | 0x77cae4 | 2 | 2 |
| 57 | 0x77cae8 | 0x77caf4 | 1 | 2 |
| 58 | 0x77caf8 | 0x77cafc | 1 | 2 |
| 59 | 0x77cb00 | 0x77cb04 | 1 | 2 |
| 60 | 0x77cb14 | 0x77cb20 | 2 | 1 |
| 61 | 0x77cb08 | 0x77cb08 | 4 | 2 |
| 62 | 0x77cb24 | 0x77cb30 | 1 | 2 |
| 63 | 0x77cb34 | 0x77cb40 | 1 | 2 |
| 64 | 0x77cb44 | 0x77cb7c | 1 | 1 |
| 65 | 0x77cb80 | 0x77cbb4 | 2 | 2 |
| 66 | 0x77cbb8 | 0x77cbc4 | 1 | 2 |
| 67 | 0x77cbc8 | 0x77cbd8 | 1 | 2 |
| 68 | 0x77cbdc | 0x77cbe4 | 1 | 2 |
| 69 | 0x77cbe8 | 0x77cc8c | 1 | 2 |
| 70 | 0x77cc8c | 0x77cc8c | 1 | 1 |
| 71 | 0x77cc8c | 0x77cca4 | 2 | 2 |
| 72 | 0x77cca4 | 0x77cca4 | 1 | 1 |
| 73 | 0x77cca4 | 0x77ccb4 | 2 | 1 |
| 74 | 0x77ccb8 | 0x77ccc8 | 5 | 2 |
| 75 | 0x77cccc | 0x77ccf8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x77c60c\n0x77c653"]
    BB1["Block 1\n0x77c654\n0x77c65f"]
    BB2["Block 2\n0x77c660\n0x77c68f"]
    BB3["Block 3\n0x77c690\n0x77c6d7"]
    BB4["Block 4\n0x77c6d8\n0x77c6e7"]
    BB5["Block 5\n0x77c6e8\n0x77c6f7"]
    BB6["Block 6\n0x77c6f8\n0x77c6ff"]
    BB7["Block 7\n0x77c700\n0x77c70b"]
    BB8["Block 8\n0x77c70c\n0x77c70f"]
    BB9["Block 9\n0x77c710\n0x77c71b"]
    BB10["Block 10\n0x77c71c\n0x77c727"]
    BB11["Block 11\n0x77c728\n0x77c733"]
    BB12["Block 12\n0x77c734\n0x77c75b"]
    BB13["Block 13\n0x77c75c\n0x77c76b"]
    BB14["Block 14\n0x77c76c\n0x77c773"]
    BB15["Block 15\n0x77c774\n0x77c777"]
    BB16["Block 16\n0x77c778\n0x77c783"]
    BB17["Block 17\n0x77c784\n0x77c79b"]
    BB18["Block 18\n0x77c79c\n0x77c7d3"]
    BB19["Block 19\n0x77c7d4\n0x77c7e3"]
    BB20["Block 20\n0x77c7e4\n0x77c7e7"]
    BB21["Block 21\n0x77c7e8\n0x77c7eb"]
    BB22["Block 22\n0x77c7ec\n0x77c7f3"]
    BB23["Block 23\n0x77c7f4\n0x77c81b"]
    BB24["Block 24\n0x77c81c\n0x77c827"]
    BB25["Block 25\n0x77c828\n0x77c837"]
    BB26["Block 26\n0x77c838\n0x77c873"]
    BB27["Block 27\n0x77c874\n0x77c87b"]
    BB28["Block 28\n0x77c87c\n0x77c8df"]
    BB29["Block 29\n0x77c8e0\n0x77c8eb"]
    BB30["Block 30\n0x77c8ec\n0x77c907"]
    BB31["Block 31\n0x77c908\n0x77c92f"]
    BB32["Block 32\n0x77c930\n0x77c947"]
    BB33["Block 33\n0x77c948\n0x77c957"]
    BB34["Block 34\n0x77c958\n0x77c9df"]
    BB35["Block 35\n0x77c9e0\n0x77c9f7"]
    BB36["Block 36\n0x77c9f8\n0x77c9ff"]
    BB37["Block 37\n0x77ca00\n0x77ca13"]
    BB38["Block 38\n0x77ca14\n0x77ca1b"]
    BB39["Block 39\n0x77ca1c\n0x77ca23"]
    BB40["Block 40\n0x77ca24\n0x77ca33"]
    BB41["Block 41\n0x77ca34\n0x77ca3f"]
    BB42["Block 42\n0x77ca40\n0x77ca43"]
    BB43["Block 43\n0x77ca44\n0x77ca4b"]
    BB44["Block 44\n0x77ca4c\n0x77ca5b"]
    BB45["Block 45\n0x77ca5c\n0x77ca67"]
    BB46["Block 46\n0x77ca68\n0x77ca73"]
    BB47["Block 47\n0x77ca74\n0x77ca8b"]
    BB48["Block 48\n0x77ca8c\n0x77ca8f"]
    BB49["Block 49\n0x77ca90\n0x77ca9b"]
    BB50["Block 50\n0x77ca9c\n0x77caaf"]
    BB51["Block 51\n0x77cab0\n0x77cab7"]
    BB52["Block 52\n0x77cab8\n0x77cabb"]
    BB53["Block 53\n0x77cabc\n0x77cad7"]
    BB54["Block 54\n0x77cad8\n0x77cae3"]
    BB55["Block 55\n0x77cae4\n0x77cae7"]
    BB56["Block 56\n0x77cae8\n0x77caf7"]
    BB57["Block 57\n0x77caf8\n0x77caff"]
    BB58["Block 58\n0x77cb00\n0x77cb07"]
    BB59["Block 59\n0x77cb08\n0x77cb0b"]
    BB60["Block 60\n0x77cb0c\n0x77cb13"]
    BB61["Block 61\n0x77cb14\n0x77cb23"]
    BB62["Block 62\n0x77cb24\n0x77cb33"]
    BB63["Block 63\n0x77cb34\n0x77cb43"]
    BB64["Block 64\n0x77cb44\n0x77cb7f"]
    BB65["Block 65\n0x77cb80\n0x77cbb7"]
    BB66["Block 66\n0x77cbb8\n0x77cbc7"]
    BB67["Block 67\n0x77cbc8\n0x77cbdb"]
    BB68["Block 68\n0x77cbdc\n0x77cbe7"]
    BB69["Block 69\n0x77cbe8\n0x77ccb7"]
    BB70["Block 70\n0x77ccb8\n0x77cccb"]
    BB71["Block 71\n0x77cccc\n0x77ccfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB24
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB50
    BB35 -->|"CONDITIONAL JUMP"| BB50
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB50
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB53
    BB41 -->|"CONDITIONAL JUMP"| BB36
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB44
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB71
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB71
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"CONDITIONAL JUMP"| BB71
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB71
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB71
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB65
    BB70 -->|"FALL THROUGH"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77c60c | 0x77c653 | 18 |
| 1 | 0x77c654 | 0x77c65f | 3 |
| 2 | 0x77c660 | 0x77c68f | 12 |
| 3 | 0x77c690 | 0x77c6d7 | 18 |
| 4 | 0x77c6d8 | 0x77c6e7 | 4 |
| 5 | 0x77c6e8 | 0x77c6f7 | 4 |
| 6 | 0x77c6f8 | 0x77c6ff | 2 |
| 7 | 0x77c700 | 0x77c70b | 3 |
| 8 | 0x77c70c | 0x77c70f | 1 |
| 9 | 0x77c710 | 0x77c71b | 3 |
| 10 | 0x77c71c | 0x77c727 | 3 |
| 11 | 0x77c728 | 0x77c733 | 3 |
| 12 | 0x77c734 | 0x77c75b | 10 |
| 13 | 0x77c75c | 0x77c76b | 4 |
| 14 | 0x77c76c | 0x77c773 | 2 |
| 15 | 0x77c774 | 0x77c777 | 1 |
| 16 | 0x77c778 | 0x77c783 | 3 |
| 17 | 0x77c784 | 0x77c79b | 6 |
| 18 | 0x77c79c | 0x77c7d3 | 14 |
| 19 | 0x77c7d4 | 0x77c7e3 | 4 |
| 20 | 0x77c7e4 | 0x77c7e7 | 1 |
| 21 | 0x77c7e8 | 0x77c7eb | 1 |
| 22 | 0x77c7ec | 0x77c7f3 | 2 |
| 23 | 0x77c7f4 | 0x77c81b | 10 |
| 24 | 0x77c81c | 0x77c827 | 3 |
| 25 | 0x77c828 | 0x77c837 | 4 |
| 26 | 0x77c838 | 0x77c873 | 15 |
| 27 | 0x77c874 | 0x77c87b | 2 |
| 28 | 0x77c87c | 0x77c8df | 25 |
| 29 | 0x77c8e0 | 0x77c8eb | 3 |
| 30 | 0x77c8ec | 0x77c907 | 7 |
| 31 | 0x77c908 | 0x77c92f | 10 |
| 32 | 0x77c930 | 0x77c947 | 6 |
| 33 | 0x77c948 | 0x77c957 | 4 |
| 34 | 0x77c958 | 0x77c9df | 34 |
| 35 | 0x77c9e0 | 0x77c9f7 | 6 |
| 36 | 0x77c9f8 | 0x77c9ff | 2 |
| 37 | 0x77ca00 | 0x77ca13 | 5 |
| 38 | 0x77ca14 | 0x77ca1b | 2 |
| 39 | 0x77ca1c | 0x77ca23 | 2 |
| 40 | 0x77ca24 | 0x77ca33 | 4 |
| 41 | 0x77ca34 | 0x77ca3f | 3 |
| 42 | 0x77ca40 | 0x77ca43 | 1 |
| 43 | 0x77ca44 | 0x77ca4b | 2 |
| 44 | 0x77ca4c | 0x77ca5b | 4 |
| 45 | 0x77ca5c | 0x77ca67 | 3 |
| 46 | 0x77ca68 | 0x77ca73 | 3 |
| 47 | 0x77ca74 | 0x77ca8b | 6 |
| 48 | 0x77ca8c | 0x77ca8f | 1 |
| 49 | 0x77ca90 | 0x77ca9b | 3 |
| 50 | 0x77ca9c | 0x77caaf | 5 |
| 51 | 0x77cab0 | 0x77cab7 | 2 |
| 52 | 0x77cab8 | 0x77cabb | 1 |
| 53 | 0x77cabc | 0x77cad7 | 7 |
| 54 | 0x77cad8 | 0x77cae3 | 3 |
| 55 | 0x77cae4 | 0x77cae7 | 1 |
| 56 | 0x77cae8 | 0x77caf7 | 4 |
| 57 | 0x77caf8 | 0x77caff | 2 |
| 58 | 0x77cb00 | 0x77cb07 | 2 |
| 59 | 0x77cb08 | 0x77cb0b | 1 |
| 60 | 0x77cb0c | 0x77cb13 | 2 |
| 61 | 0x77cb14 | 0x77cb23 | 4 |
| 62 | 0x77cb24 | 0x77cb33 | 4 |
| 63 | 0x77cb34 | 0x77cb43 | 4 |
| 64 | 0x77cb44 | 0x77cb7f | 15 |
| 65 | 0x77cb80 | 0x77cbb7 | 14 |
| 66 | 0x77cbb8 | 0x77cbc7 | 4 |
| 67 | 0x77cbc8 | 0x77cbdb | 5 |
| 68 | 0x77cbdc | 0x77cbe7 | 3 |
| 69 | 0x77cbe8 | 0x77ccb7 | 52 |
| 70 | 0x77ccb8 | 0x77cccb | 5 |
| 71 | 0x77cccc | 0x77ccfb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 31 | 32 |
| 33 | 34 |
| 35 | 36 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 44 | 49 |
| 36 | 50 |
| 51 | 52 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 56 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | pEntity | CEntity * |
| parameter | aColPoints | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x100012db, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329990, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    ProcessEntityCollision["ProcessEntityCollision"]
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> ProcessEntityCollision
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessEntityCollision -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessEntityCollision -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    ProcessEntityCollision -->|"call"| ProcessColModels_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    operator__callee["operator="]
    ProcessEntityCollision -->|"call"| operator__callee
    RegisterReference_callee["RegisterReference"]
    ProcessEntityCollision -->|"call"| RegisterReference_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    operator__callee["operator="]
    ProcessEntityCollision -->|"call"| operator__callee
    AddCollisionRecord_callee["AddCollisionRecord"]
    ProcessEntityCollision -->|"call"| AddCollisionRecord_callee
    AddCollisionRecord_callee["AddCollisionRecord"]
    ProcessEntityCollision -->|"call"| AddCollisionRecord_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessEntityCollision -->|"call"| GetWheelStatus_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    ProcessEntityCollision -->|"call"| GetAdhesionGroup_callee
    operator__callee["operator="]
    ProcessEntityCollision -->|"call"| operator__callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
    None_callee[""]
    ProcessEntityCollision -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEntityCollision` | `CAutomobile` | `0x31fb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x77c664` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x77c740` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x77c750` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x77c788` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x77c794` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x77c7a0` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x77c7c8` | No | Yes | ProcessColModels |
| `GetColModel` | `CEntity` | `0x324040` | `0x77c7d8` | No | Yes | GetColModel |
| `operator=` | `CColPoint` | `0x329990` | `0x77c850` | No | Yes | operator= |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x77c88c` | No | Yes | RegisterReference |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c96c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c974` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c980` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c988` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c994` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c99c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c9a8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77c9b0` | No | No |  |
| `operator=` | `CColPoint` | `0x329990` | `0x77ca7c` | No | Yes | operator= |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x77cac4` | No | Yes | AddCollisionRecord |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x77cae0` | No | Yes | AddCollisionRecord |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77cba4` | No | No |  |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x77cbc0` | No | Yes | GetWheelStatus |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x77cbd0` | No | Yes | GetAdhesionGroup |
| `operator=` | `CColPoint` | `0x329990` | `0x77cbfc` | No | Yes | operator= |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77cc70` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77cc84` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e38` | — | — | DATA | No | Yes |
| `0x31fb1c` | CAutomobile::ProcessEntityCollision | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a70` | — | — | INDIRECTION | No | Yes |
| `0x902fa8` | — | — | DATA | No | Yes |
| `0x93bc08` | — | — | DATA | No | Yes |
| `0x93c580` | — | — | DATA | No | Yes |
| `0x93ca20` | — | — | DATA | No | Yes |
| `0x93cc70` | — | — | DATA | No | Yes |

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
