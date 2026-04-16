# Function: `Process_DW_CamManCam`

> **Qualified Name:** `CCam::Process_DW_CamManCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5acc74` |
| **Signature** | `bool Process_DW_CamManCam(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 470 |
| **Body Range** | `0x5acc74` .. `0x5ad3cb` |

## Function Metadata

**Comment:**

Camera.cpp:17921
DWARF DIE: 966c1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_DW_CamManCam(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5acc74
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_CamManCam(CCam * this, bool bCheckValid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCoreDataForDWCineyCamMode @ 0x5c02e4 | CCam
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: bIsLampPost @ 0x5b035c | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Finalise_DW_CineyCams @ 0x5c06ec | CCam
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
 * TYPE: short | short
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
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: int | int
 * TYPE: short[2] | short[2
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CColPoint[2] | CColPoint[2
 * TYPE: undefined8 | undefined8
 * TYPE: CCam * | CCam
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17921
   DWARF DIE: 966c1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_DW_CamManCam(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_CamManCam(CCam *this,bool bCheckValid)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  uint32 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  CColModel *pCVar9;
  short sVar10;
  CMatrix *pCVar11;
  CPlaceable *pCVar12;
  CEntity *this_00;
  long lVar13;
  long lVar14;
  undefined4 uVar15;
  RwReal RVar16;
  float fVar17;
  undefined4 uVar18;
  RwReal RVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  undefined8[32754] auStackY_401c0 [32754];
  CVector local_1f0;
  RwV3d local_1e0;
  CVector local_1d0;
  short local_1c4 [2];
  CColPoint local_1c0 [2];
  CColSphere CStack_140;
  float fStack_128;
  float fStack_124;
  CVector CStack_120;
  CVector local_110;
  CVector local_100;
  CVector CStack_f0;
  CVector CStack_e0;
  RwV3d local_d0;
  CVector local_c0;
  CVehicle *pCStack_b0;
  CEntity *local_a8;
  
                    /* Unresolved local var: int32 gTimeOutDefault@[???]
                       Unresolved local var: float distToScanForLampPosts@[???]
                       Unresolved local var: float distToAcceptLampPosts@[???]
                       Unresolved local var: float heightToleranceToAcceptLampPosts@[???]
                       Unresolved local var: float gRadiusAroundLampost@[???]
                       Unresolved local var: float lenDiv@[???]
                       Unresolved local var: float nearFOV@[???]
                       Unresolved local var: float farFOV@[???]
                       Unresolved local var: float timeToZoomInAtStart@[???]
                       Unresolved local var: float startFOV@[???]
                       Unresolved local var: float tmMul@[???]
                       Unresolved local var: float minTmLen@[???]
                       Unresolved local var: CColSphere sph@[???]
                       Unresolved local var: float targetAngVel@[???]
                       Unresolved local var: CVector targetAngMotion@[???]
                       Unresolved local var: float targetVel@[???]
                       Unresolved local var: CVector targetMotion@[???]
                       Unresolved local var: CVector targetForward@[???]
                       Unresolved local var: CVector targetRight@[???]
                       Unresolved local var: CVector targetUp@[???]
                       Unresolved local var: CVector src@[???]
                       Unresolved local var: CVector dst@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: int32 camId@[???]
                       Unresolved local var: int32 curTime@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float len@[???]
                       Unresolved local var: float newFOV@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: float tmLen@[???]
                       Unresolved local var: float degree@[???]
                       Unresolved local var: CVector distVec@[???]
                       Unresolved local var: float nt@[???]
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???]
                       Unresolved local var: float nearClip@[???] */
  TheCamera.m_bUseNearClipScript = false;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((this->CamTargetEntity == (CEntity *)0x0) || (((byte)this->CamTargetEntity->m_info & 7) != 2))
  {
    TheCamera.m_bUseNearClipScript = false;
    return false;
  }
  GetCoreDataForDWCineyCamMode
            (this,&local_a8,&pCStack_b0,&local_c0,(CVector *)&local_d0,&CStack_e0,&CStack_f0,
             &local_100,&local_110,&fStack_124,&CStack_120,&fStack_128,&CStack_140);
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((Process_DW_CamManCam(bool)::persistantLampPostPos & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&Process_DW_CamManCam(bool)::persistantLampPostPos), iVar6 != 0))
  {
    __cxa_guard_release(&Process_DW_CamManCam(bool)::persistantLampPostPos);
  }
  if (((Process_DW_CamManCam(bool)::timeout & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&Process_DW_CamManCam(bool)::timeout), iVar6 != 0)) {
    Process_DW_CamManCam::timeout = 100;
    __cxa_guard_release(&Process_DW_CamManCam(bool)::timeout);
  }
  RVar16 = gHandShaker[0].motion.super_RwV3d.x;
  if ((gDWLastModeForCineyCam != 0x39) ||
     ((uint)gLastFrameProcessedDWCineyCam < CTimer::m_FrameCounter - 1)) {
    gDWLastModeForCineyCam = 0x39;
    Process_DW_CamManCam::timeout = 100;
    gDWCineyCamEndTime = gDWCamMaxDurationMs[1] + uVar3;
                    /* Begin: inline void Reset(CHandShaker * this) */
    gbExitCam[1] = false;
    gDWCineyCamStartTime = uVar3;
    gHandShaker[0].ang.super_RwV3d.x = 0.0;
    gHandShaker[0].ang.super_RwV3d.y = 0.0;
    gHandShaker[0].ang.super_RwV3d.z = 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar6 = rand();
    RVar19 = gHandShaker[0].motion.super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar7 = rand();
    RVar2 = gHandShaker[0].motion.super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar8 = rand();
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +112]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: CVector scanPos@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: float BestDist@[???]
                       Unresolved local var: CEntity * pFoundEntity@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector vecTestLosStart@[???]
                       Unresolved local var: CVector vecTestLosTarget@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    gHandShaker[0].vel.super_RwV3d.z = (float)iVar8 * 4.656613e-10 * RVar2 + 0.0;
    local_1f0.super_RwV3d.x = local_c0.super_RwV3d.x + local_100.super_RwV3d.x * 50.0;
    local_1f0.super_RwV3d.y = local_c0.super_RwV3d.y + local_100.super_RwV3d.y * 50.0;
    local_1f0.super_RwV3d.z = local_c0.super_RwV3d.z + local_100.super_RwV3d.z * 50.0;
    gHandShaker[0].vel.super_RwV3d.x = (float)iVar6 * 4.656613e-10 * RVar16 + 0.0;
    gHandShaker[0].vel.super_RwV3d.y = (float)iVar7 * 4.656613e-10 * RVar19 + 0.0;
    CWorld::FindObjectsInRange
              (&local_1f0,50.0,true,local_1c4,0xf,(CEntity **)local_1c0,false,false,false,true,true)
    ;
    if (local_1c4[0] < 1) {
      gbExitCam[1] = true;
      return false;
    }
    fVar20 = 10000.0;
    lVar13 = 0;
    sVar10 = 0;
    do {
      lVar14 = (long)sVar10;
      pCVar12 = *(CPlaceable **)(&local_1c0[0].m_vecPosition.super_RwV3d.x + lVar14 * 2);
      if (((uint)pCVar12[1].m_transform.m_translate.super_RwV3d.x & 0x40004) != 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar11 = pCVar12->m_pMat;
        if (pCVar11 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(pCVar12);
          CSimpleTransform::UpdateMatrix(&pCVar12->m_transform,pCVar12->m_pMat);
          pCVar11 = pCVar12->m_pMat;
        }
        if (0.9 < pCVar11->zz) {
          this_00 = *(CEntity **)(&local_1c0[0].m_vecPosition.super_RwV3d.x + lVar14 * 2);
          bVar5 = bIsLampPost((int)this_00->m_nModelIndex);
          if (bVar5) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar11 = (this_00->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pCVar1 = &(this_00->super_CPlaceable).m_transform;
            if (pCVar11 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar11->tx;
            }
            uVar15 = (pCVar1->m_translate).super_RwV3d.x;
            uVar18 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
            fVar21 = SQRT(((float)uVar15 - local_c0.super_RwV3d.x) *
                          ((float)uVar15 - local_c0.super_RwV3d.x) +
                          ((float)uVar18 - local_c0.super_RwV3d.y) *
                          ((float)uVar18 - local_c0.super_RwV3d.y));
            if ((fVar21 < fVar20) && (5.0 < fVar21)) {
              pCVar9 = CEntity::GetColModel(this_00);
              local_1e0.z = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              pCVar12 = *(CPlaceable **)(&local_1c0[0].m_vecPosition.super_RwV3d.x + lVar14 * 2);
              local_1e0.x = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
              local_1e0.y = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              pCVar11 = pCVar12->m_pMat;
              if (pCVar11 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(pCVar12);
                CSimpleTransform::UpdateMatrix(&pCVar12->m_transform,pCVar12->m_pMat);
                pCVar11 = pCVar12->m_pMat;
              }
              CVar23 = operator*(pCVar11,(CVector *)&local_1e0);
              local_1e0.z = CVar23.super_RwV3d.z;
              local_1e0._0_8_ = CVar23.super_RwV3d._0_8_;
              pCVar9 = CEntity::GetColModel
                                 (*(CEntity **)
                                   (&local_1c0[0].m_vecPosition.super_RwV3d.x + lVar14 * 2));
              local_1e0.z = local_1e0.z -
                            (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              pCVar9 = CEntity::GetColModel
                                 (*(CEntity **)
                                   (&local_1c0[0].m_vecPosition.super_RwV3d.x + lVar14 * 2));
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              local_1e0.z = local_1e0.z +
                            (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z * 0.5;
              local_1d0.super_RwV3d.z = local_1e0.z - local_c0.super_RwV3d.z;
              local_1d0.super_RwV3d.x = local_1e0.x - local_c0.super_RwV3d.x;
              local_1d0.super_RwV3d.y = local_1e0.y - local_c0.super_RwV3d.y;
              CVector::Normalise(&local_1d0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              local_1d0.super_RwV3d.x = local_c0.super_RwV3d.x + local_1d0.super_RwV3d.x;
              local_1d0.super_RwV3d.y = local_c0.super_RwV3d.y + local_1d0.super_RwV3d.y;
              local_1d0.super_RwV3d.z = local_c0.super_RwV3d.z + local_1d0.super_RwV3d.z;
              bVar5 = CWorld::GetIsLineOfSightClear
                                ((CVector *)&local_1e0,&local_1d0,true,false,false,false,false,true,
                                 true);
              if (bVar5) {
                lVar13 = *(long *)(&local_1c0[0].m_vecPosition.super_RwV3d.x + lVar14 * 2);
                local_d0.z = local_1e0.z;
                local_d0.x = local_1e0.x;
                local_d0.y = local_1e0.y;
                Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.z = local_1e0.z;
                Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.x = local_1e0.x;
                Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.y = local_1e0.y;
                fVar20 = fVar21;
              }
            }
          }
        }
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < local_1c4[0]);
    if (lVar13 == 0) {
      gbExitCam[1] = true;
      return false;
    }
  }
  fVar20 = (float)(int)(uVar3 - gDWCineyCamStartTime) /
           (float)(gDWCineyCamEndTime - gDWCineyCamStartTime);
  if (gbExitCam[1] == false) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector toCar@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_d0.z = Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.z;
    local_d0.x = Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.x;
    local_d0.y = Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.y;
    uVar4 = local_d0._0_8_;
    local_d0.x = Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.x;
    local_d0.y = Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.y;
    local_1c0[0].m_vecPosition.super_RwV3d.x = local_c0.super_RwV3d.x - local_d0.x;
    local_1c0[0].m_vecPosition.super_RwV3d.y = local_c0.super_RwV3d.y - local_d0.y;
    local_1c0[0].m_vecPosition.super_RwV3d.z =
         local_c0.super_RwV3d.z - Process_DW_CamManCam::persistantLampPostPos.super_RwV3d.z;
    local_d0._0_8_ = uVar4;
    CVector::Normalise(&local_1c0[0].m_vecPosition);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    RVar16 = local_1c0[0].m_vecPosition.super_RwV3d.x + local_d0.x;
    RVar19 = local_1c0[0].m_vecPosition.super_RwV3d.y + local_d0.y;
    local_d0.y = RVar19;
    local_d0.x = RVar16;
    local_d0.z = local_1c0[0].m_vecPosition.super_RwV3d.z + local_d0.z;
  }
  else {
    RVar16 = local_d0.x;
    RVar19 = local_d0.y;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar22 = (local_c0.super_RwV3d.x - RVar16) * (local_c0.super_RwV3d.x - RVar16);
  fVar17 = SQRT(fVar22 + (local_c0.super_RwV3d.y - RVar19) * (local_c0.super_RwV3d.y - RVar19) +
                (local_c0.super_RwV3d.z - local_d0.z) * (local_c0.super_RwV3d.z - local_d0.z)) /
           30.0;
  fVar21 = 1.5707964;
  if (fVar17 <= 1.0) {
    fVar21 = ((270.0 - fVar17 * 180.0) * 3.1415927) / 180.0;
  }
                    /* Begin: inline float Sin(float f) */
  fVar21 = sinf(fVar21);
  fVar21 = (fVar21 * -0.5 + -0.5) * 55.0 + 70.0;
  if (fVar20 < 0.1) {
                    /* Begin: lexical_block_8
                       Unresolved local var: float tToZoom@[???] */
    fVar20 = fVar20 / 0.1;
    fVar17 = 0.0;
    if ((0.0 <= fVar20) && (fVar17 = 180.0, fVar20 <= 1.0)) {
      fVar17 = fVar20 * 180.0;
    }
                    /* Begin: inline float Sin(float f) */
    fVar20 = sinf(((270.0 - fVar17) * 3.1415927) / 180.0);
    fVar21 = (fVar20 * 0.5 + 0.5) * (fVar21 + -70.0) + 70.0;
  }
                    /* Begin: inline bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId,
                       CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
                       Unresolved local var: float len@[???] */
  if (gbExitCam[1] == false) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar20 = SQRT(fVar22 + (local_c0.super_RwV3d.y - local_d0.y) *
                           (local_c0.super_RwV3d.y - local_d0.y) +
                  (local_c0.super_RwV3d.z - local_d0.z) * (local_c0.super_RwV3d.z - local_d0.z));
    if (((gMovieCamMinDist[1] <= fVar20) && (fVar20 <= gMovieCamMaxDist[1])) &&
       (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)) {
      CWorld::pIgnoreEntity = local_a8;
      bVar5 = CWorld::ProcessLineOfSight
                        (&local_c0,(CVector *)&local_d0,local_1c0,(CEntity **)&local_1d0,true,true,
                         false,false,false,false,false,false);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      if (bVar5) {
        iVar6 = Process_DW_CamManCam::timeout + -1;
        if (Process_DW_CamManCam::timeout == 0) {
          Process_DW_CamManCam::timeout = Process_DW_CamManCam::timeout + -1;
          gbExitCam[1] = true;
          CWorld::pIgnoreEntity = (CEntity *)0x0;
          return false;
        }
      }
      else {
        iVar6 = 100;
        if (Process_DW_CamManCam::timeout < 0x65) {
          iVar6 = Process_DW_CamManCam::timeout + 1;
        }
      }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      Process_DW_CamManCam::timeout = iVar6;
                    /* Begin: inline float Max(float v1, float v2) */
      fVar20 = SQRT(local_110.super_RwV3d.y * local_110.super_RwV3d.y +
                    local_110.super_RwV3d.x * local_110.super_RwV3d.x +
                    local_110.super_RwV3d.z * local_110.super_RwV3d.z) * 8.0;
      if (fVar20 <= 0.2) {
        fVar20 = 0.2;
      }
      fVar20 = (float)NEON_fminnm(fVar20,0x3f800000);
      Finalise_DW_CineyCams
                (this,(CVector *)&local_d0,&local_c0,0.0,fVar21,local_110.super_RwV3d.z,fVar20);
      return true;
    }
  }
  gbExitCam[1] = true;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5accb0` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5accb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5accb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5accb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5accb8` | **CBRANCH** | `` | `(ram, 0x5ad104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5accbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5accbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5accc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a44, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5accc0` | **CAST** | `(unique, 0x10000a44, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5accc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5accc8` | **CBRANCH** | `` | `(ram, 0x5ad104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5acccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5accd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5accd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5accd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5accdc` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5acce0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5acce4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5acce8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5accec` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5accf0` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5accf4` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5accf8` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5acd0c` | **CALL** | `` | `(ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 24 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5acd0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5acd0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5acd0c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5acd0c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5acd0c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5acd0c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5acd0c` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5acd0c` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5acd0c` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5acd0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5acd0c` | **COPY** | `(unique, 0x100009cc, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 74 | `0x5acd0c` | **CAST** | `(unique, 0x10000a45, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 75 | `0x5acd28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x5acd28` | **CBRANCH** | `` | `(ram, 0x5acd48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5acd28` | **INT_AND** | `(unique, 0x100003ba, 1)` | `(ram, 0xcbbb58, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x5acd34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000446, 8)` | Direct function call |
| 79 | `0x5acd34` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5acd34` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5acd34` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5acd34` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5acd34` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5acd34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5acd34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5acd34` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5acd34` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5acd34` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5acd34` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5acd34` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5acd34` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5acd34` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5acd34` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5acd34` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5acd34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5acd34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5acd34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5acd34` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(const, 0x0, 8), (const, 0xcbbb58, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5acd38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x5acd38` | **CBRANCH** | `` | `(ram, 0x5acd48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5acd44` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000044e, 8)` | Direct function call |
| 132 | `0x5acd44` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5acd44` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5acd44` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5acd44` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5acd44` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5acd44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5acd44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5acd44` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5acd44` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5acd44` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5acd44` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5acd44` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5acd44` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5acd44` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5acd44` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5acd44` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5acd44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5acd44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5acd44` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5acd44` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(const, 0x0, 8), (const, 0xcbbb58, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5acd48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5acd48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5acd54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 232 | `0x5acd54` | **CBRANCH** | `` | `(ram, 0x5acd80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 233 | `0x5acd54` | **INT_AND** | `(unique, 0x100003bb, 1)` | `(ram, 0xcbbb68, 1), (const, 0x1, 1)` | Bitwise AND |
| 234 | `0x5acd60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000456, 8)` | Direct function call |
| 235 | `0x5acd60` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5acd60` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5acd60` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5acd60` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5acd60` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5acd60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5acd60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5acd60` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5acd60` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5acd60` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5acd60` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5acd60` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5acd60` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5acd60` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5acd60` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5acd60` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5acd60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5acd60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5acd60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5acd60` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(const, 0x0, 8), (const, 0xcbbb68, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5acd64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x5acd64` | **CBRANCH** | `` | `(ram, 0x5acd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5acd78` | **COPY** | `(ram, 0xcbbb60, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 288 | `0x5acd7c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000045e, 8)` | Direct function call |
| 289 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5acd7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5acd7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5acd7c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5acd7c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5acd7c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5acd7c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5acd7c` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5acd7c` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5acd7c` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5acd7c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5acd7c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(const, 0x0, 8), (const, 0xcbbb68, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5acd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5acd80` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5acd80` | **COPY** | `(unique, 0x100009c0, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 389 | `0x5acd8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x985518, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| 390 | `0x5acd90` | **CBRANCH** | `` | `(ram, 0x5acdb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x5acdac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 392 | `0x5acdb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000a4d, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 393 | `0x5acdb0` | **CAST** | `(unique, 0x10000a4d, 4)` | `(ram, 0x985c40, 4)` | Type cast without changing bit representation |
| 394 | `0x5acdb4` | **CBRANCH** | `` | `(ram, 0x5ad0bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 395 | `0x5acdc4` | **COPY** | `(ram, 0x985518, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| 396 | `0x5acdd4` | **COPY** | `(ram, 0xcbbb60, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 397 | `0x5acde8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985c50, 4), (unique, 0x100009cc, 4)` | Integer addition |
| 398 | `0x5ace00` | **COPY** | `(ram, 0xcbba8d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 399 | `0x5ace04` | **COPY** | `(ram, 0x985c44, 4)` | `(unique, 0x100009cc, 4)` | Direct copy/assignment of a value |
| 400 | `0x5ace0c` | **PIECE** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4fc, 4), (ram, 0xcba4f8, 4)` | Concatenate two values into a larger one |
| 401 | `0x5ace0c` | **COPY** | `(ram, 0xcba4f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x5ace0c` | **COPY** | `(ram, 0xcba4fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 403 | `0x5ace10` | **COPY** | `(ram, 0xcba500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 404 | `0x5ace14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 405 | `0x5ace14` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5ace14` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5ace14` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5ace14` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5ace14` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5ace14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5ace14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5ace14` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5ace14` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5ace14` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5ace14` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(unique, 0x23d00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5ace14` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5ace14` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5ace14` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5ace14` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5ace14` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5ace14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5ace14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5ace14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5ace14` | **COPY** | `(unique, 0x100009c4, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 452 | `0x5ace24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 453 | `0x5ace2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 454 | `0x5ace30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100009c0, 4)` | Floating-point multiplication |
| 455 | `0x5ace30` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 456 | `0x5ace34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 457 | `0x5ace34` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5ace34` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5ace34` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5ace34` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5ace34` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5ace34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5ace34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5ace34` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5ace34` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5ace34` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5ace34` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5ace34` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5ace34` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5ace34` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5ace34` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5ace34` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5ace34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5ace34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5ace34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5ace34` | **COPY** | `(unique, 0x100009c8, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 504 | `0x5ace3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 505 | `0x5ace40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 506 | `0x5ace44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100009c4, 4)` | Floating-point multiplication |
| 507 | `0x5ace44` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 508 | `0x5ace48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 509 | `0x5ace48` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5ace48` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5ace48` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5ace48` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5ace48` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5ace48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5ace48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5ace48` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5ace48` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5ace48` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5ace48` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5ace48` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5ace48` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5ace48` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5ace48` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5ace48` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5ace48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5ace48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5ace48` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5ace4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 556 | `0x5ace60` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 557 | `0x5ace6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x100009c8, 4)` | Floating-point multiplication |
| 558 | `0x5ace6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 559 | `0x5ace74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 560 | `0x5ace74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 561 | `0x5ace78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 562 | `0x5ace78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 563 | `0x5ace7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 564 | `0x5ace7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x5ace80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5ace88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe3c, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5ace90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5acebc` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x23700, 8), (const, 0x42480000, 4), (co...` | Direct function call |
| 569 | `0x5acebc` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5acebc` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5acebc` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5acebc` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5acebc` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(register, 0x5020, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(register, 0x5040, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x5060, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5acebc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5acebc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5acebc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5acebc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5acebc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5acebc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5acebc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5acebc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5acebc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5acebc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5acebc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5acebc` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5acebc` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5acebc` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(unique, 0x10000a3c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(unique, 0x10000a40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(register, 0x50a0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5acebc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5acebc` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5acebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5acebc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5acebc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5acebc` | **COPY** | `(unique, 0x10000a3c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 616 | `0x5acebc` | **COPY** | `(unique, 0x10000a40, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 617 | `0x5acebc` | **CAST** | `(unique, 0x10000a51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 618 | `0x5acec8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 619 | `0x5acec8` | **CBRANCH** | `` | `(ram, 0x5ad138, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 620 | `0x5aced4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 621 | `0x5acee0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 622 | `0x5acee4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 623 | `0x5acef4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 624 | `0x5acef4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5acef4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5acef4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x5acef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5acef4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5acef8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 674 | `0x5acef8` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5acef8` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5acef8` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x5acef8` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x5acef8` | **INT_MULT** | `(unique, 0x100008d6, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 679 | `0x5acef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000846, 8), (unique, 0x100008d6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x5acef8` | **CAST** | `(unique, 0x10000a59, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 681 | `0x5acefc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8)` | Load value from memory address |
| 682 | `0x5acefc` | **PTRADD** | `(unique, 0x10000536, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x5acefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000536, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5acefc` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5acefc` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5acefc` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5acf00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000a61, 4), (const, 0x40004, 4)` | Bitwise AND |
| 688 | `0x5acf00` | **CAST** | `(unique, 0x10000a61, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 689 | `0x5acf04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 690 | `0x5acf04` | **CBRANCH** | `` | `(ram, 0x5ad0a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 691 | `0x5acf04` | **COPY** | `(unique, 0x100009e8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 692 | `0x5acf08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x5acf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5acf0c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 695 | `0x5acf0c` | **CBRANCH** | `` | `(ram, 0x5acf28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 696 | `0x5acf14` | **CALL** | `` | `(ram, 0x325610, 8), (register, 0x40a0, 8)` | Direct function call |
| 697 | `0x5acf14` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5acf14` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5acf14` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5acf14` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5acf14` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5acf14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5acf14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5acf14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5acf14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5acf14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5acf14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5acf14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5acf14` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5acf14` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5acf14` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5acf14` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5acf14` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5acf14` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5acf14` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5acf14` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5acf14` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5acf14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5acf14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5acf14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5acf18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x5acf18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5acf1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5acf20` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 747 | `0x5acf20` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5acf20` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5acf20` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5acf20` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5acf20` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5acf20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5acf20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5acf20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5acf20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5acf20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5acf20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5acf20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5acf20` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5acf20` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5acf20` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5acf20` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5acf20` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5acf20` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5acf20` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5acf20` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5acf20` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5acf20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5acf20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5acf20` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5acf24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 794 | `0x5acf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5acf28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x5acf28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5acf28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x5acf28` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x5acf28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5acf30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 845 | `0x5acf30` | **CBRANCH** | `` | `(ram, 0x5ad0a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 846 | `0x5acf30` | **COPY** | `(unique, 0x100009ec, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 847 | `0x5acf34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a65, 8)` | Load value from memory address |
| 848 | `0x5acf34` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5acf34` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x5acf34` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5acf34` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5acf34` | **INT_MULT** | `(unique, 0x100008e6, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 853 | `0x5acf34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000856, 8), (unique, 0x100008e6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x5acf34` | **CAST** | `(unique, 0x10000a65, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 855 | `0x5acf38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 856 | `0x5acf38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5acf3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b035c, 8), (register, 0x4000, 4)` | Direct function call |
| 858 | `0x5acf3c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 859 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5acf3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5acf3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5acf3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5acf3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5acf3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5acf3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5acf3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5acf3c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5acf3c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5acf3c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5acf3c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5acf3c` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5acf3c` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5acf3c` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5acf3c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5acf40` | **CBRANCH** | `` | `(ram, 0x5ad0a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 906 | `0x5acf40` | **COPY** | `(unique, 0x100009f0, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 907 | `0x5acf44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 908 | `0x5acf44` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5acf44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000596, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5acf48` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5acf48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x5acf50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x5acf54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 914 | `0x5acf58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 915 | `0x5acf58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009d8, 8), (unique, 0x100009e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5acf58` | **COPY** | `(unique, 0x100009d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 917 | `0x5acf58` | **COPY** | `(unique, 0x100009e0, 8)` | `(unique, 0x10000a6d, 8)` | Direct copy/assignment of a value |
| 918 | `0x5acf58` | **CAST** | `(unique, 0x10000a6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 919 | `0x5acf5c` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5acf5c` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x10000950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x5acf5c` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x10000958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x5acf5c` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5acf5c` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(unique, 0x10000968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5acf5c` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x10000970, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x5acf5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000960, 8)` | Load value from memory address |
| 926 | `0x5acf5c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000978, 8)` | Load value from memory address |
| 927 | `0x5acf60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a75, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 928 | `0x5acf60` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000a79, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 929 | `0x5acf60` | **CAST** | `(unique, 0x10000a75, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 930 | `0x5acf60` | **CAST** | `(unique, 0x10000a79, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 931 | `0x5acf64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 932 | `0x5acf64` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 933 | `0x5acf68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 934 | `0x5acf6c` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 935 | `0x5acf70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 936 | `0x5acf74` | **CBRANCH** | `` | `(ram, 0x5ad0a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 937 | `0x5acf74` | **COPY** | `(unique, 0x100009f4, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 938 | `0x5acf7c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 939 | `0x5acf7c` | **CBRANCH** | `` | `(ram, 0x5ad0a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 940 | `0x5acf7c` | **COPY** | `(unique, 0x100009f8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 941 | `0x5acf84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 942 | `0x5acf84` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5acf84` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5acf84` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5acf84` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5acf84` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5acf84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5acf84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5acf84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5acf84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5acf84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5acf84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5acf84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5acf84` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5acf84` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5acf84` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5acf84` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5acf84` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5acf84` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5acf84` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5acf84` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5acf84` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5acf84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5acf84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5acf84` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5acf88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 989 | `0x5acf88` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5acf88` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x5acf88` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000726, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5acf88` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5acf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000866, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5acf8c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7d, 8)` | Load value from memory address |
| 995 | `0x5acf8c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5acf8c` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5acf8c` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5acf8c` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x100007de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5acf8c` | **INT_MULT** | `(unique, 0x100008fe, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1000 | `0x5acf8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000876, 8), (unique, 0x100008fe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x5acf8c` | **CAST** | `(unique, 0x10000a7d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1002 | `0x5acf94` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x5acf94` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x5acf94` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x5acf94` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x10000988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x5acf94` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x5acf94` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x5acf94` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x5acf94` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5acf94` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x100009b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x5acf94` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1012 | `0x5acf94` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000998, 8)` | Load value from memory address |
| 1013 | `0x5acf94` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b8, 8)` | Load value from memory address |
| 1014 | `0x5acf9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1015 | `0x5acf9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x5acfa0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1017 | `0x5acfa0` | **CBRANCH** | `` | `(ram, 0x5acfbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x5acfa8` | **CALL** | `` | `(ram, 0x325610, 8), (register, 0x40a0, 8)` | Direct function call |
| 1019 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(register, 0x4040, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x48f00, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5acfa8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5acfa8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5acfa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5acfa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5acfa8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5acfa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5acfa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5acfa8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5acfa8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5acfa8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5acfa8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5acfa8` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5acfa8` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5acfa8` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5acfa8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5acfac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1066 | `0x5acfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5acfb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x5acfb4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1069 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5acfb4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5acfb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5acfb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5acfb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5acfb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5acfb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5acfb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5acfb4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5acfb4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5acfb4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5acfb4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5acfb4` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5acfb4` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5acfb4` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5acfb4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5acfb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1116 | `0x5acfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x5acfbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5acfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5acfbc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5acfbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5acfc0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000a85, 8)` | Direct function call |
| 1166 | `0x5acfc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1167 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5acfc0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5acfc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5acfc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5acfc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5acfc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5acfc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5acfc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5acfc0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5acfc0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5acfc0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5acfc0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5acfc0` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5acfc0` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5acfc0` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5acfc0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5acfc0` | **CAST** | `(unique, 0x10000a85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1214 | `0x5acfc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8)` | Load value from memory address |
| 1215 | `0x5acfc8` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x5acfc8` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5acfc8` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x10000756, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5acfc8` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x5acfc8` | **INT_MULT** | `(unique, 0x1000090e, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1220 | `0x5acfc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000886, 8), (unique, 0x1000090e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x5acfc8` | **CAST** | `(unique, 0x10000a8d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1222 | `0x5acfcc` | **SUBPIECE** | `(stack, 0xfffffffffffffe20, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1223 | `0x5acfd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 1224 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x5040, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5acfd4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5acfd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5acfd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5acfd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5acfd4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5acfd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5acfd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5acfd4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5acfd4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5acfd4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5acfd4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5acfd4` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5acfd4` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5acfd4` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5acfd4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5acfd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1271 | `0x5acfd8` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x5acfd8` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x5acfd8` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x10000766, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x5acfd8` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x10000806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x5acfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000896, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x5acfe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 1277 | `0x5acfe0` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x5acfe0` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x5acfe0` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x10000776, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x5acfe0` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x5acfe0` | **INT_MULT** | `(unique, 0x10000926, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1282 | `0x5acfe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008a6, 8), (unique, 0x10000926, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x5acfe0` | **CAST** | `(unique, 0x10000a95, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1284 | `0x5acfe4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe28, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1285 | `0x5acfec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 1286 | `0x5acfec` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5acfec` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5acfec` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5acfec` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5acfec` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x5000, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5acfec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5acfec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5acfec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5acfec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5acfec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5acfec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5acfec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5acfec` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5acfec` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5acfec` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5acfec` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5acfec` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5acfec` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5acfec` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5acfec` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5acfec` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5acfec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5acfec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5acfec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5acff0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1333 | `0x5acff0` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5acff0` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5acff0` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x5acff0` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x10000826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5acff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x5acff4` | **SUBPIECE** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1339 | `0x5ad000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5ad004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1341 | `0x5ad004` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1342 | `0x5ad008` | **SUBPIECE** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1343 | `0x5ad010` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 1344 | `0x5ad018` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 1345 | `0x5ad01c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 1346 | `0x5ad024` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1347 | `0x5ad024` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5ad024` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5ad024` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5ad024` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5ad024` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x5000, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(register, 0x5020, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(register, 0x5040, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(register, 0x5000, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5ad024` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5ad024` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5ad024` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5ad024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5ad024` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5ad024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5ad024` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5ad024` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5ad024` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5ad024` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5ad024` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5ad024` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5ad024` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5ad024` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5ad024` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5ad024` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5ad024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5ad024` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5ad024` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5ad030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x5ad034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x5ad03c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffe30, 4)` | Floating-point addition |
| 1396 | `0x5ad054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffffe34, 4)` | Floating-point addition |
| 1397 | `0x5ad06c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffffffe38, 4)` | Floating-point addition |
| 1398 | `0x5ad074` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000a9d, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 1399 | `0x5ad074` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5ad074` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5ad074` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5ad074` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5ad074` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(register, 0x5000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(register, 0x5000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(register, 0x5000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5ad074` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5ad074` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5ad074` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5ad074` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5ad074` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5ad074` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5ad074` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5ad074` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5ad074` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5ad074` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5ad074` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5ad074` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5ad074` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5ad074` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5ad074` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5ad074` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5ad074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5ad074` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5ad074` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5ad074` | **CAST** | `(unique, 0x10000a9d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1446 | `0x5ad078` | **CBRANCH** | `` | `(ram, 0x5ad0a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1447 | `0x5ad078` | **COPY** | `(unique, 0x100009fc, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1448 | `0x5ad07c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8)` | Load value from memory address |
| 1449 | `0x5ad07c` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5ad07c` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5ad07c` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x5ad07c` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x5ad07c` | **INT_MULT** | `(unique, 0x1000093e, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1454 | `0x5ad07c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008c6, 8), (unique, 0x1000093e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x5ad07c` | **CAST** | `(unique, 0x10000aa5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1456 | `0x5ad094` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xfffffffffffffe28, 4)` | Direct copy/assignment of a value |
| 1457 | `0x5ad098` | **SUBPIECE** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1458 | `0x5ad098` | **SUBPIECE** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1459 | `0x5ad098` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1460 | `0x5ad098` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Direct copy/assignment of a value |
| 1461 | `0x5ad098` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| 1462 | `0x5ad09c` | **COPY** | `(ram, 0xcbbb50, 4)` | `(stack, 0xfffffffffffffe28, 4)` | Direct copy/assignment of a value |
| 1463 | `0x5ad0a0` | **SUBPIECE** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1464 | `0x5ad0a0` | **SUBPIECE** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1465 | `0x5ad0a0` | **PIECE** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb4c, 4), (ram, 0xcbbb48, 4)` | Concatenate two values into a larger one |
| 1466 | `0x5ad0a0` | **COPY** | `(ram, 0xcbbb48, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Direct copy/assignment of a value |
| 1467 | `0x5ad0a0` | **COPY** | `(ram, 0xcbbb4c, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| 1468 | `0x5ad0a0` | **COPY** | `(unique, 0x10000a00, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1469 | `0x5ad0a4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x5ad0a4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100009e8, 4), (unique, 0x100009ec, 4), (unique, 0x100009f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 2)` | `(stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5ad0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5ad0a4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5ad0a8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 1518 | `0x5ad0b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (stack, 0xfffffffffffffe3c, 2)` | Signed integer less-than (<) |
| 1519 | `0x5ad0b4` | **CBRANCH** | `` | `(ram, 0x5acef4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1520 | `0x5ad0b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1521 | `0x5ad0b8` | **CBRANCH** | `` | `(ram, 0x5ad138, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1522 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5ad0bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x5ad0bc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x5ad0dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100009cc, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 1568 | `0x5ad0e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 1569 | `0x5ad0e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000aad, 4)` | P-code operation |
| 1570 | `0x5ad0e8` | **CAST** | `(unique, 0x10000aad, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1571 | `0x5ad0ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 1572 | `0x5ad0f0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1573 | `0x5ad0f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbba8d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1574 | `0x5ad0f4` | **CBRANCH** | `` | `(ram, 0x5ad144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1575 | `0x5ad0f8` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1576 | `0x5ad0f8` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1577 | `0x5ad100` | **BRANCH** | `` | `(ram, 0x5ad1b0, 1)` | Unconditional jump to target address |
| 1578 | `0x5ad100` | **COPY** | `(unique, 0x10000a04, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 1579 | `0x5ad100` | **COPY** | `(unique, 0x10000a08, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 1580 | `0x5ad108` | **COPY** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8)` | Direct copy/assignment of a value |
| 1581 | `0x5ad108` | **COPY** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1582 | `0x5ad108` | **COPY** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1)` | Direct copy/assignment of a value |
| 1583 | `0x5ad108` | **COPY** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4)` | Direct copy/assignment of a value |
| 1584 | `0x5ad108` | **COPY** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1)` | Direct copy/assignment of a value |
| 1585 | `0x5ad108` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 1586 | `0x5ad108` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1587 | `0x5ad108` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 1588 | `0x5ad108` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 1589 | `0x5ad108` | **COPY** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4)` | Direct copy/assignment of a value |
| 1590 | `0x5ad108` | **COPY** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4)` | Direct copy/assignment of a value |
| 1591 | `0x5ad108` | **COPY** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4)` | Direct copy/assignment of a value |
| 1592 | `0x5ad108` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 1593 | `0x5ad108` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1594 | `0x5ad108` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1595 | `0x5ad108` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1596 | `0x5ad108` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1597 | `0x5ad108` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 1598 | `0x5ad108` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 1599 | `0x5ad108` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 1600 | `0x5ad108` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 1601 | `0x5ad108` | **COPY** | `(ram, 0xcbba8d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1602 | `0x5ad108` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1603 | `0x5ad108` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1604 | `0x5ad108` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1605 | `0x5ad134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1606 | `0x5ad134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1607 | `0x5ad134` | **COPY** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8)` | Direct copy/assignment of a value |
| 1608 | `0x5ad134` | **COPY** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1609 | `0x5ad134` | **COPY** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1)` | Direct copy/assignment of a value |
| 1610 | `0x5ad134` | **COPY** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4)` | Direct copy/assignment of a value |
| 1611 | `0x5ad134` | **COPY** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1)` | Direct copy/assignment of a value |
| 1612 | `0x5ad134` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 1613 | `0x5ad134` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1614 | `0x5ad134` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 1615 | `0x5ad134` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 1616 | `0x5ad134` | **COPY** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4)` | Direct copy/assignment of a value |
| 1617 | `0x5ad134` | **COPY** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4)` | Direct copy/assignment of a value |
| 1618 | `0x5ad134` | **COPY** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4)` | Direct copy/assignment of a value |
| 1619 | `0x5ad134` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 1620 | `0x5ad134` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1621 | `0x5ad134` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1622 | `0x5ad134` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1623 | `0x5ad134` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1624 | `0x5ad134` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 1625 | `0x5ad134` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 1626 | `0x5ad134` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 1627 | `0x5ad134` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 1628 | `0x5ad134` | **COPY** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1)` | Direct copy/assignment of a value |
| 1629 | `0x5ad134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1630 | `0x5ad134` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1631 | `0x5ad134` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1632 | `0x5ad134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1633 | `0x5ad134` | **COPY** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8)` | Direct copy/assignment of a value |
| 1634 | `0x5ad134` | **COPY** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1635 | `0x5ad134` | **COPY** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1)` | Direct copy/assignment of a value |
| 1636 | `0x5ad134` | **COPY** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4)` | Direct copy/assignment of a value |
| 1637 | `0x5ad134` | **COPY** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1)` | Direct copy/assignment of a value |
| 1638 | `0x5ad134` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 1639 | `0x5ad134` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1640 | `0x5ad134` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 1641 | `0x5ad134` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 1642 | `0x5ad134` | **COPY** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4)` | Direct copy/assignment of a value |
| 1643 | `0x5ad134` | **COPY** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4)` | Direct copy/assignment of a value |
| 1644 | `0x5ad134` | **COPY** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4)` | Direct copy/assignment of a value |
| 1645 | `0x5ad134` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 1646 | `0x5ad134` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1647 | `0x5ad134` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1648 | `0x5ad134` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1649 | `0x5ad134` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1650 | `0x5ad134` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 1651 | `0x5ad134` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 1652 | `0x5ad134` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 1653 | `0x5ad134` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1654 | `0x5ad134` | **COPY** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1)` | Direct copy/assignment of a value |
| 1655 | `0x5ad134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1656 | `0x5ad134` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1657 | `0x5ad134` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1658 | `0x5ad134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1659 | `0x5ad134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1660 | `0x5ad134` | **COPY** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8)` | Direct copy/assignment of a value |
| 1661 | `0x5ad134` | **COPY** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1662 | `0x5ad134` | **COPY** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1)` | Direct copy/assignment of a value |
| 1663 | `0x5ad134` | **COPY** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4)` | Direct copy/assignment of a value |
| 1664 | `0x5ad134` | **COPY** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1)` | Direct copy/assignment of a value |
| 1665 | `0x5ad134` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 1666 | `0x5ad134` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1667 | `0x5ad134` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 1668 | `0x5ad134` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 1669 | `0x5ad134` | **COPY** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4)` | Direct copy/assignment of a value |
| 1670 | `0x5ad134` | **COPY** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4)` | Direct copy/assignment of a value |
| 1671 | `0x5ad134` | **COPY** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4)` | Direct copy/assignment of a value |
| 1672 | `0x5ad134` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 1673 | `0x5ad134` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1674 | `0x5ad134` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1675 | `0x5ad134` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1676 | `0x5ad134` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1677 | `0x5ad134` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 1678 | `0x5ad134` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 1679 | `0x5ad134` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 1680 | `0x5ad134` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 1681 | `0x5ad134` | **COPY** | `(ram, 0xcbba8d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1682 | `0x5ad134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1683 | `0x5ad134` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1684 | `0x5ad134` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1685 | `0x5ad134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1686 | `0x5ad134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1687 | `0x5ad134` | **COPY** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8)` | Direct copy/assignment of a value |
| 1688 | `0x5ad134` | **COPY** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1689 | `0x5ad134` | **COPY** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1)` | Direct copy/assignment of a value |
| 1690 | `0x5ad134` | **COPY** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4)` | Direct copy/assignment of a value |
| 1691 | `0x5ad134` | **COPY** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1)` | Direct copy/assignment of a value |
| 1692 | `0x5ad134` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 1693 | `0x5ad134` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1694 | `0x5ad134` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 1695 | `0x5ad134` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 1696 | `0x5ad134` | **COPY** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4)` | Direct copy/assignment of a value |
| 1697 | `0x5ad134` | **COPY** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4)` | Direct copy/assignment of a value |
| 1698 | `0x5ad134` | **COPY** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4)` | Direct copy/assignment of a value |
| 1699 | `0x5ad134` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 1700 | `0x5ad134` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1701 | `0x5ad134` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1702 | `0x5ad134` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1703 | `0x5ad134` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1704 | `0x5ad134` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 1705 | `0x5ad134` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 1706 | `0x5ad134` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 1707 | `0x5ad134` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 1708 | `0x5ad134` | **COPY** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1)` | Direct copy/assignment of a value |
| 1709 | `0x5ad134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1710 | `0x5ad134` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1711 | `0x5ad134` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1712 | `0x5ad134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1713 | `0x5ad134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1714 | `0x5ad134` | **COPY** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8)` | Direct copy/assignment of a value |
| 1715 | `0x5ad134` | **COPY** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1716 | `0x5ad134` | **COPY** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1)` | Direct copy/assignment of a value |
| 1717 | `0x5ad134` | **COPY** | `(ram, 0xcbbb60, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1718 | `0x5ad134` | **COPY** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1)` | Direct copy/assignment of a value |
| 1719 | `0x5ad134` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 1720 | `0x5ad134` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1721 | `0x5ad134` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 1722 | `0x5ad134` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 1723 | `0x5ad134` | **COPY** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4)` | Direct copy/assignment of a value |
| 1724 | `0x5ad134` | **COPY** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4)` | Direct copy/assignment of a value |
| 1725 | `0x5ad134` | **COPY** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4)` | Direct copy/assignment of a value |
| 1726 | `0x5ad134` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 1727 | `0x5ad134` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1728 | `0x5ad134` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1729 | `0x5ad134` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1730 | `0x5ad134` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1731 | `0x5ad134` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 1732 | `0x5ad134` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 1733 | `0x5ad134` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 1734 | `0x5ad134` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 1735 | `0x5ad134` | **COPY** | `(ram, 0xcbba8d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1736 | `0x5ad134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1737 | `0x5ad134` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1738 | `0x5ad134` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1739 | `0x5ad134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1740 | `0x5ad134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1741 | `0x5ad134` | **COPY** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8)` | Direct copy/assignment of a value |
| 1742 | `0x5ad134` | **COPY** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1743 | `0x5ad134` | **COPY** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1)` | Direct copy/assignment of a value |
| 1744 | `0x5ad134` | **COPY** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4)` | Direct copy/assignment of a value |
| 1745 | `0x5ad134` | **COPY** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1)` | Direct copy/assignment of a value |
| 1746 | `0x5ad134` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 1747 | `0x5ad134` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1748 | `0x5ad134` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 1749 | `0x5ad134` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 1750 | `0x5ad134` | **COPY** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4)` | Direct copy/assignment of a value |
| 1751 | `0x5ad134` | **COPY** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4)` | Direct copy/assignment of a value |
| 1752 | `0x5ad134` | **COPY** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4)` | Direct copy/assignment of a value |
| 1753 | `0x5ad134` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 1754 | `0x5ad134` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1755 | `0x5ad134` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1756 | `0x5ad134` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1757 | `0x5ad134` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1758 | `0x5ad134` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 1759 | `0x5ad134` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 1760 | `0x5ad134` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 1761 | `0x5ad134` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 1762 | `0x5ad134` | **COPY** | `(ram, 0xcbba8d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1763 | `0x5ad134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1764 | `0x5ad134` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1765 | `0x5ad134` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1766 | `0x5ad134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1767 | `0x5ad15c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(ram, 0xcbbb50, 4)` | Direct copy/assignment of a value |
| 1768 | `0x5ad160` | **SUBPIECE** | `(ram, 0xcbbb48, 4)` | `(ram, 0xcbbb48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1769 | `0x5ad160` | **SUBPIECE** | `(ram, 0xcbbb4c, 4)` | `(ram, 0xcbbb48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1770 | `0x5ad160` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1771 | `0x5ad160` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(ram, 0xcbbb48, 4)` | Direct copy/assignment of a value |
| 1772 | `0x5ad160` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(ram, 0xcbbb4c, 4)` | Direct copy/assignment of a value |
| 1773 | `0x5ad160` | **COPY** | `(unique, 0x100009d0, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 1774 | `0x5ad164` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(ram, 0xcbbb48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1775 | `0x5ad164` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(ram, 0xcbbb48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1776 | `0x5ad16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x5ad170` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 1778 | `0x5ad174` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 1779 | `0x5ad178` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (ram, 0xcbbb50, 4)` | Floating-point subtraction |
| 1780 | `0x5ad184` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000ab1, 8)` | Direct function call |
| 1781 | `0x5ad184` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5ad184` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5ad184` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5ad184` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5ad184` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(register, 0x5000, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(register, 0x5020, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(register, 0x5040, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5ad184` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5ad184` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000a34, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5ad184` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5ad184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5ad184` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5ad184` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5ad184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5ad184` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5ad184` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5ad184` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5ad184` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5ad184` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5ad184` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5ad184` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5ad184` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5ad184` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5ad184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5ad184` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5ad184` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5ad184` | **COPY** | `(unique, 0x10000a34, 8)` | `(unique, 0x100009d0, 8)` | Direct copy/assignment of a value |
| 1827 | `0x5ad184` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1828 | `0x5ad18c` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1829 | `0x5ad194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point addition |
| 1830 | `0x5ad198` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1831 | `0x5ad19c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point addition |
| 1832 | `0x5ad1a4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1833 | `0x5ad1a4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1834 | `0x5ad1a4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1835 | `0x5ad1a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 1836 | `0x5ad1b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a04, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x5ad1b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a08, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x5ad1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5ad1b0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x5ad1c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1884 | `0x5ad1c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1885 | `0x5ad1c8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1886 | `0x5ad1d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1887 | `0x5ad1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1888 | `0x5ad1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1889 | `0x5ad1dc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 1890 | `0x5ad1e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1891 | `0x5ad1e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1892 | `0x5ad1f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1893 | `0x5ad1f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 1894 | `0x5ad1fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 1895 | `0x5ad204` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 1896 | `0x5ad204` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1897 | `0x5ad208` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1898 | `0x5ad20c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1899 | `0x5ad210` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1900 | `0x5ad210` | **CBRANCH** | `` | `(ram, 0x5ad214, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x5ad210` | **COPY** | `(unique, 0x10000a14, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1902 | `0x5ad210` | **COPY** | `(unique, 0x10000a18, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1903 | `0x5ad214` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1904 | `0x5ad214` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a14, 4), (unique, 0x10000a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x5ad214` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5ad214` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5ad214` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5ad214` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5ad214` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5ad214` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5ad214` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5ad214` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5ad214` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5ad214` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5ad214` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5ad214` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5ad214` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5ad214` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5ad214` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5ad214` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5ad214` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5ad214` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5ad214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5ad214` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5ad214` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5ad234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1948 | `0x5ad234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 1949 | `0x5ad238` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1950 | `0x5ad23c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x425c0000, 4)` | Floating-point multiplication |
| 1951 | `0x5ad23c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 1952 | `0x5ad240` | **CBRANCH** | `` | `(ram, 0x5ad29c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1953 | `0x5ad244` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3dcccccd, 4)` | Floating-point division |
| 1954 | `0x5ad248` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1955 | `0x5ad24c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1956 | `0x5ad254` | **CBRANCH** | `` | `(ram, 0x5ad270, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1957 | `0x5ad254` | **COPY** | `(unique, 0x10000a0c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1958 | `0x5ad264` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1959 | `0x5ad264` | **CBRANCH** | `` | `(ram, 0x5ad270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1960 | `0x5ad264` | **COPY** | `(unique, 0x10000a10, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1961 | `0x5ad26c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 1962 | `0x5ad270` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1963 | `0x5ad270` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a0c, 4), (unique, 0x10000a10, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x5ad274` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1965 | `0x5ad278` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1966 | `0x5ad27c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1967 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5ad27c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5ad27c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5ad27c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5ad27c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5ad27c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5ad27c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5ad27c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5ad27c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5ad27c` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5ad27c` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5ad27c` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5ad27c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5ad28c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2010 | `0x5ad28c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 2011 | `0x5ad294` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xc28c0000, 4)` | Floating-point addition |
| 2012 | `0x5ad298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2013 | `0x5ad298` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 2014 | `0x5ad29c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x5ad29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (ram, 0x985c50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (ram, 0x985c74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (ram, 0x985c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5ad29c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5ad2a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbba8d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2058 | `0x5ad2a0` | **CBRANCH** | `` | `(ram, 0x5ad358, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2059 | `0x5ad2a8` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2060 | `0x5ad2b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 2061 | `0x5ad2b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 2062 | `0x5ad2bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2063 | `0x5ad2bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2064 | `0x5ad2c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2065 | `0x5ad2c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2066 | `0x5ad2c4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2067 | `0x5ad2c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985c74, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2068 | `0x5ad2cc` | **CBRANCH** | `` | `(ram, 0x5ad358, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x5ad2e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x985c98, 4)` | Floating-point less-than-or-equal |
| 2070 | `0x5ad2e0` | **CBRANCH** | `` | `(ram, 0x5ad358, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2071 | `0x5ad2f0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x10000ab9, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2072 | `0x5ad2f0` | **CBRANCH** | `` | `(ram, 0x5ad358, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2073 | `0x5ad2f0` | **CAST** | `(unique, 0x10000ab9, 4)` | `(ram, 0x985c48, 4)` | Type cast without changing bit representation |
| 2074 | `0x5ad300` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x5ad304` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x5ad308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x5ad30c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x5ad324` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 2079 | `0x5ad338` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000abd, 8), (...` | Direct function call |
| 2080 | `0x5ad338` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5ad338` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5ad338` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5ad338` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5ad338` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5ad338` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5ad338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5ad338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5ad338` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5ad338` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5ad338` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5ad338` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5ad338` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5ad338` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5ad338` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5ad338` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5ad338` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5ad338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5ad338` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5ad338` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5ad338` | **CAST** | `(unique, 0x10000abd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2122 | `0x5ad338` | **CAST** | `(unique, 0x10000ac5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2123 | `0x5ad344` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2124 | `0x5ad348` | **CBRANCH** | `` | `(ram, 0x5ad368, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2125 | `0x5ad34c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcbbb60, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2126 | `0x5ad354` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbbb60, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2127 | `0x5ad354` | **CBRANCH** | `` | `(ram, 0x5ad378, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2128 | `0x5ad354` | **COPY** | `(unique, 0x10000a24, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2129 | `0x5ad370` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xcbbb60, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 2130 | `0x5ad370` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2131 | `0x5ad370` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xcbbb60, 4), (const, 0x1, 4)` | Integer addition |
| 2132 | `0x5ad370` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 2133 | `0x5ad370` | **COPY** | `(unique, 0x10000a28, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 2134 | `0x5ad370` | **COPY** | `(unique, 0x10000a2c, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 2135 | `0x5ad378` | **MULTIEQUAL** | `(unique, 0x10000a30, 4)` | `(unique, 0x10000a24, 4), (unique, 0x10000a28, 4), (unique, 0x10000a2c...` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5ad378` | **COPY** | `(ram, 0xcbbb60, 4)` | `(unique, 0x10000a30, 4)` | Direct copy/assignment of a value |
| 2137 | `0x5ad384` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 2138 | `0x5ad388` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 2139 | `0x5ad38c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 2140 | `0x5ad38c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2141 | `0x5ad390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 2142 | `0x5ad390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2143 | `0x5ad394` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2144 | `0x5ad39c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 2145 | `0x5ad3a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 2146 | `0x5ad3a0` | **CBRANCH** | `` | `(ram, 0x5ad3a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2147 | `0x5ad3a0` | **COPY** | `(unique, 0x10000a1c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2148 | `0x5ad3a0` | **COPY** | `(unique, 0x10000a20, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2149 | `0x5ad3a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a1c, 4), (unique, 0x10000a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5ad3a8` | **CALLOTHER** | `(unique, 0x10000acd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2151 | `0x5ad3a8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000acd, 4)` | Type cast without changing bit representation |
| 2152 | `0x5ad3ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x5ad3b0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x5ad3c0` | **CALL** | `` | `(ram, 0x5c06ec, 8), (register, 0x4000, 8), (unique, 0x10000ad1, 8), (...` | Direct function call |
| 2155 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcbbb48, 8)` | `(ram, 0xcbbb48, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcbbb50, 4)` | `(ram, 0xcbbb50, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcbbb58, 1)` | `(ram, 0xcbbb58, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcbbb60, 4)` | `(ram, 0xcbbb60, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcbbb68, 1)` | `(ram, 0xcbbb68, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5ad3c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5ad3c0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5ad3c0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5ad3c0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5ad3c0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5ad3c0` | **INDIRECT** | `(ram, 0x985c50, 4)` | `(ram, 0x985c50, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5ad3c0` | **INDIRECT** | `(ram, 0x985c74, 4)` | `(ram, 0x985c74, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5ad3c0` | **INDIRECT** | `(ram, 0x985c98, 4)` | `(ram, 0x985c98, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcbba8d, 1)` | `(ram, 0xcbba8d, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5ad3c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5ad3c0` | **CAST** | `(unique, 0x10000ad1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar11 | (register, 0x4000, 8) | ? | — | 749 | 2767 | 2018 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 722 | 2767 | 2045 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 740 | 2767 | 2027 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3109 | 10027 | 6918 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 560 | 3109 | 2549 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 578 | 3109 | 2531 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 616 | 10036 | 9420 |
| local_1e0 | (register, 0x4040, 8) | ? | — | 7409 | 10459 | 3050 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7396 | 7396 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7396 | 7438 | 42 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7397 | 7438 | 41 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7398 | 7438 | 40 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7399 | 7438 | 39 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7399 | 7437 | 38 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7400 | 7437 | 37 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7401 | 7437 | 36 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7401 | 7402 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7402 | 7403 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7403 | 7404 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7404 | 7433 | 29 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7405 | 7433 | 28 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7405 | 7406 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7406 | 7432 | 26 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7407 | 7432 | 25 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7407 | 7429 | 22 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7408 | 7408 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7409 | 7410 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7410 | 7428 | 18 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7411 | 7428 | 17 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7411 | 7411 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7395 | 7412 | 17 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7412 | 7413 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7390 | 7414 | 24 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7414 | 7415 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7415 | 10468 | 3053 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7429 | 7434 | 5 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7416 | 7436 | 20 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7416 | 7436 | 20 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7417 | 7436 | 19 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7417 | 7431 | 14 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7418 | 7431 | 13 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7419 | 7431 | 12 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7419 | 7420 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 7420 | 7420 | 0 |
| sVar10 | (unique, 0x7c800, 2) | ? | — | 991 | 6718 | 5727 |
| sVar10 | (register, 0x4040, 2) | ? | — | 546 | 6718 | 6172 |
| sVar10 | (register, 0x4040, 2) | ? | — | 6718 | 6720 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 604 | 10034 | 9430 |
| local_1f0 | (register, 0x5020, 4) | ? | — | 432 | 7269 | 6837 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7261 | 7261 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7261 | 7303 | 42 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7262 | 7303 | 41 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7263 | 7303 | 40 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7264 | 7303 | 39 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7264 | 7302 | 38 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7265 | 7302 | 37 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7299 | 7302 | 3 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7269 | 7298 | 29 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7270 | 7298 | 28 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7270 | 7271 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7271 | 7297 | 26 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7272 | 7297 | 25 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7272 | 7293 | 21 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7273 | 7294 | 21 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7274 | 7275 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7275 | 7294 | 19 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7276 | 7294 | 18 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7276 | 7277 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7277 | 7278 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7278 | 7279 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7279 | 7280 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7280 | 7293 | 13 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7293 | 7299 | 6 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7281 | 7301 | 20 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7281 | 7301 | 20 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7282 | 7301 | 19 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7282 | 7296 | 14 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7283 | 7296 | 13 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7284 | 7296 | 12 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7284 | 7285 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 7285 | 7285 | 0 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 551 | 10026 | 9475 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 714 | 10049 | 9335 |
| iVar7 | (register, 0x4000, 4) | ? | — | 354 | 361 | 7 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7611 | 7611 | 0 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7611 | 7653 | 42 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7612 | 7653 | 41 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7613 | 7653 | 40 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7614 | 7653 | 39 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7614 | 7652 | 38 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7615 | 7652 | 37 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7616 | 7652 | 36 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7616 | 7617 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7617 | 7618 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7618 | 7619 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 508 | 7648 | 7140 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7620 | 7648 | 28 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7620 | 7621 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7621 | 7647 | 26 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7622 | 7647 | 25 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7622 | 7643 | 21 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7623 | 7644 | 21 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7624 | 7625 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7625 | 7644 | 19 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7626 | 7644 | 18 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7626 | 7627 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7627 | 7628 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7628 | 7629 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7629 | 7630 | 1 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 7630 | 7643 | 13 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | ? | — | 1007 | 7648 | 6641 |
| iVar6 | (unique, 0x10000a24, 4) | ? | — | 6920 | 10501 | 3581 |
| iVar6 | (unique, 0x10000a28, 4) | ? | — | 6920 | 10502 | 3582 |
| iVar6 | (unique, 0x10000a2c, 4) | ? | — | 6920 | 10503 | 3583 |
| iVar6 | (unique, 0x10000a30, 4) | ? | — | 6920 | 10504 | 3584 |
| iVar6 | (register, 0x4000, 4) | ? | — | 172 | 173 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 209 | 210 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 321 | 335 | 14 |
| bCheckValid | (register, 0x4008, 1) | ? | — | — | — | — |
| pCVar9 | (register, 0x4000, 8) | ? | — | 706 | 10043 | 9337 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 763 | 10054 | 9291 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 789 | 10059 | 9270 |
| iVar8 | (register, 0x4000, 4) | ? | — | 374 | 375 | 1 |
| local_1d0 | (register, 0x5000, 4) | ? | — | 943 | 7587 | 6644 |
| local_1d0 | (register, 0x5000, 4) | ? | — | 843 | 7586 | 6743 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7568 | 7568 | 0 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7568 | 7610 | 42 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7569 | 7610 | 41 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7570 | 7610 | 40 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7571 | 7610 | 39 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7571 | 7609 | 38 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7572 | 7609 | 37 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7573 | 7609 | 36 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7573 | 7574 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7574 | 7575 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7575 | 7576 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7576 | 7605 | 29 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7577 | 7605 | 28 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7577 | 7578 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7578 | 7604 | 26 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7579 | 7604 | 25 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7579 | 7601 | 22 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7580 | 7600 | 20 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7581 | 7582 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7582 | 7600 | 18 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7583 | 7600 | 17 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7583 | 7584 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7584 | 7585 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7585 | 7585 | 0 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 943 | 7586 | 6643 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7587 | 7601 | 14 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7601 | 7606 | 5 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7588 | 7608 | 20 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7588 | 7608 | 20 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7589 | 7608 | 19 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7589 | 7603 | 14 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7590 | 7603 | 13 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7591 | 7603 | 12 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7591 | 7592 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | ? | — | 7592 | 7592 | 0 |
| uVar3 | (unique, 0x100009cc, 4) | ? | — | 290 | 10482 | 10192 |
| RVar2 | (unique, 0x100009c8, 4) | ? | — | 428 | 10481 | 10053 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7783 | 7783 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7783 | 7825 | 42 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7784 | 7825 | 41 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7785 | 7825 | 40 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7786 | 7825 | 39 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7786 | 7824 | 38 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7787 | 7824 | 37 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7788 | 7824 | 36 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7788 | 7789 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7789 | 7790 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7790 | 7791 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7791 | 7820 | 29 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7792 | 7820 | 28 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7792 | 7793 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7793 | 7819 | 26 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7794 | 7819 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7794 | 7815 | 21 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7795 | 7816 | 21 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7796 | 7797 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7797 | 7816 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7798 | 7816 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7798 | 7799 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7799 | 7800 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7800 | 7801 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7801 | 7802 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7802 | 7815 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7815 | 7821 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7803 | 7823 | 20 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7803 | 7823 | 20 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7804 | 7823 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7804 | 7818 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7805 | 7818 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 7806 | 7818 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1644 | 7806 | 6162 |
| bVar5 | (register, 0x4000, 1) | ? | — | 609 | 614 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 951 | 956 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1502 | 1514 | 12 |
| local_1c0 | (register, 0x5000, 4) | ? | — | 1779 | 7674 | 5895 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7654 | 7654 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7654 | 7696 | 42 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7655 | 7696 | 41 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7656 | 7696 | 40 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7657 | 7696 | 39 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7657 | 7695 | 38 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7658 | 7695 | 37 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7659 | 7695 | 36 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7659 | 7660 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7660 | 7661 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7661 | 7662 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7662 | 7691 | 29 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7663 | 7691 | 28 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7663 | 7664 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7664 | 7690 | 26 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7665 | 7690 | 25 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7665 | 7686 | 21 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7666 | 7687 | 21 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7667 | 7668 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7668 | 7687 | 19 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7669 | 7687 | 18 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7669 | 7670 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7670 | 7671 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7671 | 7672 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7672 | 7673 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7673 | 7686 | 13 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7686 | 7692 | 6 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7692 | 7694 | 2 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 1826 | 7694 | 5868 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7675 | 7694 | 19 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7675 | 7689 | 14 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7676 | 7689 | 13 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7677 | 7689 | 12 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7677 | 7678 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7678 | 7678 | 0 |
| uVar4 | (unique, 0x100009d0, 8) | ? | — | 10483 | 10505 | 22 |
| local_d0 | (unique, 0x10000a34, 8) | ? | — | 8072 | 10505 | 2433 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8052 | 8052 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8052 | 8094 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8053 | 8094 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8054 | 8094 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8055 | 8094 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8055 | 8093 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8056 | 8093 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8057 | 8093 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8057 | 8058 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8058 | 8059 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8059 | 8060 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8060 | 8089 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8061 | 8089 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8061 | 8062 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8062 | 8088 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8063 | 8088 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8063 | 8083 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8064 | 8085 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8065 | 8066 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8066 | 8085 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8067 | 8085 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8067 | 8068 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8068 | 8069 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8069 | 8070 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8070 | 8071 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8071 | 8083 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8083 | 10464 | 2381 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8083 | 8090 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8041 | 8092 | 51 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10474 | 10483 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8043 | 8072 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8051 | 8092 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8073 | 8092 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8073 | 8087 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8074 | 8087 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8047 | 8087 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8075 | 8076 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8076 | 8076 | 0 |
| this | (register, 0x4000, 8) | ? | — | 141 | 9994 | 9853 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2211 | 10445 | 8234 |
| pCVar1 | (unique, 0x100009d8, 8) | ? | — | 2211 | 10484 | 8273 |
| pCVar1 | (unique, 0x100009e0, 8) | ? | — | 2211 | 10485 | 8274 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7912 | 7912 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7912 | 7954 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7913 | 7954 | 41 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7914 | 7954 | 40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7915 | 7954 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7915 | 7953 | 38 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7916 | 7953 | 37 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7917 | 7953 | 36 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7917 | 7918 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7918 | 7919 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 431 | 7919 | 7488 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8268 | 8268 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8268 | 8310 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8269 | 8310 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8270 | 8310 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8271 | 8310 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8271 | 8309 | 38 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8272 | 8309 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8273 | 8309 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8273 | 8274 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8274 | 8275 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8275 | 8276 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8276 | 8305 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8277 | 8305 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8277 | 8278 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8278 | 8304 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8279 | 8304 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8279 | 8300 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8280 | 8301 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8281 | 8282 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8282 | 8301 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8283 | 8301 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8283 | 8284 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8284 | 8285 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8285 | 8286 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8286 | 8287 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8287 | 8300 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8300 | 8306 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8288 | 8308 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8288 | 8308 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8289 | 8308 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8289 | 8303 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8290 | 8303 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1484 | 8303 | 6819 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8139 | 8139 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8139 | 8181 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8140 | 8181 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8141 | 8181 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8142 | 8181 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8142 | 8180 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8143 | 8180 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8144 | 8180 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8144 | 8145 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8145 | 8146 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 432 | 8147 | 7715 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8147 | 8176 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8148 | 8176 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8148 | 8149 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8149 | 8175 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8150 | 8175 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 655 | 8171 | 7516 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8151 | 8172 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8152 | 8153 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8153 | 8172 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8154 | 8172 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8154 | 8155 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8155 | 8156 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 850 | 8157 | 7307 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 899 | 8158 | 7259 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8158 | 8171 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8171 | 8177 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1779 | 8179 | 6400 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8159 | 8179 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1089 | 8179 | 7090 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1099 | 1388 | 289 |
| fVar21 | (unique, 0x10000a14, 4) | ? | — | 6573 | 10497 | 3924 |
| fVar21 | (unique, 0x10000a18, 4) | ? | — | 6573 | 10498 | 3925 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1199 | 6573 | 5374 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1199 | 1226 | 27 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1694 | 4351 | 2657 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1241 | 4351 | 3110 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1350 | 4351 | 3001 |
| fVar21 | (register, 0x5180, 4) | ? | — | 670 | 10492 | 9822 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 749 | 7395 | 6646 |
| uVar18 | (register, 0x5004, 4) | ? | — | 10450 | 10517 | 67 |
| fVar17 | (unique, 0x10000a0c, 4) | ? | — | 6543 | 10495 | 3952 |
| fVar17 | (unique, 0x10000a10, 4) | ? | — | 6543 | 10496 | 3953 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1148 | 1185 | 37 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1307 | 6543 | 5236 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1302 | 6543 | 5241 |
| fVar20 | (unique, 0x100009e8, 4) | ? | — | 6373 | 10486 | 4113 |
| fVar20 | (unique, 0x100009ec, 4) | ? | — | 6373 | 10487 | 4114 |
| fVar20 | (unique, 0x100009f0, 4) | ? | — | 6373 | 10488 | 4115 |
| fVar20 | (unique, 0x100009f4, 4) | ? | — | 6373 | 10489 | 4116 |
| fVar20 | (unique, 0x100009f8, 4) | ? | — | 6373 | 10490 | 4117 |
| fVar20 | (unique, 0x100009fc, 4) | ? | — | 6373 | 10491 | 4118 |
| fVar20 | (unique, 0x10000a00, 4) | ? | — | 6373 | 10492 | 4119 |
| fVar20 | (unique, 0x10000a1c, 4) | ? | — | 6696 | 10499 | 3803 |
| fVar20 | (unique, 0x10000a20, 4) | ? | — | 6696 | 10500 | 3804 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1244 | 6591 | 5347 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1323 | 1336 | 13 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1391 | 6641 | 5250 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1680 | 6696 | 5016 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1658 | 10499 | 8841 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1694 | 10529 | 8835 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1043 | 6585 | 5542 |
| fVar20 | (register, 0x5160, 4) | ? | — | 6372 | 10491 | 4119 |
| fVar20 | (register, 0x5160, 4) | ? | — | 513 | 6372 | 5859 |
| fVar20 | (register, 0x5160, 4) | ? | — | 6372 | 6373 | 1 |
| RVar19 | (unique, 0x100009c4, 4) | ? | — | 371 | 10480 | 10109 |
| RVar19 | (unique, 0x10000a08, 4) | ? | — | 6499 | 10494 | 3995 |
| RVar19 | (register, 0x5020, 4) | ? | — | 1094 | 6499 | 5405 |
| RVar19 | (register, 0x5020, 4) | ? | — | 1837 | 10477 | 8640 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 546 | 10149 | 9603 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 1009 | 3328 | 2319 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 3327 | 3328 | 1 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 961 | 3327 | 2366 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 525 | 3328 | 2803 |
| RVar16 | (unique, 0x100009c0, 4) | ? | — | 351 | 10479 | 10128 |
| RVar16 | (unique, 0x10000a04, 4) | ? | — | 6495 | 10493 | 3998 |
| RVar16 | (register, 0x5000, 4) | ? | — | 1089 | 6495 | 5406 |
| RVar16 | (register, 0x5000, 4) | ? | — | 1826 | 10478 | 8652 |
| uVar15 | (register, 0x5000, 4) | ? | — | 10449 | 10516 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckValid | bool | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (register, 0x4000, 8) | 0x5acfbc | CALL@0x5acfc0 |
| pCVar11 | (register, 0x4040, 8) | 0x5acf28 | PTRSUB@0x5acf28 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5acd80 | INDIRECT@0x5ace14, MULTIEQUAL@0x5ad0bc |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5ad0bc | INDIRECT@0x5ad184, MULTIEQUAL@0x5ad1b0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5ad1b0 | INDIRECT@0x5ad214 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x5ad29c | INDIRECT@0x5ad338 |
| sVar10 | (register, 0x4040, 2) | 0x5acef4 | INT_SEXT@0x5acef4, INT_ADD@0x5ad0a8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5acd80 | MULTIEQUAL@0x5ad0bc |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5ad0bc | INDIRECT@0x5ad184, MULTIEQUAL@0x5ad1b0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5ad1b0 | INDIRECT@0x5ad214 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x5ad29c | INDIRECT@0x5ad338 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | 0x5acd80 | INDIRECT@0x5ace14 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 2) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, INT_SLESS@0x5ad0b4 |
| iVar6 | (unique, 0x10000a30, 4) | 0x5ad378 | COPY@0x5ad378 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5acd80 | INDIRECT@0x5ace14, MULTIEQUAL@0x5ad0bc |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5ad0bc | INDIRECT@0x5ad184, MULTIEQUAL@0x5ad1b0 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5ad1b0 | INDIRECT@0x5ad214 |
| local_1d0 | (stack, 0xfffffffffffffe38, 4) | 0x5ad29c | INDIRECT@0x5ad338 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5acd80 | INDIRECT@0x5ace14, MULTIEQUAL@0x5ad0bc |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5ad0bc | INDIRECT@0x5ad184, MULTIEQUAL@0x5ad1b0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5ad1b0 | INDIRECT@0x5ad214 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5ad29c | INDIRECT@0x5ad338 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5acd80 | INDIRECT@0x5ace14, MULTIEQUAL@0x5ad0bc |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5ad0bc | MULTIEQUAL@0x5ad1b0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5ad1b0 | INDIRECT@0x5ad214 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x5ad29c | INDIRECT@0x5ad338 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5acd80 | INDIRECT@0x5ace14, MULTIEQUAL@0x5ad0bc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ad0bc | SUBPIECE@0x5ad0f8, SUBPIECE@0x5ad0f8, MULTIEQUAL@0x5ad1b0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ad1b0 | INDIRECT@0x5ad214 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ad29c | SUBPIECE@0x5ad2a8, INDIRECT@0x5ad338 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5acf58 | PTRSUB@0x5acf5c, PTRSUB@0x5acf5c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5acd80 | INDIRECT@0x5ace14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5acd80 | INDIRECT@0x5ace14, MULTIEQUAL@0x5ad0bc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ad0bc | INDIRECT@0x5ad184, MULTIEQUAL@0x5ad1b0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ad1b0 | INDIRECT@0x5ad214 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ad29c | COPY@0x5ad324 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5acd48 | INDIRECT@0x5acd60, MULTIEQUAL@0x5acd80 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5acd80 | INDIRECT@0x5ace14, MULTIEQUAL@0x5ad0bc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5acef4 | INDIRECT@0x5acf14, MULTIEQUAL@0x5acf28, MULTIEQUAL@0x5ad0a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5acf28 | INDIRECT@0x5acf3c, MULTIEQUAL@0x5ad0a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5acfbc | INDIRECT@0x5acfc0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, MULTIEQUAL@0x5ad0bc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad0bc | FLOAT_SUB@0x5ad170, INDIRECT@0x5ad184, MULTIEQUAL@0x5ad1b0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad1b0 | FLOAT_SUB@0x5ad1c0 |
| fVar21 | (register, 0x5000, 4) | 0x5ad214 | CALL@0x5ad214 |
| fVar21 | (register, 0x5060, 4) | 0x5ad29c | CALL@0x5ad3c0 |
| fVar17 | (register, 0x5020, 4) | 0x5ad270 | FLOAT_SUB@0x5ad270 |
| fVar20 | (register, 0x5000, 4) | 0x5ad3a4 | CALLOTHER@0x5ad3a8 |
| fVar20 | (register, 0x5160, 4) | 0x5acef4 | COPY@0x5acf04, COPY@0x5acf30, COPY@0x5acf40, FLOAT_LESS@0x5acf70, COPY@0x5acf74, COPY@0... |
| fVar20 | (register, 0x5160, 4) | 0x5ad0a4 | MULTIEQUAL@0x5acef4 |
| RVar19 | (register, 0x5020, 4) | 0x5ad1b0 | FLOAT_SUB@0x5ad1c4 |
| lVar13 | (register, 0x40d0, 8) | 0x5ad0a4 | MULTIEQUAL@0x5acef4, INT_EQUAL@0x5ad0b8 |
| lVar13 | (register, 0x40d0, 8) | 0x5acef4 | MULTIEQUAL@0x5ad0a4, MULTIEQUAL@0x5ad0a4, MULTIEQUAL@0x5ad0a4, MULTIEQUAL@0x5ad0a4, MUL... |
| RVar16 | (register, 0x5000, 4) | 0x5ad1b0 | FLOAT_SUB@0x5ad1c0 |

### SSA Def-Use Graph

Nodes: 402 | Edges: 994

## Decompiler AST

Nodes: 4442 | Edges: 4441

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5acc74 | — |
| block_1 | BlockNode | B1 | 0x5accbc | — |
| block_2 | BlockNode | B2 | 0x5ad104 | — |
| block_3 | BlockNode | B3 | 0x5acccc | — |
| block_4 | BlockNode | B4 | 0x5acd2c | — |
| block_5 | BlockNode | B5 | 0x5acd3c | — |
| block_6 | BlockNode | B6 | 0x5acd48 | — |
| block_7 | BlockNode | B7 | 0x5acd58 | — |
| block_8 | BlockNode | B8 | 0x5acd68 | — |
| block_9 | BlockNode | B9 | 0x5acd80 | — |
| block_10 | BlockNode | B10 | 0x5acd94 | — |
| block_11 | BlockNode | B11 | 0x5acdb8 | — |
| block_12 | BlockNode | B12 | 0x5ad108 | — |
| block_13 | BlockNode | B13 | 0x5acecc | — |
| block_14 | BlockNode | B14 | 0x5acef4 | — |
| block_15 | BlockNode | B15 | 0x5acf08 | — |
| block_16 | BlockNode | B16 | 0x5acf10 | — |
| block_17 | BlockNode | B17 | 0x5acf28 | — |
| block_18 | BlockNode | B18 | 0x5acf34 | — |
| block_19 | BlockNode | B19 | 0x5acf44 | — |
| block_20 | BlockNode | B20 | 0x5acf58 | — |
| block_21 | BlockNode | B21 | 0x5acf58 | — |
| block_22 | BlockNode | B22 | 0x5acf78 | — |
| block_23 | BlockNode | B23 | 0x5acf80 | — |
| block_24 | BlockNode | B24 | 0x5acfa4 | — |
| block_25 | BlockNode | B25 | 0x5acfbc | — |
| block_26 | BlockNode | B26 | 0x5ad07c | — |
| block_27 | BlockNode | B27 | 0x5ad0a4 | — |
| block_28 | BlockNode | B28 | 0x5ad0b8 | — |
| block_29 | BlockNode | B29 | 0x5ad108 | — |
| block_30 | BlockNode | B30 | 0x5ad0bc | — |
| block_31 | BlockNode | B31 | 0x5ad144 | — |
| block_32 | BlockNode | B32 | 0x5ad0f8 | — |
| block_33 | BlockNode | B33 | 0x5ad1b0 | — |
| block_34 | BlockNode | B34 | 0x5ad210 | — |
| block_35 | BlockNode | B35 | 0x5ad214 | — |
| block_36 | BlockNode | B36 | 0x5ad244 | — |
| block_37 | BlockNode | B37 | 0x5ad258 | — |
| block_38 | BlockNode | B38 | 0x5ad268 | — |
| block_39 | BlockNode | B39 | 0x5ad270 | — |
| block_40 | BlockNode | B40 | 0x5ad29c | — |
| block_41 | BlockNode | B41 | 0x5ad2a4 | — |
| block_42 | BlockNode | B42 | 0x5ad2d0 | — |
| block_43 | BlockNode | B43 | 0x5ad2e4 | — |
| block_44 | BlockNode | B44 | 0x5ad2f4 | — |
| block_45 | BlockNode | B45 | 0x5ad368 | — |
| block_46 | BlockNode | B46 | 0x5ad370 | — |
| block_47 | BlockNode | B47 | 0x5ad34c | — |
| block_48 | BlockNode | B48 | 0x5ad108 | — |
| block_49 | BlockNode | B49 | 0x5ad378 | — |
| block_50 | BlockNode | B50 | 0x5ad3a0 | — |
| block_51 | BlockNode | B51 | 0x5ad108 | — |
| block_52 | BlockNode | B52 | 0x5ad108 | — |
| stmt_0 | StmtNode | assignment | 0x5accb0 | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5accb4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5accb4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5accb8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5accb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ad104, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5accbc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5accbc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5accc0 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a44, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5accc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000a44, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5accc4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5accc8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5ad104, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5acccc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5accd0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5accd4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5accd8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5accdc | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5acce0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5acce4 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5acce8 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5accec | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5accf0 | 20 |
| expr_41 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5accf4 | 21 |
| expr_43 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5accf8 | 22 |
| expr_45 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5acd0c | 23 |
| expr_47 | ExprNode | None (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x5acd0c | 24 |
| expr_49 | ExprNode | (ram, 0xcbbb48, 8) (ram, 0xcbbb48, 8), (const, 0x8d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5acd0c | 25 |
| expr_51 | ExprNode | (ram, 0xcbbb50, 4) (ram, 0xcbbb50, 4), (const, 0x8d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5acd0c | 26 |
| expr_53 | ExprNode | (ram, 0xcbbb58, 1) (ram, 0xcbbb58, 1), (const, 0x8d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5acd0c | 27 |
| expr_55 | ExprNode | (ram, 0xcbbb60, 4) (ram, 0xcbbb60, 4), (const, 0x8d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5acd0c | 28 |
| expr_57 | ExprNode | (ram, 0xcbbb68, 1) (ram, 0xcbbb68, 1), (const, 0x8d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5acd0c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5acd0c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5acd0c | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5acd0c | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0x8d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5acd0c | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5acd0c | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5acd0c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5acd0c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5acd0c | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe3c, 2) (stack, 0xfffffffffffffe3c, 2), (const, 0x8d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5acd0c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x8d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5acd0c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x8d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5acd0c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5acd0c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x8d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5acd0c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5acd0c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x8d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5acd0c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x8d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5acd0c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x8d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5acd0c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x8d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5acd0c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5acd0c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5acd0c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5acd0c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5acd0c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5acd0c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x8d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5acd0c | 53 |
| expr_107 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x8d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5acd0c | 54 |
| expr_109 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x8d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5acd0c | 55 |
| expr_111 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x8d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5acd0c | 56 |
| expr_113 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x8d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5acd0c | 57 |
| expr_115 | ExprNode | (ram, 0x985c50, 4) (ram, 0x985c50, 4), (const, 0x8d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5acd0c | 58 |
| expr_117 | ExprNode | (ram, 0x985c74, 4) (ram, 0x985c74, 4), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5acd0c | 59 |
| expr_119 | ExprNode | (ram, 0x985c98, 4) (ram, 0x985c98, 4), (const, 0x8d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5acd0c | 60 |
| expr_121 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0x8d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5acd0c | 61 |
| expr_123 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5acd0c | 62 |
| expr_125 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0x8d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5acd0c | 63 |
| expr_127 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0x8d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5acd0c | 64 |
| expr_129 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0x8d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5acd0c | 65 |
| expr_131 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0x8d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5acd0c | 66 |
| expr_133 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0x8d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5acd0c | 67 |
| expr_135 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0x8d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5acd0c | 68 |
| expr_137 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x8d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5acd0c | 69 |
| expr_139 | ExprNode | (ram, 0xcbba8d, 1) (ram, 0xcbba8d, 1), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5acd0c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5acd0c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5acd0c | 72 |
| expr_145 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5acd0c | 73 |
| expr_147 | ExprNode | (unique, 0x100009cc, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5acd0c | 74 |
| expr_149 | ExprNode | (unique, 0x10000a45, 8) (register, 0x4020, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5acd28 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003ba, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x5acd28 | 76 |
| expr_153 | ExprNode | None (ram, 0x5acd48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5acd28 | 77 |
| expr_155 | ExprNode | (unique, 0x100003ba, 1) (ram, 0xcbbb58, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | call | 0x5acd34 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000446, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5acd34 | 79 |
| expr_159 | ExprNode | (ram, 0xcbbb48, 8) (ram, 0xcbbb48, 8), (const, 0xac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5acd34 | 80 |
| expr_161 | ExprNode | (ram, 0xcbbb50, 4) (ram, 0xcbbb50, 4), (const, 0xac, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5acd34 | 81 |
| expr_163 | ExprNode | (ram, 0xcbbb58, 1) (ram, 0xcbbb58, 1), (const, 0xac, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5acd34 | 82 |
| expr_165 | ExprNode | (ram, 0xcbbb60, 4) (ram, 0xcbbb60, 4), (const, 0xac, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5acd34 | 83 |
| expr_167 | ExprNode | (ram, 0xcbbb68, 1) (ram, 0xcbbb68, 1), (const, 0xac, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5acd34 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xac, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5acd34 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5acd34 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0xac, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5acd34 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0xac, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5acd34 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0xac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5acd34 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0xac, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5acd34 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0xac, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5acd34 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0xac, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5acd34 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe3c, 2) (stack, 0xfffffffffffffe3c, 2), (const, 0xac, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5acd34 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5acd34 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0xac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5acd34 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0xac, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5acd34 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xac, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5acd34 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xac, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5acd34 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xac, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5acd34 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xac, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5acd34 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xac, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5acd34 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5acd34 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xac, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5acd34 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xac, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5acd34 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xac, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5acd34 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xac, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5acd34 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xac, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5acd34 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5acd34 | 108 |
| expr_217 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0xac, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5acd34 | 109 |
| expr_219 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5acd34 | 110 |
| expr_221 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5acd34 | 111 |
| expr_223 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5acd34 | 112 |
| expr_225 | ExprNode | (ram, 0x985c50, 4) (ram, 0x985c50, 4), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5acd34 | 113 |
| expr_227 | ExprNode | (ram, 0x985c74, 4) (ram, 0x985c74, 4), (const, 0xac, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5acd34 | 114 |
| expr_229 | ExprNode | (ram, 0x985c98, 4) (ram, 0x985c98, 4), (const, 0xac, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5acd34 | 115 |
| expr_231 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0xac, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5acd34 | 116 |
| expr_233 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xac, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5acd34 | 117 |
| expr_235 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0xac, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5acd34 | 118 |
| expr_237 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0xac, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5acd34 | 119 |
| expr_239 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0xac, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5acd34 | 120 |
| expr_241 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0xac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5acd34 | 121 |
| expr_243 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0xac, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5acd34 | 122 |
| expr_245 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0xac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5acd34 | 123 |
| expr_247 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0xac, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5acd34 | 124 |
| expr_249 | ExprNode | (ram, 0xcbba8d, 1) (ram, 0xcbba8d, 1), (const, 0xac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5acd34 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5acd34 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xac, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5acd34 | 127 |
| expr_255 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5acd34 | 128 |
| expr_257 | ExprNode | (unique, 0x10000446, 8) (const, 0x0, 8), (const, 0xcbbb58, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5acd38 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5acd38 | 130 |
| expr_261 | ExprNode | None (ram, 0x5acd48, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | call | 0x5acd44 | 131 |
| expr_263 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000044e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5acd44 | 132 |
| expr_265 | ExprNode | (ram, 0xcbbb48, 8) (ram, 0xcbbb48, 8), (const, 0xb8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5acd44 | 133 |
| expr_267 | ExprNode | (ram, 0xcbbb50, 4) (ram, 0xcbbb50, 4), (const, 0xb8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5acd44 | 134 |
| expr_269 | ExprNode | (ram, 0xcbbb58, 1) (ram, 0xcbbb58, 1), (const, 0xb8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5acd44 | 135 |
| expr_271 | ExprNode | (ram, 0xcbbb60, 4) (ram, 0xcbbb60, 4), (const, 0xb8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5acd44 | 136 |
| expr_273 | ExprNode | (ram, 0xcbbb68, 1) (ram, 0xcbbb68, 1), (const, 0xb8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5acd44 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xb8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5acd44 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xb8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5acd44 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0xb8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5acd44 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0xb8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5acd44 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0xb8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5acd44 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0xb8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5acd44 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0xb8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5acd44 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0xb8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5acd44 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe3c, 2) (stack, 0xfffffffffffffe3c, 2), (const, 0xb8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5acd44 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0xb8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5acd44 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0xb8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5acd44 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0xb8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5acd44 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xb8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5acd44 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xb8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5acd44 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xb8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5acd44 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xb8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5acd44 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xb8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5acd44 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5acd44 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xb8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5acd44 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5acd44 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5acd44 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5acd44 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5acd44 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xb8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5acd44 | 161 |
| expr_323 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0xb8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5acd44 | 162 |
| expr_325 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xb8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5acd44 | 163 |
| expr_327 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0xb8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5acd44 | 164 |
| expr_329 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xb8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5acd44 | 165 |
| expr_331 | ExprNode | (ram, 0x985c50, 4) (ram, 0x985c50, 4), (const, 0xb8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5acd44 | 166 |
| expr_333 | ExprNode | (ram, 0x985c74, 4) (ram, 0x985c74, 4), (const, 0xb8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5acd44 | 167 |
| expr_335 | ExprNode | (ram, 0x985c98, 4) (ram, 0x985c98, 4), (const, 0xb8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5acd44 | 168 |
| expr_337 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0xb8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5acd44 | 169 |
| expr_339 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xb8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5acd44 | 170 |
| expr_341 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0xb8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5acd44 | 171 |
| expr_343 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0xb8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5acd44 | 172 |
| expr_345 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0xb8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5acd44 | 173 |
| expr_347 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0xb8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5acd44 | 174 |
| expr_349 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0xb8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5acd44 | 175 |
| expr_351 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0xb8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5acd44 | 176 |
| expr_353 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0xb8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5acd44 | 177 |
| expr_355 | ExprNode | (ram, 0xcbba8d, 1) (ram, 0xcbba8d, 1), (const, 0xb8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5acd44 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5acd44 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5acd44 | 180 |
| expr_361 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xb8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5acd44 | 181 |
| expr_363 | ExprNode | (unique, 0x1000044e, 8) (const, 0x0, 8), (const, 0xcbbb58, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5acd48 | 182 |
| expr_365 | ExprNode | (ram, 0xcbbb48, 8) (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5acd48 | 183 |
| expr_367 | ExprNode | (ram, 0xcbbb50, 4) (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5acd48 | 184 |
| expr_369 | ExprNode | (ram, 0xcbbb58, 1) (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5acd48 | 185 |
| expr_371 | ExprNode | (ram, 0xcbbb60, 4) (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5acd48 | 186 |
| expr_373 | ExprNode | (ram, 0xcbbb68, 1) (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5acd48 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x5acd48 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x5acd48 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x5acd48 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x5acd48 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x5acd48 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x5acd48 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x5acd48 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x5acd48 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe3c, 2) (stack, 0xfffffffffffffe3c, 2), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x5acd48 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x5acd48 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x5acd48 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x5acd48 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x5acd48 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x5acd48 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x5acd48 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x5acd48 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x5acd48 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x5acd48 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x5acd48 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x5acd48 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x5acd48 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x5acd48 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x5acd48 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x5acd48 | 211 |
| expr_423 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5acd48 | 212 |
| expr_425 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5acd48 | 213 |
| expr_427 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5acd48 | 214 |
| expr_429 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5acd48 | 215 |
| expr_431 | ExprNode | (ram, 0x985c50, 4) (ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5acd48 | 216 |
| expr_433 | ExprNode | (ram, 0x985c74, 4) (ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5acd48 | 217 |
| expr_435 | ExprNode | (ram, 0x985c98, 4) (ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5acd48 | 218 |
| expr_437 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5acd48 | 219 |
| expr_439 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5acd48 | 220 |
| expr_441 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5acd48 | 221 |
| expr_443 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5acd48 | 222 |
| expr_445 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5accb0 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5accb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5accb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5accb8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5accb8 | if ((unique, 0x31600, 1)) goto (ram, 0x5ad104, 1) |  | (ram, 0x5ad104, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5accbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5accbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5accc0 | (unique, 0x24300, 1) = int_and((unique, 0x10000a44, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a44, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5accc0 | (unique, 0x10000a44, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a44, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5accc4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5accc8 | if ((register, 0x108, 1)) goto (ram, 0x5ad104, 1) |  | (ram, 0x5ad104, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5acccc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 12 | 0x5accd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 13 | 0x5accd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 14 | 0x5accd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 15 | 0x5accdc | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 16 | 0x5acce0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 17 | 0x5acce4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 18 | 0x5acce8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 19 | 0x5accec | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 20 | 0x5accf0 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 21 | 0x5accf4 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 22 | 0x5accf8 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 23 | 0x5acd0c | (ram, 0x5c02e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x10000a45, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (register, 0x4060, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 24 | 0x5acd0c | (ram, 0xcbbb48, 8) = indirect((ram, 0xcbbb48, 8), (const, 0x8d, 4)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (const, 0x8d, 4) | inferred |
| 25 | 0x5acd0c | (ram, 0xcbbb50, 4) = indirect((ram, 0xcbbb50, 4), (const, 0x8d, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (const, 0x8d, 4) | inferred |
| 26 | 0x5acd0c | (ram, 0xcbbb58, 1) = indirect((ram, 0xcbbb58, 1), (const, 0x8d, 4)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (const, 0x8d, 4) | inferred |
| 27 | 0x5acd0c | (ram, 0xcbbb60, 4) = indirect((ram, 0xcbbb60, 4), (const, 0x8d, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (const, 0x8d, 4) | inferred |
| 28 | 0x5acd0c | (ram, 0xcbbb68, 1) = indirect((ram, 0xcbbb68, 1), (const, 0x8d, 4)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (const, 0x8d, 4) | inferred |
| 29 | 0x5acd0c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4) | inferred |
| 30 | 0x5acd0c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4) | inferred |
| 31 | 0x5acd0c | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4) | inferred |
| 32 | 0x5acd0c | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x8d, 4) | inferred |
| 33 | 0x5acd0c | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4) | inferred |
| 34 | 0x5acd0c | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4) | inferred |
| 35 | 0x5acd0c | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4) | inferred |
| 36 | 0x5acd0c | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4) | inferred |
| 37 | 0x5acd0c | (stack, 0xfffffffffffffe3c, 2) = indirect((stack, 0xfffffffffffffe3c, 2), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (const, 0x8d, 4) | inferred |
| 38 | 0x5acd0c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x8d, 4) | inferred |
| 39 | 0x5acd0c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x8d, 4) | inferred |
| 40 | 0x5acd0c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4) | inferred |
| 41 | 0x5acd0c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x8d, 4) | inferred |
| 42 | 0x5acd0c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4) | inferred |
| 43 | 0x5acd0c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x8d, 4) | inferred |
| 44 | 0x5acd0c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x8d, 4) | inferred |
| 45 | 0x5acd0c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x8d, 4) | inferred |
| 46 | 0x5acd0c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x8d, 4) | inferred |
| 47 | 0x5acd0c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8d, 4) | inferred |
| 48 | 0x5acd0c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8d, 4) | inferred |
| 49 | 0x5acd0c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8d, 4) | inferred |
| 50 | 0x5acd0c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8d, 4) | inferred |
| 51 | 0x5acd0c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | inferred |
| 52 | 0x5acd0c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x8d, 4) | inferred |
| 53 | 0x5acd0c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x8d, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x8d, 4) | inferred |
| 54 | 0x5acd0c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x8d, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x8d, 4) | inferred |
| 55 | 0x5acd0c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x8d, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x8d, 4) | inferred |
| 56 | 0x5acd0c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x8d, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x8d, 4) | inferred |
| 57 | 0x5acd0c | (ram, 0x985c50, 4) = indirect((ram, 0x985c50, 4), (const, 0x8d, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (const, 0x8d, 4) | inferred |
| 58 | 0x5acd0c | (ram, 0x985c74, 4) = indirect((ram, 0x985c74, 4), (const, 0x8d, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (const, 0x8d, 4) | inferred |
| 59 | 0x5acd0c | (ram, 0x985c98, 4) = indirect((ram, 0x985c98, 4), (const, 0x8d, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (const, 0x8d, 4) | inferred |
| 60 | 0x5acd0c | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x8d, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x8d, 4) | inferred |
| 61 | 0x5acd0c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x8d, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x8d, 4) | inferred |
| 62 | 0x5acd0c | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x8d, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x8d, 4) | inferred |
| 63 | 0x5acd0c | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x8d, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x8d, 4) | inferred |
| 64 | 0x5acd0c | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x8d, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x8d, 4) | inferred |
| 65 | 0x5acd0c | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x8d, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x8d, 4) | inferred |
| 66 | 0x5acd0c | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x8d, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x8d, 4) | inferred |
| 67 | 0x5acd0c | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x8d, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x8d, 4) | inferred |
| 68 | 0x5acd0c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x8d, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x8d, 4) | inferred |
| 69 | 0x5acd0c | (ram, 0xcbba8d, 1) = indirect((ram, 0xcbba8d, 1), (const, 0x8d, 4)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (const, 0x8d, 4) | inferred |
| 70 | 0x5acd0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 71 | 0x5acd0c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8d, 4) | inferred |
| 72 | 0x5acd0c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8d, 4) | inferred |
| 73 | 0x5acd0c | (unique, 0x100009cc, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100009cc, 4) | (ram, 0xcdc558, 4) | inferred |
| 74 | 0x5acd0c | (unique, 0x10000a45, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000a45, 8) | (register, 0x4020, 8) | inferred |
| 75 | 0x5acd28 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003ba, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003ba, 1), (const, 0x0, 1) | inferred |
| 76 | 0x5acd28 | if ((unique, 0x30c00, 1)) goto (ram, 0x5acd48, 1) |  | (ram, 0x5acd48, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x5acd28 | (unique, 0x100003ba, 1) = int_and((ram, 0xcbbb58, 1), (const, 0x1, 1)) | (unique, 0x100003ba, 1) | (ram, 0xcbbb58, 1), (const, 0x1, 1) | inferred |
| 78 | 0x5acd34 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000446, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000446, 8) | inferred |
| 79 | 0x5acd34 | (ram, 0xcbbb48, 8) = indirect((ram, 0xcbbb48, 8), (const, 0xac, 4)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (const, 0xac, 4) | inferred |
| 80 | 0x5acd34 | (ram, 0xcbbb50, 4) = indirect((ram, 0xcbbb50, 4), (const, 0xac, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (const, 0xac, 4) | inferred |
| 81 | 0x5acd34 | (ram, 0xcbbb58, 1) = indirect((ram, 0xcbbb58, 1), (const, 0xac, 4)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (const, 0xac, 4) | inferred |
| 82 | 0x5acd34 | (ram, 0xcbbb60, 4) = indirect((ram, 0xcbbb60, 4), (const, 0xac, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (const, 0xac, 4) | inferred |
| 83 | 0x5acd34 | (ram, 0xcbbb68, 1) = indirect((ram, 0xcbbb68, 1), (const, 0xac, 4)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (const, 0xac, 4) | inferred |
| 84 | 0x5acd34 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xac, 4) | inferred |
| 85 | 0x5acd34 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xac, 4) | inferred |
| 86 | 0x5acd34 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xac, 4) | inferred |
| 87 | 0x5acd34 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0xac, 4) | inferred |
| 88 | 0x5acd34 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xac, 4) | inferred |
| 89 | 0x5acd34 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xac, 4) | inferred |
| 90 | 0x5acd34 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xac, 4) | inferred |
| 91 | 0x5acd34 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xac, 4) | inferred |
| 92 | 0x5acd34 | (stack, 0xfffffffffffffe3c, 2) = indirect((stack, 0xfffffffffffffe3c, 2), (const, 0xac, 4)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (const, 0xac, 4) | inferred |
| 93 | 0x5acd34 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xac, 4) | inferred |
| 94 | 0x5acd34 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xac, 4) | inferred |
| 95 | 0x5acd34 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xac, 4) | inferred |
| 96 | 0x5acd34 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xac, 4) | inferred |
| 97 | 0x5acd34 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xac, 4) | inferred |
| 98 | 0x5acd34 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xac, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xac, 4) | inferred |
| 99 | 0x5acd34 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xac, 4) | inferred |
| 100 | 0x5acd34 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xac, 4) | inferred |
| 101 | 0x5acd34 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xac, 4) | inferred |
| 102 | 0x5acd34 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xac, 4) | inferred |
| 103 | 0x5acd34 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xac, 4) | inferred |
| 104 | 0x5acd34 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xac, 4) | inferred |
| 105 | 0x5acd34 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xac, 4) | inferred |
| 106 | 0x5acd34 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xac, 4) | inferred |
| 107 | 0x5acd34 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xac, 4) | inferred |
| 108 | 0x5acd34 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xac, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xac, 4) | inferred |
| 109 | 0x5acd34 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xac, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xac, 4) | inferred |
| 110 | 0x5acd34 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xac, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xac, 4) | inferred |
| 111 | 0x5acd34 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xac, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xac, 4) | inferred |
| 112 | 0x5acd34 | (ram, 0x985c50, 4) = indirect((ram, 0x985c50, 4), (const, 0xac, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (const, 0xac, 4) | inferred |
| 113 | 0x5acd34 | (ram, 0x985c74, 4) = indirect((ram, 0x985c74, 4), (const, 0xac, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (const, 0xac, 4) | inferred |
| 114 | 0x5acd34 | (ram, 0x985c98, 4) = indirect((ram, 0x985c98, 4), (const, 0xac, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (const, 0xac, 4) | inferred |
| 115 | 0x5acd34 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xac, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xac, 4) | inferred |
| 116 | 0x5acd34 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xac, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xac, 4) | inferred |
| 117 | 0x5acd34 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xac, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xac, 4) | inferred |
| 118 | 0x5acd34 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xac, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xac, 4) | inferred |
| 119 | 0x5acd34 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xac, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xac, 4) | inferred |
| 120 | 0x5acd34 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xac, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xac, 4) | inferred |
| 121 | 0x5acd34 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xac, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xac, 4) | inferred |
| 122 | 0x5acd34 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xac, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xac, 4) | inferred |
| 123 | 0x5acd34 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xac, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xac, 4) | inferred |
| 124 | 0x5acd34 | (ram, 0xcbba8d, 1) = indirect((ram, 0xcbba8d, 1), (const, 0xac, 4)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (const, 0xac, 4) | inferred |
| 125 | 0x5acd34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 126 | 0x5acd34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xac, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xac, 4) | inferred |
| 127 | 0x5acd34 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xac, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xac, 4) | inferred |
| 128 | 0x5acd34 | (unique, 0x10000446, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbb58, 8)) | (unique, 0x10000446, 8) | (const, 0x0, 8), (const, 0xcbbb58, 8) | inferred |
| 129 | 0x5acd38 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x5acd38 | if ((unique, 0x31500, 1)) goto (ram, 0x5acd48, 1) |  | (ram, 0x5acd48, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x5acd44 | (ram, 0x32b5b0, 8)((unique, 0x1000044e, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000044e, 8) | inferred |
| 132 | 0x5acd44 | (ram, 0xcbbb48, 8) = indirect((ram, 0xcbbb48, 8), (const, 0xb8, 4)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (const, 0xb8, 4) | inferred |
| 133 | 0x5acd44 | (ram, 0xcbbb50, 4) = indirect((ram, 0xcbbb50, 4), (const, 0xb8, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (const, 0xb8, 4) | inferred |
| 134 | 0x5acd44 | (ram, 0xcbbb58, 1) = indirect((ram, 0xcbbb58, 1), (const, 0xb8, 4)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (const, 0xb8, 4) | inferred |
| 135 | 0x5acd44 | (ram, 0xcbbb60, 4) = indirect((ram, 0xcbbb60, 4), (const, 0xb8, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (const, 0xb8, 4) | inferred |
| 136 | 0x5acd44 | (ram, 0xcbbb68, 1) = indirect((ram, 0xcbbb68, 1), (const, 0xb8, 4)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (const, 0xb8, 4) | inferred |
| 137 | 0x5acd44 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xb8, 4) | inferred |
| 138 | 0x5acd44 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xb8, 4) | inferred |
| 139 | 0x5acd44 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xb8, 4) | inferred |
| 140 | 0x5acd44 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0xb8, 4) | inferred |
| 141 | 0x5acd44 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xb8, 4) | inferred |
| 142 | 0x5acd44 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xb8, 4) | inferred |
| 143 | 0x5acd44 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xb8, 4) | inferred |
| 144 | 0x5acd44 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xb8, 4) | inferred |
| 145 | 0x5acd44 | (stack, 0xfffffffffffffe3c, 2) = indirect((stack, 0xfffffffffffffe3c, 2), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (const, 0xb8, 4) | inferred |
| 146 | 0x5acd44 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xb8, 4) | inferred |
| 147 | 0x5acd44 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xb8, 4) | inferred |
| 148 | 0x5acd44 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xb8, 4) | inferred |
| 149 | 0x5acd44 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xb8, 4) | inferred |
| 150 | 0x5acd44 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xb8, 4) | inferred |
| 151 | 0x5acd44 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xb8, 4) | inferred |
| 152 | 0x5acd44 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xb8, 4) | inferred |
| 153 | 0x5acd44 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xb8, 4) | inferred |
| 154 | 0x5acd44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb8, 4) | inferred |
| 155 | 0x5acd44 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xb8, 4) | inferred |
| 156 | 0x5acd44 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb8, 4) | inferred |
| 157 | 0x5acd44 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb8, 4) | inferred |
| 158 | 0x5acd44 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb8, 4) | inferred |
| 159 | 0x5acd44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | inferred |
| 160 | 0x5acd44 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xb8, 4) | inferred |
| 161 | 0x5acd44 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xb8, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xb8, 4) | inferred |
| 162 | 0x5acd44 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xb8, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xb8, 4) | inferred |
| 163 | 0x5acd44 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xb8, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xb8, 4) | inferred |
| 164 | 0x5acd44 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xb8, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xb8, 4) | inferred |
| 165 | 0x5acd44 | (ram, 0x985c50, 4) = indirect((ram, 0x985c50, 4), (const, 0xb8, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (const, 0xb8, 4) | inferred |
| 166 | 0x5acd44 | (ram, 0x985c74, 4) = indirect((ram, 0x985c74, 4), (const, 0xb8, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (const, 0xb8, 4) | inferred |
| 167 | 0x5acd44 | (ram, 0x985c98, 4) = indirect((ram, 0x985c98, 4), (const, 0xb8, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (const, 0xb8, 4) | inferred |
| 168 | 0x5acd44 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xb8, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xb8, 4) | inferred |
| 169 | 0x5acd44 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xb8, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xb8, 4) | inferred |
| 170 | 0x5acd44 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xb8, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xb8, 4) | inferred |
| 171 | 0x5acd44 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xb8, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xb8, 4) | inferred |
| 172 | 0x5acd44 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xb8, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xb8, 4) | inferred |
| 173 | 0x5acd44 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xb8, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xb8, 4) | inferred |
| 174 | 0x5acd44 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xb8, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xb8, 4) | inferred |
| 175 | 0x5acd44 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xb8, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xb8, 4) | inferred |
| 176 | 0x5acd44 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xb8, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xb8, 4) | inferred |
| 177 | 0x5acd44 | (ram, 0xcbba8d, 1) = indirect((ram, 0xcbba8d, 1), (const, 0xb8, 4)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (const, 0xb8, 4) | inferred |
| 178 | 0x5acd44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 179 | 0x5acd44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb8, 4) | inferred |
| 180 | 0x5acd44 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb8, 4) | inferred |
| 181 | 0x5acd44 | (unique, 0x1000044e, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbb58, 8)) | (unique, 0x1000044e, 8) | (const, 0x0, 8), (const, 0xcbbb58, 8) | inferred |
| 182 | 0x5acd48 | (ram, 0xcbbb48, 8) = phi((ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8) | inferred |
| 183 | 0x5acd48 | (ram, 0xcbbb50, 4) = phi((ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4) | inferred |
| 184 | 0x5acd48 | (ram, 0xcbbb58, 1) = phi((ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1) | inferred |
| 185 | 0x5acd48 | (ram, 0xcbbb60, 4) = phi((ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4) | inferred |
| 186 | 0x5acd48 | (ram, 0xcbbb68, 1) = phi((ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1) | inferred |
| 187 | 0x5acd48 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (st... | inferred |
| 188 | 0x5acd48 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (st... | inferred |
| 189 | 0x5acd48 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (st... | inferred |
| 190 | 0x5acd48 | (stack, 0xfffffffffffffe20, 8) = phi((stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (st... | inferred |
| 191 | 0x5acd48 | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (st... | inferred |
| 192 | 0x5acd48 | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (st... | inferred |
| 193 | 0x5acd48 | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (st... | inferred |
| 194 | 0x5acd48 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (st... | inferred |
| 195 | 0x5acd48 | (stack, 0xfffffffffffffe3c, 2) = phi((stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2), (st... | inferred |
| 196 | 0x5acd48 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 197 | 0x5acd48 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 198 | 0x5acd48 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 199 | 0x5acd48 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 200 | 0x5acd48 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 201 | 0x5acd48 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 202 | 0x5acd48 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 203 | 0x5acd48 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 204 | 0x5acd48 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 205 | 0x5acd48 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 206 | 0x5acd48 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 207 | 0x5acd48 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 208 | 0x5acd48 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 209 | 0x5acd48 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 210 | 0x5acd48 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 211 | 0x5acd48 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 212 | 0x5acd48 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 213 | 0x5acd48 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 214 | 0x5acd48 | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 215 | 0x5acd48 | (ram, 0x985c50, 4) = phi((ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4) | inferred |
| 216 | 0x5acd48 | (ram, 0x985c74, 4) = phi((ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4) | inferred |
| 217 | 0x5acd48 | (ram, 0x985c98, 4) = phi((ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4) | inferred |
| 218 | 0x5acd48 | (ram, 0xcba4f8, 8) = phi((ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8) | inferred |
| 219 | 0x5acd48 | (ram, 0xcba500, 4) = phi((ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4) | inferred |
| 220 | 0x5acd48 | (ram, 0xcba510, 4) = phi((ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4) | inferred |
| 221 | 0x5acd48 | (ram, 0xcba514, 4) = phi((ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4) | inferred |
| 222 | 0x5acd48 | (ram, 0xcba518, 4) = phi((ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4) | inferred |
| 223 | 0x5acd48 | (ram, 0xcba51c, 4) = phi((ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4) | inferred |
| 224 | 0x5acd48 | (ram, 0xcba520, 4) = phi((ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4) | inferred |
| 225 | 0x5acd48 | (ram, 0xcba524, 4) = phi((ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4) | inferred |
| 226 | 0x5acd48 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 227 | 0x5acd48 | (ram, 0xcbba8d, 1) = phi((ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1) | inferred |
| 228 | 0x5acd48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 229 | 0x5acd48 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 230 | 0x5acd48 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 231 | 0x5acd54 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003bb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003bb, 1), (const, 0x0, 1) | inferred |
| 232 | 0x5acd54 | if ((unique, 0x30c00, 1)) goto (ram, 0x5acd80, 1) |  | (ram, 0x5acd80, 1), (unique, 0x30c00, 1) | inferred |
| 233 | 0x5acd54 | (unique, 0x100003bb, 1) = int_and((ram, 0xcbbb68, 1), (const, 0x1, 1)) | (unique, 0x100003bb, 1) | (ram, 0xcbbb68, 1), (const, 0x1, 1) | inferred |
| 234 | 0x5acd60 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000456, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000456, 8) | inferred |
| 235 | 0x5acd60 | (ram, 0xcbbb48, 8) = indirect((ram, 0xcbbb48, 8), (const, 0xd1, 4)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (const, 0xd1, 4) | inferred |
| 236 | 0x5acd60 | (ram, 0xcbbb50, 4) = indirect((ram, 0xcbbb50, 4), (const, 0xd1, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (const, 0xd1, 4) | inferred |
| 237 | 0x5acd60 | (ram, 0xcbbb58, 1) = indirect((ram, 0xcbbb58, 1), (const, 0xd1, 4)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (const, 0xd1, 4) | inferred |
| 238 | 0x5acd60 | (ram, 0xcbbb60, 4) = indirect((ram, 0xcbbb60, 4), (const, 0xd1, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (const, 0xd1, 4) | inferred |
| 239 | 0x5acd60 | (ram, 0xcbbb68, 1) = indirect((ram, 0xcbbb68, 1), (const, 0xd1, 4)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (const, 0xd1, 4) | inferred |
| 240 | 0x5acd60 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xd1, 4) | inferred |
| 241 | 0x5acd60 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xd1, 4) | inferred |
| 242 | 0x5acd60 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xd1, 4) | inferred |
| 243 | 0x5acd60 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0xd1, 4) | inferred |
| 244 | 0x5acd60 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xd1, 4) | inferred |
| 245 | 0x5acd60 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xd1, 4) | inferred |
| 246 | 0x5acd60 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xd1, 4) | inferred |
| 247 | 0x5acd60 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xd1, 4) | inferred |
| 248 | 0x5acd60 | (stack, 0xfffffffffffffe3c, 2) = indirect((stack, 0xfffffffffffffe3c, 2), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (const, 0xd1, 4) | inferred |
| 249 | 0x5acd60 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xd1, 4) | inferred |
| 250 | 0x5acd60 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xd1, 4) | inferred |
| 251 | 0x5acd60 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xd1, 4) | inferred |
| 252 | 0x5acd60 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xd1, 4) | inferred |
| 253 | 0x5acd60 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xd1, 4) | inferred |
| 254 | 0x5acd60 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xd1, 4) | inferred |
| 255 | 0x5acd60 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xd1, 4) | inferred |
| 256 | 0x5acd60 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xd1, 4) | inferred |
| 257 | 0x5acd60 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd1, 4) | inferred |
| 258 | 0x5acd60 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd1, 4) | inferred |
| 259 | 0x5acd60 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd1, 4) | inferred |
| 260 | 0x5acd60 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd1, 4) | inferred |
| 261 | 0x5acd60 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd1, 4) | inferred |
| 262 | 0x5acd60 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd1, 4) | inferred |
| 263 | 0x5acd60 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd1, 4) | inferred |
| 264 | 0x5acd60 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xd1, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xd1, 4) | inferred |
| 265 | 0x5acd60 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xd1, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xd1, 4) | inferred |
| 266 | 0x5acd60 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xd1, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xd1, 4) | inferred |
| 267 | 0x5acd60 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xd1, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xd1, 4) | inferred |
| 268 | 0x5acd60 | (ram, 0x985c50, 4) = indirect((ram, 0x985c50, 4), (const, 0xd1, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (const, 0xd1, 4) | inferred |
| 269 | 0x5acd60 | (ram, 0x985c74, 4) = indirect((ram, 0x985c74, 4), (const, 0xd1, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (const, 0xd1, 4) | inferred |
| 270 | 0x5acd60 | (ram, 0x985c98, 4) = indirect((ram, 0x985c98, 4), (const, 0xd1, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (const, 0xd1, 4) | inferred |
| 271 | 0x5acd60 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xd1, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xd1, 4) | inferred |
| 272 | 0x5acd60 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xd1, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xd1, 4) | inferred |
| 273 | 0x5acd60 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xd1, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xd1, 4) | inferred |
| 274 | 0x5acd60 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xd1, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xd1, 4) | inferred |
| 275 | 0x5acd60 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xd1, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xd1, 4) | inferred |
| 276 | 0x5acd60 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xd1, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xd1, 4) | inferred |
| 277 | 0x5acd60 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xd1, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xd1, 4) | inferred |
| 278 | 0x5acd60 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xd1, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xd1, 4) | inferred |
| 279 | 0x5acd60 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xd1, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xd1, 4) | inferred |
| 280 | 0x5acd60 | (ram, 0xcbba8d, 1) = indirect((ram, 0xcbba8d, 1), (const, 0xd1, 4)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (const, 0xd1, 4) | inferred |
| 281 | 0x5acd60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 282 | 0x5acd60 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd1, 4) | inferred |
| 283 | 0x5acd60 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd1, 4) | inferred |
| 284 | 0x5acd60 | (unique, 0x10000456, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbb68, 8)) | (unique, 0x10000456, 8) | (const, 0x0, 8), (const, 0xcbbb68, 8) | inferred |
| 285 | 0x5acd64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 286 | 0x5acd64 | if ((unique, 0x31500, 1)) goto (ram, 0x5acd80, 1) |  | (ram, 0x5acd80, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x5acd78 | (ram, 0xcbbb60, 4) = copy((const, 0x64, 4)) | (ram, 0xcbbb60, 4) | (const, 0x64, 4) | inferred |
| 288 | 0x5acd7c | (ram, 0x32b5b0, 8)((unique, 0x1000045e, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000045e, 8) | inferred |
| 289 | 0x5acd7c | (ram, 0xcbbb48, 8) = indirect((ram, 0xcbbb48, 8), (const, 0xe1, 4)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (const, 0xe1, 4) | inferred |
| 290 | 0x5acd7c | (ram, 0xcbbb50, 4) = indirect((ram, 0xcbbb50, 4), (const, 0xe1, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (const, 0xe1, 4) | inferred |
| 291 | 0x5acd7c | (ram, 0xcbbb58, 1) = indirect((ram, 0xcbbb58, 1), (const, 0xe1, 4)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (const, 0xe1, 4) | inferred |
| 292 | 0x5acd7c | (ram, 0xcbbb60, 4) = indirect((ram, 0xcbbb60, 4), (const, 0xe1, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (const, 0xe1, 4) | inferred |
| 293 | 0x5acd7c | (ram, 0xcbbb68, 1) = indirect((ram, 0xcbbb68, 1), (const, 0xe1, 4)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (const, 0xe1, 4) | inferred |
| 294 | 0x5acd7c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xe1, 4) | inferred |
| 295 | 0x5acd7c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xe1, 4) | inferred |
| 296 | 0x5acd7c | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xe1, 4) | inferred |
| 297 | 0x5acd7c | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0xe1, 4) | inferred |
| 298 | 0x5acd7c | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xe1, 4) | inferred |
| 299 | 0x5acd7c | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xe1, 4) | inferred |
| 300 | 0x5acd7c | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xe1, 4) | inferred |
| 301 | 0x5acd7c | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xe1, 4) | inferred |
| 302 | 0x5acd7c | (stack, 0xfffffffffffffe3c, 2) = indirect((stack, 0xfffffffffffffe3c, 2), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (const, 0xe1, 4) | inferred |
| 303 | 0x5acd7c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xe1, 4) | inferred |
| 304 | 0x5acd7c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xe1, 4) | inferred |
| 305 | 0x5acd7c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xe1, 4) | inferred |
| 306 | 0x5acd7c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xe1, 4) | inferred |
| 307 | 0x5acd7c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xe1, 4) | inferred |
| 308 | 0x5acd7c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xe1, 4) | inferred |
| 309 | 0x5acd7c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe1, 4) | inferred |
| 310 | 0x5acd7c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xe1, 4) | inferred |
| 311 | 0x5acd7c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xe1, 4) | inferred |
| 312 | 0x5acd7c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe1, 4) | inferred |
| 313 | 0x5acd7c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe1, 4) | inferred |
| 314 | 0x5acd7c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe1, 4) | inferred |
| 315 | 0x5acd7c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe1, 4) | inferred |
| 316 | 0x5acd7c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | inferred |
| 317 | 0x5acd7c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe1, 4) | inferred |
| 318 | 0x5acd7c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xe1, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xe1, 4) | inferred |
| 319 | 0x5acd7c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xe1, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xe1, 4) | inferred |
| 320 | 0x5acd7c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xe1, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xe1, 4) | inferred |
| 321 | 0x5acd7c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xe1, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xe1, 4) | inferred |
| 322 | 0x5acd7c | (ram, 0x985c50, 4) = indirect((ram, 0x985c50, 4), (const, 0xe1, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (const, 0xe1, 4) | inferred |
| 323 | 0x5acd7c | (ram, 0x985c74, 4) = indirect((ram, 0x985c74, 4), (const, 0xe1, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (const, 0xe1, 4) | inferred |
| 324 | 0x5acd7c | (ram, 0x985c98, 4) = indirect((ram, 0x985c98, 4), (const, 0xe1, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (const, 0xe1, 4) | inferred |
| 325 | 0x5acd7c | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xe1, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xe1, 4) | inferred |
| 326 | 0x5acd7c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xe1, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xe1, 4) | inferred |
| 327 | 0x5acd7c | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xe1, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xe1, 4) | inferred |
| 328 | 0x5acd7c | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xe1, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xe1, 4) | inferred |
| 329 | 0x5acd7c | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xe1, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xe1, 4) | inferred |
| 330 | 0x5acd7c | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xe1, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xe1, 4) | inferred |
| 331 | 0x5acd7c | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xe1, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xe1, 4) | inferred |
| 332 | 0x5acd7c | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xe1, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xe1, 4) | inferred |
| 333 | 0x5acd7c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xe1, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xe1, 4) | inferred |
| 334 | 0x5acd7c | (ram, 0xcbba8d, 1) = indirect((ram, 0xcbba8d, 1), (const, 0xe1, 4)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (const, 0xe1, 4) | inferred |
| 335 | 0x5acd7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 336 | 0x5acd7c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe1, 4) | inferred |
| 337 | 0x5acd7c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe1, 4) | inferred |
| 338 | 0x5acd7c | (unique, 0x1000045e, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbb68, 8)) | (unique, 0x1000045e, 8) | (const, 0x0, 8), (const, 0xcbbb68, 8) | inferred |
| 339 | 0x5acd80 | (ram, 0xcbbb48, 8) = phi((ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8), (ram, 0xcbbb48, 8) | inferred |
| 340 | 0x5acd80 | (ram, 0xcbbb50, 4) = phi((ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4), (ram, 0xcbbb50, 4) | inferred |
| 341 | 0x5acd80 | (ram, 0xcbbb58, 1) = phi((ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1), (ram, 0xcbbb58, 1) | inferred |
| 342 | 0x5acd80 | (ram, 0xcbbb60, 4) = phi((ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4), (ram, 0xcbbb60, 4) | inferred |
| 343 | 0x5acd80 | (ram, 0xcbbb68, 1) = phi((ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1), (ram, 0xcbbb68, 1) | inferred |
| 344 | 0x5acd80 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (st... | inferred |
| 345 | 0x5acd80 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (st... | inferred |
| 346 | 0x5acd80 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (st... | inferred |
| 347 | 0x5acd80 | (stack, 0xfffffffffffffe20, 8) = phi((stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (st... | inferred |
| 348 | 0x5acd80 | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (st... | inferred |
| 349 | 0x5acd80 | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (st... | inferred |
| 350 | 0x5acd80 | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (st... | inferred |
| 351 | 0x5acd80 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (st... | inferred |
| 352 | 0x5acd80 | (stack, 0xfffffffffffffe3c, 2) = phi((stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (stack, 0xfffffffffffffe3c, 2), (st... | inferred |
| 353 | 0x5acd80 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 354 | 0x5acd80 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 355 | 0x5acd80 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 356 | 0x5acd80 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 357 | 0x5acd80 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 358 | 0x5acd80 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 359 | 0x5acd80 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 360 | 0x5acd80 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 361 | 0x5acd80 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 362 | 0x5acd80 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 363 | 0x5acd80 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 364 | 0x5acd80 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 365 | 0x5acd80 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 366 | 0x5acd80 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 367 | 0x5acd80 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 368 | 0x5acd80 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 369 | 0x5acd80 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 370 | 0x5acd80 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 371 | 0x5acd80 | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 372 | 0x5acd80 | (ram, 0x985c50, 4) = phi((ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (ram, 0x985c50, 4), (ram, 0x985c50, 4) | inferred |
| 373 | 0x5acd80 | (ram, 0x985c74, 4) = phi((ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (ram, 0x985c74, 4), (ram, 0x985c74, 4) | inferred |
| 374 | 0x5acd80 | (ram, 0x985c98, 4) = phi((ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (ram, 0x985c98, 4), (ram, 0x985c98, 4) | inferred |
| 375 | 0x5acd80 | (ram, 0xcba4f8, 8) = phi((ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8) | inferred |
| 376 | 0x5acd80 | (ram, 0xcba500, 4) = phi((ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4) | inferred |
| 377 | 0x5acd80 | (ram, 0xcba510, 4) = phi((ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4) | inferred |
| 378 | 0x5acd80 | (ram, 0xcba514, 4) = phi((ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4) | inferred |
| 379 | 0x5acd80 | (ram, 0xcba518, 4) = phi((ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4) | inferred |
| 380 | 0x5acd80 | (ram, 0xcba51c, 4) = phi((ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4) | inferred |
| 381 | 0x5acd80 | (ram, 0xcba520, 4) = phi((ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4) | inferred |
| 382 | 0x5acd80 | (ram, 0xcba524, 4) = phi((ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4) | inferred |
| 383 | 0x5acd80 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 384 | 0x5acd80 | (ram, 0xcbba8d, 1) = phi((ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1), (ram, 0xcbba8d, 1) | inferred |
| 385 | 0x5acd80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 386 | 0x5acd80 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 387 | 0x5acd80 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 388 | 0x5acd80 | (unique, 0x100009c0, 4) = copy((ram, 0xcba510, 4)) | (unique, 0x100009c0, 4) | (ram, 0xcba510, 4) | inferred |
| 389 | 0x5acd8c | (register, 0x108, 1) = int_notequal((ram, 0x985518, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (ram, 0x985518, 4), (const, 0x39, 4) | inferred |
| 390 | 0x5acd90 | if ((register, 0x108, 1)) goto (ram, 0x5acdb8, 1) |  | (ram, 0x5acdb8, 1), (register, 0x108, 1) | inferred |
| 391 | 0x5acdac | (unique, 0x78c00, 4) = (ram, 0xcdc590, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 392 | 0x5acdb0 | (register, 0x105, 1) = int_less((unique, 0x10000a4d, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x10000a4d, 4), (unique, 0x78c00, 4) | inferred |
| 393 | 0x5acdb0 | (unique, 0x10000a4d, 4) = cast((ram, 0x985c40, 4)) | (unique, 0x10000a4d, 4) | (ram, 0x985c40, 4) | inferred |
| 394 | 0x5acdb4 | if ((register, 0x105, 1)) goto (ram, 0x5ad0bc, 1) |  | (ram, 0x5ad0bc, 1), (register, 0x105, 1) | inferred |
| 395 | 0x5acdc4 | (ram, 0x985518, 4) = copy((const, 0x39, 4)) | (ram, 0x985518, 4) | (const, 0x39, 4) | inferred |
| 396 | 0x5acdd4 | (ram, 0xcbbb60, 4) = copy((const, 0x64, 4)) | (ram, 0xcbbb60, 4) | (const, 0x64, 4) | inferred |
| 397 | 0x5acde8 | (unique, 0x23d00, 4) = (ram, 0x985c50, 4) + (unique, 0x100009cc, 4) | (unique, 0x23d00, 4) | (ram, 0x985c50, 4), (unique, 0x100009cc, 4) | exact |
| 398 | 0x5ace00 | (ram, 0xcbba8d, 1) = copy((const, 0x0, 1)) | (ram, 0xcbba8d, 1) | (const, 0x0, 1) | inferred |
| 399 | 0x5ace04 | (ram, 0x985c44, 4) = copy((unique, 0x100009cc, 4)) | (ram, 0x985c44, 4) | (unique, 0x100009cc, 4) | inferred |
| 400 | 0x5ace0c | (ram, 0xcba4f8, 8) = piece((ram, 0xcba4fc, 4), (ram, 0xcba4f8, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4fc, 4), (ram, 0xcba4f8, 4) | inferred |
| 401 | 0x5ace0c | (ram, 0xcba4f8, 4) = copy((const, 0x0, 4)) | (ram, 0xcba4f8, 4) | (const, 0x0, 4) | inferred |
| 402 | 0x5ace0c | (ram, 0xcba4fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcba4fc, 4) | (const, 0x0, 4) | inferred |
| 403 | 0x5ace10 | (ram, 0xcba500, 4) = copy((const, 0x0, 4)) | (ram, 0xcba500, 4) | (const, 0x0, 4) | inferred |
| 404 | 0x5ace14 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 405 | 0x5ace14 | (ram, 0xcbbb48, 8) = indirect((ram, 0xcbbb48, 8), (const, 0x141, 4)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (const, 0x141, 4) | inferred |
| 406 | 0x5ace14 | (ram, 0xcbbb50, 4) = indirect((ram, 0xcbbb50, 4), (const, 0x141, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (const, 0x141, 4) | inferred |
| 407 | 0x5ace14 | (ram, 0xcbbb58, 1) = indirect((ram, 0xcbbb58, 1), (const, 0x141, 4)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (const, 0x141, 4) | inferred |
| 408 | 0x5ace14 | (ram, 0xcbbb60, 4) = indirect((ram, 0xcbbb60, 4), (const, 0x141, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (const, 0x141, 4) | inferred |
| 409 | 0x5ace14 | (ram, 0xcbbb68, 1) = indirect((ram, 0xcbbb68, 1), (const, 0x141, 4)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (const, 0x141, 4) | inferred |
| 410 | 0x5ace14 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x141, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x141, 4) | inferred |
| 411 | 0x5ace14 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x141, 4) | inferred |
| 412 | 0x5ace14 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x141, 4) | inferred |
| 413 | 0x5ace14 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x141, 4) | inferred |
| 414 | 0x5ace14 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x141, 4) | inferred |
| 415 | 0x5ace14 | (stack, 0xfffffffffffffe3c, 2) = indirect((stack, 0xfffffffffffffe3c, 2), (const, 0x141, 4)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (const, 0x141, 4) | inferred |
| 416 | 0x5ace14 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x141, 4) | inferred |
| 417 | 0x5ace14 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x141, 4) | inferred |
| 418 | 0x5ace14 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x141, 4) | inferred |
| 419 | 0x5ace14 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x141, 4) | inferred |
| 420 | 0x5ace14 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x141, 4) | inferred |
| 421 | 0x5ace14 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x141, 4) | inferred |
| 422 | 0x5ace14 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x141, 4) | inferred |
| 423 | 0x5ace14 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x141, 4) | inferred |
| 424 | 0x5ace14 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x141, 4) | inferred |
| 425 | 0x5ace14 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x141, 4) | inferred |
| 426 | 0x5ace14 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x141, 4) | inferred |
| 427 | 0x5ace14 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x141, 4) | inferred |
| 428 | 0x5ace14 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x141, 4) | inferred |
| 429 | 0x5ace14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x141, 4) | inferred |
| 430 | 0x5ace14 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x141, 4) | inferred |
| 431 | 0x5ace14 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x141, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x141, 4) | inferred |
| 432 | 0x5ace14 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x141, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x141, 4) | inferred |
| 433 | 0x5ace14 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x141, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x141, 4) | inferred |
| 434 | 0x5ace14 | (ram, 0x985c48, 4) = indirect((unique, 0x23d00, 4), (const, 0x141, 4)) | (ram, 0x985c48, 4) | (unique, 0x23d00, 4), (const, 0x141, 4) | inferred |
| 435 | 0x5ace14 | (ram, 0x985c50, 4) = indirect((ram, 0x985c50, 4), (const, 0x141, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (const, 0x141, 4) | inferred |
| 436 | 0x5ace14 | (ram, 0x985c74, 4) = indirect((ram, 0x985c74, 4), (const, 0x141, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (const, 0x141, 4) | inferred |
| 437 | 0x5ace14 | (ram, 0x985c98, 4) = indirect((ram, 0x985c98, 4), (const, 0x141, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (const, 0x141, 4) | inferred |
| 438 | 0x5ace14 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x141, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x141, 4) | inferred |
| 439 | 0x5ace14 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x141, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x141, 4) | inferred |
| 440 | 0x5ace14 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x141, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x141, 4) | inferred |
| 441 | 0x5ace14 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x141, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x141, 4) | inferred |
| 442 | 0x5ace14 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x141, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x141, 4) | inferred |
| 443 | 0x5ace14 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x141, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x141, 4) | inferred |
| 444 | 0x5ace14 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x141, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x141, 4) | inferred |
| 445 | 0x5ace14 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x141, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x141, 4) | inferred |
| 446 | 0x5ace14 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x141, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x141, 4) | inferred |
| 447 | 0x5ace14 | (ram, 0xcbba8d, 1) = indirect((ram, 0xcbba8d, 1), (const, 0x141, 4)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (const, 0x141, 4) | inferred |
| 448 | 0x5ace14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 449 | 0x5ace14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x141, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x141, 4) | inferred |
| 450 | 0x5ace14 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x141, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x141, 4) | inferred |
| 451 | 0x5ace14 | (unique, 0x100009c4, 4) = copy((ram, 0xcba514, 4)) | (unique, 0x100009c4, 4) | (ram, 0xcba514, 4) | inferred |
| 452 | 0x5ace24 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 453 | 0x5ace2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 454 | 0x5ace30 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100009c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100009c0, 4) | inferred |
| 455 | 0x5ace30 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 456 | 0x5ace34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 457 | 0x5ace34 | (ram, 0xcbbb48, 8) = indirect((ram, 0xcbbb48, 8), (const, 0x162, 4)) | (ram, 0xcbbb48, 8) | (ram, 0xcbbb48, 8), (const, 0x162, 4) | inferred |
| 458 | 0x5ace34 | (ram, 0xcbbb50, 4) = indirect((ram, 0xcbbb50, 4), (const, 0x162, 4)) | (ram, 0xcbbb50, 4) | (ram, 0xcbbb50, 4), (const, 0x162, 4) | inferred |
| 459 | 0x5ace34 | (ram, 0xcbbb58, 1) = indirect((ram, 0xcbbb58, 1), (const, 0x162, 4)) | (ram, 0xcbbb58, 1) | (ram, 0xcbbb58, 1), (const, 0x162, 4) | inferred |
| 460 | 0x5ace34 | (ram, 0xcbbb60, 4) = indirect((ram, 0xcbbb60, 4), (const, 0x162, 4)) | (ram, 0xcbbb60, 4) | (ram, 0xcbbb60, 4), (const, 0x162, 4) | inferred |
| 461 | 0x5ace34 | (ram, 0xcbbb68, 1) = indirect((ram, 0xcbbb68, 1), (const, 0x162, 4)) | (ram, 0xcbbb68, 1) | (ram, 0xcbbb68, 1), (const, 0x162, 4) | inferred |
| 462 | 0x5ace34 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x162, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x162, 4) | inferred |
| 463 | 0x5ace34 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x162, 4) | inferred |
| 464 | 0x5ace34 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x162, 4) | inferred |
| 465 | 0x5ace34 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x162, 4) | inferred |
| 466 | 0x5ace34 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x162, 4) | inferred |
| 467 | 0x5ace34 | (stack, 0xfffffffffffffe3c, 2) = indirect((stack, 0xfffffffffffffe3c, 2), (const, 0x162, 4)) | (stack, 0xfffffffffffffe3c, 2) | (stack, 0xfffffffffffffe3c, 2), (const, 0x162, 4) | inferred |
| 468 | 0x5ace34 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x162, 4) | inferred |
| 469 | 0x5ace34 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x162, 4) | inferred |
| 470 | 0x5ace34 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x162, 4) | inferred |
| 471 | 0x5ace34 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x162, 4) | inferred |
| 472 | 0x5ace34 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x162, 4) | inferred |
| 473 | 0x5ace34 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x162, 4) | inferred |
| 474 | 0x5ace34 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x162, 4) | inferred |
| 475 | 0x5ace34 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x162, 4) | inferred |
| 476 | 0x5ace34 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x162, 4) | inferred |
| 477 | 0x5ace34 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x162, 4) | inferred |
| 478 | 0x5ace34 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x162, 4) | inferred |
| 479 | 0x5ace34 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x162, 4) | inferred |
| 480 | 0x5ace34 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x162, 4) | inferred |
| 481 | 0x5ace34 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x162, 4) | inferred |
| 482 | 0x5ace34 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x162, 4) | inferred |
| 483 | 0x5ace34 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x162, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x162, 4) | inferred |
| 484 | 0x5ace34 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x162, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x162, 4) | inferred |
| 485 | 0x5ace34 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x162, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x162, 4) | inferred |
| 486 | 0x5ace34 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x162, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x162, 4) | inferred |
| 487 | 0x5ace34 | (ram, 0x985c50, 4) = indirect((ram, 0x985c50, 4), (const, 0x162, 4)) | (ram, 0x985c50, 4) | (ram, 0x985c50, 4), (const, 0x162, 4) | inferred |
| 488 | 0x5ace34 | (ram, 0x985c74, 4) = indirect((ram, 0x985c74, 4), (const, 0x162, 4)) | (ram, 0x985c74, 4) | (ram, 0x985c74, 4), (const, 0x162, 4) | inferred |
| 489 | 0x5ace34 | (ram, 0x985c98, 4) = indirect((ram, 0x985c98, 4), (const, 0x162, 4)) | (ram, 0x985c98, 4) | (ram, 0x985c98, 4), (const, 0x162, 4) | inferred |
| 490 | 0x5ace34 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x162, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x162, 4) | inferred |
| 491 | 0x5ace34 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x162, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x162, 4) | inferred |
| 492 | 0x5ace34 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x162, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x162, 4) | inferred |
| 493 | 0x5ace34 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x162, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x162, 4) | inferred |
| 494 | 0x5ace34 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x162, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x162, 4) | inferred |
| 495 | 0x5ace34 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x162, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x162, 4) | inferred |
| 496 | 0x5ace34 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x162, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x162, 4) | inferred |
| 497 | 0x5ace34 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x162, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x162, 4) | inferred |
| 498 | 0x5ace34 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x162, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x162, 4) | inferred |
| 499 | 0x5ace34 | (ram, 0xcbba8d, 1) = indirect((ram, 0xcbba8d, 1), (const, 0x162, 4)) | (ram, 0xcbba8d, 1) | (ram, 0xcbba8d, 1), (const, 0x162, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined8 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined1 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined8 | local | 0 | 0 | 0 |
| -500 | local_1f4 | undefined4 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined4 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined4 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined4 | local | 0 | 0 | 0 |
| -452 | local_1c4 | undefined2 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x5acc74\n0x5accb8"]
    BB1["Block 1\n0x5accbc\n0x5accc8"]
    BB2["Block 2\n0x5ad104\n0x5ad134"]
    BB3["Block 3\n0x5acccc\n0x5acd28"]
    BB4["Block 4\n0x5acd2c\n0x5acd38"]
    BB5["Block 5\n0x5acd3c\n0x5acd44"]
    BB6["Block 6\n0x5acd48\n0x5acd54"]
    BB7["Block 7\n0x5acd58\n0x5acd64"]
    BB8["Block 8\n0x5acd68\n0x5acd7c"]
    BB9["Block 9\n0x5acd80\n0x5acd90"]
    BB10["Block 10\n0x5acd94\n0x5acdb4"]
    BB11["Block 11\n0x5acdb8\n0x5acec8"]
    BB12["Block 12\n0x5ad108\n0x5ad140"]
    BB13["Block 13\n0x5acecc\n0x5acef0"]
    BB14["Block 14\n0x5acef4\n0x5acf04"]
    BB15["Block 15\n0x5acf08\n0x5acf0c"]
    BB16["Block 16\n0x5acf10\n0x5acf24"]
    BB17["Block 17\n0x5acf28\n0x5acf30"]
    BB18["Block 18\n0x5acf34\n0x5acf40"]
    BB19["Block 19\n0x5acf44\n0x5acf58"]
    BB20["Block 20\n0x5acf58\n0x5acf58"]
    BB21["Block 21\n0x5acf58\n0x5acf74"]
    BB22["Block 22\n0x5acf78\n0x5acf7c"]
    BB23["Block 23\n0x5acf80\n0x5acfa0"]
    BB24["Block 24\n0x5acfa4\n0x5acfb8"]
    BB25["Block 25\n0x5acfbc\n0x5ad078"]
    BB26["Block 26\n0x5ad07c\n0x5ad0a0"]
    BB27["Block 27\n0x5ad0a4\n0x5ad0b4"]
    BB28["Block 28\n0x5ad0b8\n0x5ad0b8"]
    BB29["Block 29\n0x5ad108\n0x5ad140"]
    BB30["Block 30\n0x5ad0bc\n0x5ad0f4"]
    BB31["Block 31\n0x5ad144\n0x5ad1ac"]
    BB32["Block 32\n0x5ad0f8\n0x5ad100"]
    BB33["Block 33\n0x5ad1b0\n0x5ad210"]
    BB34["Block 34\n0x5ad210\n0x5ad210"]
    BB35["Block 35\n0x5ad214\n0x5ad240"]
    BB36["Block 36\n0x5ad244\n0x5ad254"]
    BB37["Block 37\n0x5ad258\n0x5ad264"]
    BB38["Block 38\n0x5ad268\n0x5ad26c"]
    BB39["Block 39\n0x5ad270\n0x5ad298"]
    BB40["Block 40\n0x5ad29c\n0x5ad2a0"]
    BB41["Block 41\n0x5ad2a4\n0x5ad2cc"]
    BB42["Block 42\n0x5ad2d0\n0x5ad2e0"]
    BB43["Block 43\n0x5ad2e4\n0x5ad2f0"]
    BB44["Block 44\n0x5ad2f4\n0x5ad348"]
    BB45["Block 45\n0x5ad368\n0x5ad370"]
    BB46["Block 46\n0x5ad370\n0x5ad370"]
    BB47["Block 47\n0x5ad34c\n0x5ad354"]
    BB48["Block 48\n0x5ad108\n0x5ad364"]
    BB49["Block 49\n0x5ad378\n0x5ad3a0"]
    BB50["Block 50\n0x5ad3a0\n0x5ad3a0"]
    BB51["Block 51\n0x5ad108\n0x5ad3c8"]
    BB52["Block 52\n0x5ad108\n0x5ad364"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB52
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB14
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB52
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB52
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB52
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB52
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB52
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5acc74 | 0x5accb8 | 0 | 2 |
| 1 | 0x5accbc | 0x5accc8 | 1 | 2 |
| 2 | 0x5ad104 | 0x5ad134 | 2 | 0 |
| 3 | 0x5acccc | 0x5acd28 | 1 | 2 |
| 4 | 0x5acd2c | 0x5acd38 | 1 | 2 |
| 5 | 0x5acd3c | 0x5acd44 | 1 | 1 |
| 6 | 0x5acd48 | 0x5acd54 | 3 | 2 |
| 7 | 0x5acd58 | 0x5acd64 | 1 | 2 |
| 8 | 0x5acd68 | 0x5acd7c | 1 | 1 |
| 9 | 0x5acd80 | 0x5acd90 | 3 | 2 |
| 10 | 0x5acd94 | 0x5acdb4 | 1 | 2 |
| 11 | 0x5acdb8 | 0x5acec8 | 2 | 2 |
| 12 | 0x5ad108 | 0x5ad140 | 1 | 0 |
| 13 | 0x5acecc | 0x5acef0 | 1 | 1 |
| 14 | 0x5acef4 | 0x5acf04 | 2 | 2 |
| 15 | 0x5acf08 | 0x5acf0c | 1 | 2 |
| 16 | 0x5acf10 | 0x5acf24 | 1 | 1 |
| 17 | 0x5acf28 | 0x5acf30 | 2 | 2 |
| 18 | 0x5acf34 | 0x5acf40 | 1 | 2 |
| 19 | 0x5acf44 | 0x5acf58 | 1 | 2 |
| 20 | 0x5acf58 | 0x5acf58 | 1 | 1 |
| 21 | 0x5acf58 | 0x5acf74 | 2 | 2 |
| 22 | 0x5acf78 | 0x5acf7c | 1 | 2 |
| 23 | 0x5acf80 | 0x5acfa0 | 1 | 2 |
| 24 | 0x5acfa4 | 0x5acfb8 | 1 | 1 |
| 25 | 0x5acfbc | 0x5ad078 | 2 | 2 |
| 26 | 0x5ad07c | 0x5ad0a0 | 1 | 1 |
| 27 | 0x5ad0a4 | 0x5ad0b4 | 7 | 2 |
| 28 | 0x5ad0b8 | 0x5ad0b8 | 1 | 2 |
| 29 | 0x5ad108 | 0x5ad140 | 1 | 0 |
| 30 | 0x5ad0bc | 0x5ad0f4 | 2 | 2 |
| 31 | 0x5ad144 | 0x5ad1ac | 1 | 1 |
| 32 | 0x5ad0f8 | 0x5ad100 | 1 | 1 |
| 33 | 0x5ad1b0 | 0x5ad210 | 2 | 2 |
| 34 | 0x5ad210 | 0x5ad210 | 1 | 1 |
| 35 | 0x5ad214 | 0x5ad240 | 2 | 2 |
| 36 | 0x5ad244 | 0x5ad254 | 1 | 2 |
| 37 | 0x5ad258 | 0x5ad264 | 1 | 2 |
| 38 | 0x5ad268 | 0x5ad26c | 1 | 1 |
| 39 | 0x5ad270 | 0x5ad298 | 3 | 1 |
| 40 | 0x5ad29c | 0x5ad2a0 | 2 | 2 |
| 41 | 0x5ad2a4 | 0x5ad2cc | 1 | 2 |
| 42 | 0x5ad2d0 | 0x5ad2e0 | 1 | 2 |
| 43 | 0x5ad2e4 | 0x5ad2f0 | 1 | 2 |
| 44 | 0x5ad2f4 | 0x5ad348 | 1 | 2 |
| 45 | 0x5ad368 | 0x5ad370 | 1 | 2 |
| 46 | 0x5ad370 | 0x5ad370 | 1 | 1 |
| 47 | 0x5ad34c | 0x5ad354 | 1 | 2 |
| 48 | 0x5ad108 | 0x5ad364 | 1 | 0 |
| 49 | 0x5ad378 | 0x5ad3a0 | 3 | 2 |
| 50 | 0x5ad3a0 | 0x5ad3a0 | 1 | 1 |
| 51 | 0x5ad108 | 0x5ad3c8 | 2 | 0 |
| 52 | 0x5ad108 | 0x5ad364 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5acc74\n0x5accbb"]
    BB1["Block 1\n0x5accbc\n0x5acccb"]
    BB2["Block 2\n0x5acccc\n0x5acd2b"]
    BB3["Block 3\n0x5acd2c\n0x5acd3b"]
    BB4["Block 4\n0x5acd3c\n0x5acd47"]
    BB5["Block 5\n0x5acd48\n0x5acd57"]
    BB6["Block 6\n0x5acd58\n0x5acd67"]
    BB7["Block 7\n0x5acd68\n0x5acd7f"]
    BB8["Block 8\n0x5acd80\n0x5acd93"]
    BB9["Block 9\n0x5acd94\n0x5acdb7"]
    BB10["Block 10\n0x5acdb8\n0x5acecb"]
    BB11["Block 11\n0x5acecc\n0x5acef3"]
    BB12["Block 12\n0x5acef4\n0x5acf07"]
    BB13["Block 13\n0x5acf08\n0x5acf0f"]
    BB14["Block 14\n0x5acf10\n0x5acf27"]
    BB15["Block 15\n0x5acf28\n0x5acf33"]
    BB16["Block 16\n0x5acf34\n0x5acf43"]
    BB17["Block 17\n0x5acf44\n0x5acf77"]
    BB18["Block 18\n0x5acf78\n0x5acf7f"]
    BB19["Block 19\n0x5acf80\n0x5acfa3"]
    BB20["Block 20\n0x5acfa4\n0x5acfbb"]
    BB21["Block 21\n0x5acfbc\n0x5ad07b"]
    BB22["Block 22\n0x5ad07c\n0x5ad0a3"]
    BB23["Block 23\n0x5ad0a4\n0x5ad0b7"]
    BB24["Block 24\n0x5ad0b8\n0x5ad0bb"]
    BB25["Block 25\n0x5ad0bc\n0x5ad0f7"]
    BB26["Block 26\n0x5ad0f8\n0x5ad103"]
    BB27["Block 27\n0x5ad104\n0x5ad107"]
    BB28["Block 28\n0x5ad108\n0x5ad137"]
    BB29["Block 29\n0x5ad138\n0x5ad143"]
    BB30["Block 30\n0x5ad144\n0x5ad1af"]
    BB31["Block 31\n0x5ad1b0\n0x5ad243"]
    BB32["Block 32\n0x5ad244\n0x5ad257"]
    BB33["Block 33\n0x5ad258\n0x5ad267"]
    BB34["Block 34\n0x5ad268\n0x5ad26f"]
    BB35["Block 35\n0x5ad270\n0x5ad29b"]
    BB36["Block 36\n0x5ad29c\n0x5ad2a3"]
    BB37["Block 37\n0x5ad2a4\n0x5ad2cf"]
    BB38["Block 38\n0x5ad2d0\n0x5ad2e3"]
    BB39["Block 39\n0x5ad2e4\n0x5ad2f3"]
    BB40["Block 40\n0x5ad2f4\n0x5ad34b"]
    BB41["Block 41\n0x5ad34c\n0x5ad357"]
    BB42["Block 42\n0x5ad358\n0x5ad367"]
    BB43["Block 43\n0x5ad368\n0x5ad377"]
    BB44["Block 44\n0x5ad378\n0x5ad3cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB29
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB12
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"UNCONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB28
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5acc74 | 0x5accbb | 18 |
| 1 | 0x5accbc | 0x5acccb | 4 |
| 2 | 0x5acccc | 0x5acd2b | 24 |
| 3 | 0x5acd2c | 0x5acd3b | 4 |
| 4 | 0x5acd3c | 0x5acd47 | 3 |
| 5 | 0x5acd48 | 0x5acd57 | 4 |
| 6 | 0x5acd58 | 0x5acd67 | 4 |
| 7 | 0x5acd68 | 0x5acd7f | 6 |
| 8 | 0x5acd80 | 0x5acd93 | 5 |
| 9 | 0x5acd94 | 0x5acdb7 | 9 |
| 10 | 0x5acdb8 | 0x5acecb | 69 |
| 11 | 0x5acecc | 0x5acef3 | 10 |
| 12 | 0x5acef4 | 0x5acf07 | 5 |
| 13 | 0x5acf08 | 0x5acf0f | 2 |
| 14 | 0x5acf10 | 0x5acf27 | 6 |
| 15 | 0x5acf28 | 0x5acf33 | 3 |
| 16 | 0x5acf34 | 0x5acf43 | 4 |
| 17 | 0x5acf44 | 0x5acf77 | 13 |
| 18 | 0x5acf78 | 0x5acf7f | 2 |
| 19 | 0x5acf80 | 0x5acfa3 | 9 |
| 20 | 0x5acfa4 | 0x5acfbb | 6 |
| 21 | 0x5acfbc | 0x5ad07b | 48 |
| 22 | 0x5ad07c | 0x5ad0a3 | 10 |
| 23 | 0x5ad0a4 | 0x5ad0b7 | 5 |
| 24 | 0x5ad0b8 | 0x5ad0bb | 1 |
| 25 | 0x5ad0bc | 0x5ad0f7 | 15 |
| 26 | 0x5ad0f8 | 0x5ad103 | 3 |
| 27 | 0x5ad104 | 0x5ad107 | 1 |
| 28 | 0x5ad108 | 0x5ad137 | 12 |
| 29 | 0x5ad138 | 0x5ad143 | 3 |
| 30 | 0x5ad144 | 0x5ad1af | 27 |
| 31 | 0x5ad1b0 | 0x5ad243 | 37 |
| 32 | 0x5ad244 | 0x5ad257 | 5 |
| 33 | 0x5ad258 | 0x5ad267 | 4 |
| 34 | 0x5ad268 | 0x5ad26f | 2 |
| 35 | 0x5ad270 | 0x5ad29b | 11 |
| 36 | 0x5ad29c | 0x5ad2a3 | 2 |
| 37 | 0x5ad2a4 | 0x5ad2cf | 11 |
| 38 | 0x5ad2d0 | 0x5ad2e3 | 5 |
| 39 | 0x5ad2e4 | 0x5ad2f3 | 4 |
| 40 | 0x5ad2f4 | 0x5ad34b | 22 |
| 41 | 0x5ad34c | 0x5ad357 | 3 |
| 42 | 0x5ad358 | 0x5ad367 | 4 |
| 43 | 0x5ad368 | 0x5ad377 | 4 |
| 44 | 0x5ad378 | 0x5ad3cb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 27 | 28 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 44 | 49 |
| 49 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckValid | bool |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c02e4, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x5b035c, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_DW_CamManCam["Process_DW_CamManCam"]
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> Process_DW_CamManCam
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> Process_DW_CamManCam
    Process_caller["Process"]
    Process_caller --> Process_DW_CamManCam
    GetCoreDataForDWCineyCamMode_callee["GetCoreDataForDWCineyCamMode"]
    Process_DW_CamManCam -->|"call"| GetCoreDataForDWCineyCamMode_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_CamManCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_CamManCam -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_CamManCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_CamManCam -->|"call"| __cxa_guard_release_callee
    rand_callee["rand"]
    Process_DW_CamManCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_CamManCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_CamManCam -->|"call"| rand_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    Process_DW_CamManCam -->|"call"| FindObjectsInRange_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_DW_CamManCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_DW_CamManCam -->|"call"| UpdateMatrix_callee
    bIsLampPost_callee["bIsLampPost"]
    Process_DW_CamManCam -->|"call"| bIsLampPost_callee
    GetColModel_callee["GetColModel"]
    Process_DW_CamManCam -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_DW_CamManCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_DW_CamManCam -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    Process_DW_CamManCam -->|"call"| operator__callee
    GetColModel_callee["GetColModel"]
    Process_DW_CamManCam -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    Process_DW_CamManCam -->|"call"| GetColModel_callee
    Normalise_callee["Normalise"]
    Process_DW_CamManCam -->|"call"| Normalise_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Process_DW_CamManCam -->|"call"| GetIsLineOfSightClear_callee
    Normalise_callee["Normalise"]
    Process_DW_CamManCam -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    Process_DW_CamManCam -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Process_DW_CamManCam -->|"call"| sinf_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_CamManCam -->|"call"| ProcessLineOfSight_callee
    None_callee[""]
    Process_DW_CamManCam -->|"call"| None_callee
    Finalise_DW_CineyCams_callee["Finalise_DW_CineyCams"]
    Process_DW_CamManCam -->|"call"| Finalise_DW_CineyCams_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` | `0x5acd0c` | No | No |  |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5acd34` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5acd44` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5acd60` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5acd7c` | No | Yes | __cxa_guard_release |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ace14` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ace34` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ace48` | No | Yes | rand |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x5acebc` | No | Yes | FindObjectsInRange |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5acf14` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5acf20` | No | Yes | UpdateMatrix |
| `bIsLampPost` | `—` | `0x5b035c` | `0x5acf3c` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x5acf84` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5acfa8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5acfb4` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x5acfc0` | No | Yes | operator* |
| `GetColModel` | `CEntity` | `0x324040` | `0x5acfd4` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x5acfec` | No | Yes | GetColModel |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ad024` | No | Yes | Normalise |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5ad074` | No | Yes | GetIsLineOfSightClear |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ad184` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ad214` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ad27c` | No | Yes | sinf |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5ad338` | No | Yes | ProcessLineOfSight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ad3a8` | No | No |  |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` | `0x5ad3c0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779b0` | — | — | INDIRECTION | No | Yes |
| `0x8cc650` | — | — | DATA | No | Yes |
| `0x5ba838` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be4b0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f918` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCam::Process_DW_CamManCam | CCam | WRITE | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

