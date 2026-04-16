_Part 1 of 2_ | [Next part](CCam_Process_DW_BirdyCam_0x5ad3cc_2.md)

---

# Function: `Process_DW_BirdyCam`

> **Qualified Name:** `CCam::Process_DW_BirdyCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ad3cc` |
| **Signature** | `bool Process_DW_BirdyCam(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 598 |
| **Body Range** | `0x5ad3cc` .. `0x5add23` |

## Function Metadata

**Comment:**

Camera.cpp:18095
DWARF DIE: 96734d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_DW_BirdyCam(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ad3cc
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_BirdyCam(CCam * this, bool bCheckValid)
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
 * CALLEE: Finalise_DW_CineyCams @ 0x5c06ec | CCam
 * TYPE: CCam * | CCam
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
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
 * TYPE: short | short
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
 * TYPE: short[2] | short[2
 * TYPE: CVector[85] | CVector[85
 * TYPE: short[514] | short[514
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:18095
   DWARF DIE: 96734d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_DW_BirdyCam(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_BirdyCam(CCam *this,bool bCheckValid)

{
  long lVar1;
  int32 iVar2;
  int32 iVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  RwReal RVar9;
  uint32 uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  CColModel *pCVar15;
  CMatrix *pCVar16;
  CPlaceable *pCVar17;
  CEntity *pCVar18;
  short sVar19;
  short sVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  CVector CVar29;
  CEntity *apCStackY_41130 [128];
  CEntity *apCStackY_40d30 [32618];
  CVector local_1188;
  CVector local_1178;
  RwV3d local_1168;
  RwV3d local_1158;
  CVector local_1148;
  short local_1138 [2];
  short local_1134 [514];
  CEntity *local_d30 [128];
  CVector local_930 [85];
  CColPoint local_530 [23];
  CColSphere CStack_130;
  float fStack_118;
  float fStack_114;
  CVector CStack_110;
  CVector CStack_100;
  CVector local_f0;
  CVector CStack_e0;
  CVector CStack_d0;
  CVector local_c0;
  CVector local_b0;
  CVehicle *pCStack_a0;
  CEntity *local_98;
  
                    /* Unresolved local var: int32 gTimeOutDefault@[???]
                       Unresolved local var: float distToScanForLampPostsBirdy1@[???]
                       Unresolved local var: float distToScanForLampPostsBirdy2@[???]
                       Unresolved local var: float distToAcceptLampPostsBirdy@[???]
                       Unresolved local var: float range1@[???]
                       Unresolved local var: float range2@[???]
                       Unresolved local var: float heightToleranceToAcceptLampPosts@[???]
                       Unresolved local var: float toOtherScale@[???]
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
                       Unresolved local var: CVector toOther@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float newFOV@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector goingFrom@[???]
                       Unresolved local var: CVector goingTo@[???]
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???] */
  TheCamera.m_bUseNearClipScript = false;
  if (this->CamTargetEntity == (CEntity *)0x0) {
    TheCamera.m_bUseNearClipScript = false;
    return false;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)this->CamTargetEntity->m_info & 7) != 2) {
    TheCamera.m_bUseNearClipScript = false;
    return false;
  }
  GetCoreDataForDWCineyCamMode
            (this,&local_98,&pCStack_a0,&local_b0,&local_c0,&CStack_d0,&CStack_e0,&local_f0,
             &CStack_100,&fStack_114,&CStack_110,&fStack_118,&CStack_130);
  uVar10 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((Process_DW_BirdyCam(bool)::persistantLampPostPosBirdy & 1) == 0) &&
     (iVar12 = __cxa_guard_acquire(&Process_DW_BirdyCam(bool)::persistantLampPostPosBirdy),
     iVar12 != 0)) {
    __cxa_guard_release(&Process_DW_BirdyCam(bool)::persistantLampPostPosBirdy);
  }
  if (((Process_DW_BirdyCam(bool)::timeout & 1) == 0) &&
     (iVar12 = __cxa_guard_acquire(&Process_DW_BirdyCam(bool)::timeout), iVar12 != 0)) {
    Process_DW_BirdyCam::timeout = 0x1e;
    __cxa_guard_release(&Process_DW_BirdyCam(bool)::timeout);
  }
  RVar4 = gHandShaker[0].motion.super_RwV3d.x;
  if ((gDWLastModeForCineyCam == 0x3a) &&
     (CTimer::m_FrameCounter - 1 <= (uint)gLastFrameProcessedDWCineyCam)) {
LAB_005adb20:
    RVar9 = Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.z;
    RVar8 = Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.y;
    RVar7 = Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.x;
    RVar6 = Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.z;
    RVar5 = Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.y;
    RVar4 = Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.x;
    iVar3 = gDWCineyCamEndTime;
    iVar2 = gDWCineyCamStartTime;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_930[0].super_RwV3d.y =
         Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.y -
         Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.y;
    local_930[0].super_RwV3d.x =
         Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.x -
         Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.x;
    local_930[0].super_RwV3d.z =
         Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.z -
         Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.z;
    CVector::Normalise(local_930);
    if (gbExitCam[2] == false) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar22 = local_930[0].super_RwV3d.y * 2.0;
      fVar23 = local_930[0].super_RwV3d.z * 2.0;
      fVar25 = local_930[0].super_RwV3d.x * 2.0;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      fVar26 = RVar7 - local_930[0].super_RwV3d.x;
      fVar27 = RVar8 - local_930[0].super_RwV3d.y;
      fVar28 = RVar9 - local_930[0].super_RwV3d.z;
      fVar24 = sinf(((270.0 - ((float)(int)(uVar10 - iVar2) / (float)(iVar3 - iVar2)) * 180.0) *
                    3.1415927) / 180.0);
      fVar24 = fVar24 * 0.5 + 0.5;
                    /* Begin: inline bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId,
                       CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
                       Unresolved local var: float len@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar26 = fVar26 + fVar24 * ((RVar4 + fVar25) - fVar26);
      local_c0.super_RwV3d.y = fVar27 + ((RVar5 + fVar22) - fVar27) * fVar24;
      local_c0.super_RwV3d.z = fVar28 + ((RVar6 + fVar23) - fVar28) * fVar24;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar25 = SQRT((local_b0.super_RwV3d.y - local_c0.super_RwV3d.y) *
                    (local_b0.super_RwV3d.y - local_c0.super_RwV3d.y) +
                    (local_b0.super_RwV3d.x - fVar26) * (local_b0.super_RwV3d.x - fVar26) +
                    (local_b0.super_RwV3d.z - local_c0.super_RwV3d.z) *
                    (local_b0.super_RwV3d.z - local_c0.super_RwV3d.z));
      if (((gMovieCamMinDist[2] <= fVar25) && (fVar25 <= gMovieCamMaxDist[2])) &&
         (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)) {
        CWorld::pIgnoreEntity = local_98;
        local_c0.super_RwV3d.x = fVar26;
        bVar11 = CWorld::ProcessLineOfSight
                           (&local_b0,&local_c0,local_530,local_d30,true,true,false,false,false,
                            false,false,false);
        CWorld::pIgnoreEntity = (CEntity *)0x0;
        if (bVar11) {
          iVar12 = Process_DW_BirdyCam::timeout + -1;
          if (Process_DW_BirdyCam::timeout == 0) {
            Process_DW_BirdyCam::timeout = Process_DW_BirdyCam::timeout + -1;
            gbExitCam[2] = true;
            CWorld::pIgnoreEntity = (CEntity *)0x0;
            return false;
          }
        }
        else {
          iVar12 = 0x1e;
          if (Process_DW_BirdyCam::timeout < 0x1f) {
            iVar12 = Process_DW_BirdyCam::timeout + 1;
          }
        }
        Process_DW_BirdyCam::timeout = iVar12;
        Finalise_DW_CineyCams(this,&local_c0,&local_b0,0.0,70.0,fVar26,0.0);
        return true;
      }
    }
    gbExitCam[2] = true;
    return false;
  }
  gDWLastModeForCineyCam = 0x3a;
  Process_DW_BirdyCam::timeout = 0x1e;
  gDWCineyCamEndTime = gDWCamMaxDurationMs[2] + uVar10;
                    /* Begin: inline void Reset(CHandShaker * this) */
  gbExitCam[2] = false;
  gDWCineyCamStartTime = uVar10;
  gHandShaker[0].ang.super_RwV3d.x = 0.0;
  gHandShaker[0].ang.super_RwV3d.y = 0.0;
  gHandShaker[0].ang.super_RwV3d.z = 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar12 = rand();
  RVar5 = gHandShaker[0].motion.super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar13 = rand();
  RVar6 = gHandShaker[0].motion.super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar14 = rand();
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity *[128] ppResults1@[DW_OP_breg31(sp): +3248]
                       Unresolved local var: CEntity *[128] ppResults2@[DW_OP_breg31(sp): +2224]
                       Unresolved local var: CEntity *[128] ppResultsLamp1@[DW_OP_breg31(sp): +1200]
                       Unresolved local var: CEntity *[128] ppResultsLamp2@[DW_OP_breg31(sp): +176]
                       Unresolved local var: int16 nNum1@[???]
                       Unresolved local var: CVector scanPos1@[???]
                       Unresolved local var: int16 nNum2@[???]
                       Unresolved local var: CVector scanPos2@[???]
                       Unresolved local var: int16 nNumLamp1@[???]
                       Unresolved local var: int16 nNumLamp2@[???]
                       Unresolved local var: CVector vecTestLosStart1@[???]
                       Unresolved local var: CVector vecTestLosTarget@[???]
                       Unresolved local var: CVector vecTestLosStart2@[???]
                       Unresolved local var: CEntity *[2] pFoundEntity@[???]
                       Unresolved local var: bool bOK@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  gHandShaker[0].vel.super_RwV3d.z = (float)iVar14 * 4.656613e-10 * RVar6 + 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_1178.super_RwV3d.z = local_b0.super_RwV3d.z + local_f0.super_RwV3d.z * 50.0 * 2.0;
  local_1178.super_RwV3d.x = local_b0.super_RwV3d.x + local_f0.super_RwV3d.x * 50.0 * 2.0;
  local_1178.super_RwV3d.y = local_b0.super_RwV3d.y + local_f0.super_RwV3d.y * 50.0 * 2.0;
  gHandShaker[0].vel.super_RwV3d.x = (float)iVar12 * 4.656613e-10 * RVar4 + 0.0;
  gHandShaker[0].vel.super_RwV3d.y = (float)iVar13 * 4.656613e-10 * RVar5 + 0.0;
  CWorld::FindObjectsInRange
            (&local_1178,50.0,true,local_1134,0x7f,(CEntity **)local_530,false,false,false,true,true
            );
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_1188.super_RwV3d.x = local_b0.super_RwV3d.x - local_f0.super_RwV3d.x * 50.0;
  local_1188.super_RwV3d.y = local_b0.super_RwV3d.y - local_f0.super_RwV3d.y * 50.0;
  local_1188.super_RwV3d.z = local_b0.super_RwV3d.z - local_f0.super_RwV3d.z * 50.0;
  CWorld::FindObjectsInRange
            (&local_1188,50.0,true,local_1138,0x7f,(CEntity **)local_930,false,false,false,true,true
            );
                    /* Begin: lexical_block_3_4
                       Unresolved local var: int32 i@[???] */
  if (local_1134[0] < 1) {
    sVar19 = 0;
  }
  else {
    lVar21 = 0;
    sVar19 = 0;
    do {
      pCVar17 = *(CPlaceable **)(&local_530[0].m_vecPosition.super_RwV3d.x + lVar21 * 2);
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
      if (((undefined1  [12])pCVar17[1].m_transform.m_translate.super_RwV3d &
          (undefined1  [12])0x40004) != (undefined1  [12])0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar16 = pCVar17->m_pMat;
        if (pCVar16 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(pCVar17);
          CSimpleTransform::UpdateMatrix(&pCVar17->m_transform,pCVar17->m_pMat);
          pCVar16 = pCVar17->m_pMat;
        }
        if (0.9 < pCVar16->zz) {
          pCVar18 = *(CEntity **)(&local_530[0].m_vecPosition.super_RwV3d.x + lVar21 * 2);
          bVar11 = bIsLampPost((int)pCVar18->m_nModelIndex);
          if (bVar11) {
            local_d30[sVar19] = pCVar18;
            sVar19 = sVar19 + 1;
          }
        }
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 < local_1134[0]);
  }
                    /* Begin: lexical_block_3_5
                       Unresolved local var: int32 i@[???] */
  if (local_1138[0] < 1) {
    sVar20 = 0;
  }
  else {
    lVar21 = 0;
    sVar20 = 0;
    do {
      pCVar17 = *(CPlaceable **)(&local_930[0].super_RwV3d.x + lVar21 * 2);
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
      if (((undefined1  [12])pCVar17[1].m_transform.m_translate.super_RwV3d &
          (undefined1  [12])0x40004) != (undefined1  [12])0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar16 = pCVar17->m_pMat;
        if (pCVar16 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(pCVar17);
          CSimpleTransform::UpdateMatrix(&pCVar17->m_transform,pCVar17->m_pMat);
          pCVar16 = pCVar17->m_pMat;
        }
        if (0.9 < pCVar16->zz) {
          pCVar18 = *(CEntity **)(&local_930[0].super_RwV3d.x + lVar21 * 2);
          bVar11 = bIsLampPost((int)pCVar18->m_nModelIndex);
          if (bVar11) {
            local_d30[(long)sVar20 + -0x80] = pCVar18;
            sVar20 = sVar20 + 1;
          }
        }
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 < local_1138[0]);
  }
                    /* Begin: lexical_block_3_6
                       Unresolved local var: int32 i@[???] */
  if (0 < sVar19) {
    lVar21 = 0;
    bVar11 = false;
    do {
      if (bVar11) goto LAB_005adb20;
      pCVar18 = local_d30[lVar21];
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
      bVar11 = false;
      if (((ulong)pCVar18->m_nFlags & 0x40004) != 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
        if (pCVar16 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
          pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
        }
        if ((0.9 < pCVar16->zz) && (bVar11 = bIsLampPost((int)pCVar18->m_nModelIndex), bVar11)) {
                    /* Begin: lexical_block_3_6_3 - Disjoint
                       Unresolved local var: float heightScope@[???] */
          pCVar15 = CEntity::GetColModel(pCVar18);
          local_1158.z = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
          local_1158.x = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
          local_1158.y = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
          if (pCVar16 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
            pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
          }
          CVar29 = operator*(pCVar16,(CVector *)&local_1158);
          local_1158.z = CVar29.super_RwV3d.z;
          local_1158._0_8_ = CVar29.super_RwV3d._0_8_;
          pCVar15 = CEntity::GetColModel(pCVar18);
          fVar22 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
          pCVar15 = CEntity::GetColModel(pCVar18);
          fVar25 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar12 = rand();
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_1158.z = local_1158.z -
                         ((float)iVar12 * 4.656613e-10 * (fVar22 + fVar25 * -0.5 + -1.0) + 1.0);
          local_1148.super_RwV3d.z = local_1158.z - local_b0.super_RwV3d.z;
          local_1148.super_RwV3d.x = local_1158.x - local_b0.super_RwV3d.x;
          local_1148.super_RwV3d.y = local_1158.y - local_b0.super_RwV3d.y;
          CVector::Normalise(&local_1148);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: lexical_block_3_6_3_4 - Disjoint
                       Unresolved local var: int32 j@[???] */
          local_1148.super_RwV3d.x = local_b0.super_RwV3d.x + local_1148.super_RwV3d.x;
          local_1148.super_RwV3d.y = local_b0.super_RwV3d.y + local_1148.super_RwV3d.y;
          local_1148.super_RwV3d.z = local_b0.super_RwV3d.z + local_1148.super_RwV3d.z;
          for (lVar1 = lVar21; lVar1 < sVar20; lVar1 = lVar1 + 1) {
            pCVar18 = local_d30[lVar1 + -0x80];
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
            if (((ulong)pCVar18->m_nFlags & 0x40004) != 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
              if (pCVar16 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
                CSimpleTransform::UpdateMatrix
                          (&(pCVar18->super_CPlaceable).m_transform,
                           (pCVar18->super_CPlaceable).m_pMat);
                pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
              }
              if ((0.9 < pCVar16->zz) && (bVar11 = bIsLampPost((int)pCVar18->m_nModelIndex), bVar11)
                 ) {
                    /* Begin: lexical_block_3_6_3_4_3 - Disjoint
                       Unresolved local var: float heightScope@[???] */
                pCVar15 = CEntity::GetColModel(pCVar18);
                local_1168.z = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                local_1168.x = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
                local_1168.y = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
                pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
                if (pCVar16 == (CMatrix *)0x0) {
                  CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
                  CSimpleTransform::UpdateMatrix
                            (&(pCVar18->super_CPlaceable).m_transform,
                             (pCVar18->super_CPlaceable).m_pMat);
                  pCVar16 = (pCVar18->super_CPlaceable).m_pMat;
                }
                CVar29 = operator*(pCVar16,(CVector *)&local_1168);
                local_1168.z = CVar29.super_RwV3d.z;
                local_1168._0_8_ = CVar29.super_RwV3d._0_8_;
                pCVar15 = CEntity::GetColModel(pCVar18);
                fVar22 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                pCVar15 = CEntity::GetColModel(pCVar18);
                fVar25 = (pCVar15->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                iVar12 = rand();
                local_1168.z = local_1168.z -
                               ((float)iVar12 * 4.656613e-10 * (fVar22 + fVar25 * -0.5 + -1.0) + 1.0
                               );
                bVar11 = CWorld::GetIsLineOfSightClear
                                   ((CVector *)&local_1158,(CVector *)&local_1168,true,false,false,
                                    false,false,true,true);
                if ((bVar11) &&
                   (bVar11 = CWorld::GetIsLineOfSightClear
                                       ((CVector *)&local_1168,&local_1148,true,false,false,false,
                                        false,true,true), bVar11)) {
                  Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.z = local_1158.z;
                  Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.z = local_1168.z;
                  local_c0.super_RwV3d.z = local_1158.z;
                  local_c0.super_RwV3d.x = local_1158.x;
                  local_c0.super_RwV3d.y = local_1158.y;
                  Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.x = local_1168.x;
                  Process_DW_BirdyCam::persistantLampPostPosBirdy[1].super_RwV3d.y = local_1168.y;
                  bVar11 = true;
                  Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.x =
                       local_c0.super_RwV3d.x;
                  Process_DW_BirdyCam::persistantLampPostPosBirdy[0].super_RwV3d.y =
                       local_c0.super_RwV3d.y;
                  goto LAB_005ada58;
                }
              }
            }
          }
        }
        bVar11 = false;
      }
LAB_005ada58:
      lVar21 = lVar21 + 1;
    } while (lVar21 < sVar19);
    if (bVar11) goto LAB_005adb20;
  }
  gbExitCam[2] = true;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ad408` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5ad40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5ad40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ad410` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5ad410` | **CBRANCH** | `` | `(ram, 0x5adad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ad414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5ad414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ad418` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000dbf, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5ad418` | **CAST** | `(unique, 0x10000dbf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5ad41c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5ad420` | **CBRANCH** | `` | `(ram, 0x5adad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5ad430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ad434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ad438` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ad43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ad440` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ad444` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ad448` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ad44c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ad450` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ad454` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ad458` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ad45c` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ad470` | **CALL** | `` | `(ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 24 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ad470` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5ad470` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5ad470` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5ad470` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ad470` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5ad470` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5ad470` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5ad470` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5ad470` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5ad470` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5ad470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5ad470` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ad470` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5ad470` | **COPY** | `(unique, 0x10000d7f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x5ad48c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000372, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x5ad48c` | **CBRANCH** | `` | `(ram, 0x5ad4ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5ad48c` | **INT_AND** | `(unique, 0x10000372, 1)` | `(ram, 0xcbbb88, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x5ad498` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000440, 8)` | Direct function call |
| 83 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5ad498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ad498` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ad498` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5ad498` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5ad498` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5ad498` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5ad498` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5ad498` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5ad498` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5ad498` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5ad498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5ad498` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5ad498` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5ad498` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(const, 0x0, 8), (const, 0xcbbb88, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5ad49c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x5ad49c` | **CBRANCH** | `` | `(ram, 0x5ad4ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5ad4a8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000448, 8)` | Direct function call |
| 141 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5ad4a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5ad4a8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5ad4a8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5ad4a8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5ad4a8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5ad4a8` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5ad4a8` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5ad4a8` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5ad4a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5ad4a8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(const, 0x0, 8), (const, 0xcbbb88, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (stack, 0xffffffffffffeecc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5ad4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5ad4ac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5ad4b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000373, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 251 | `0x5ad4b8` | **CBRANCH** | `` | `(ram, 0x5ad4e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x5ad4b8` | **INT_AND** | `(unique, 0x10000373, 1)` | `(ram, 0xcbbb98, 1), (const, 0x1, 1)` | Bitwise AND |
| 253 | `0x5ad4c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000450, 8)` | Direct function call |
| 254 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5ad4c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5ad4c4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5ad4c4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5ad4c4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5ad4c4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5ad4c4` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5ad4c4` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5ad4c4` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5ad4c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5ad4c4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(const, 0x0, 8), (const, 0xcbbb98, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5ad4c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x5ad4c8` | **CBRANCH** | `` | `(ram, 0x5ad4e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5ad4dc` | **COPY** | `(ram, 0xcbbb90, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 312 | `0x5ad4e0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000458, 8)` | Direct function call |
| 313 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5ad4e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5ad4e0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5ad4e0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5ad4e0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5ad4e0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5ad4e0` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5ad4e0` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5ad4e0` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5ad4e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5ad4e0` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(const, 0x0, 8), (const, 0xcbbb98, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (stack, 0xffffffffffffeecc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5ad4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5ad4e4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5ad4e4` | **COPY** | `(unique, 0x10000d5b, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 423 | `0x5ad4f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x985518, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 424 | `0x5ad4f4` | **CBRANCH** | `` | `(ram, 0x5ad51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 425 | `0x5ad510` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 426 | `0x5ad514` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (unique, 0x10000dc0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 427 | `0x5ad514` | **CAST** | `(unique, 0x10000dc0, 4)` | `(ram, 0x985c40, 4)` | Type cast without changing bit representation |
| 428 | `0x5ad518` | **CBRANCH** | `` | `(ram, 0x5adb20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 429 | `0x5ad528` | **COPY** | `(ram, 0x985518, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| 430 | `0x5ad538` | **COPY** | `(ram, 0xcbbb90, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 431 | `0x5ad54c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985c54, 4), (unique, 0x10000d7f, 4)` | Integer addition |
| 432 | `0x5ad568` | **COPY** | `(ram, 0xcbba8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 433 | `0x5ad56c` | **COPY** | `(ram, 0x985c44, 4)` | `(unique, 0x10000d7f, 4)` | Direct copy/assignment of a value |
| 434 | `0x5ad574` | **PIECE** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4fc, 4), (ram, 0xcba4f8, 4)` | Concatenate two values into a larger one |
| 435 | `0x5ad574` | **COPY** | `(ram, 0xcba4f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x5ad574` | **COPY** | `(ram, 0xcba4fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 437 | `0x5ad578` | **COPY** | `(ram, 0xcba500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 438 | `0x5ad57c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 439 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5ad57c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5ad57c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5ad57c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5ad57c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5ad57c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(unique, 0x23d00, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5ad57c` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5ad57c` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5ad57c` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5ad57c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5ad57c` | **COPY** | `(unique, 0x10000d5f, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 488 | `0x5ad58c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 489 | `0x5ad594` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 490 | `0x5ad598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000d5b, 4)` | Floating-point multiplication |
| 491 | `0x5ad598` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 492 | `0x5ad59c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 493 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5ad59c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5ad59c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5ad59c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5ad59c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5ad59c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5ad59c` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5ad59c` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5ad59c` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5ad59c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5ad59c` | **COPY** | `(unique, 0x10000d63, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 542 | `0x5ad5a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 543 | `0x5ad5a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 544 | `0x5ad5ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000d5f, 4)` | Floating-point multiplication |
| 545 | `0x5ad5ac` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 546 | `0x5ad5b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 547 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5ad5b0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5ad5b0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5ad5b0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5ad5b0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5ad5b0` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5ad5b0` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5ad5b0` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5ad5b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5ad5b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 596 | `0x5ad5bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 597 | `0x5ad5c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000d63, 4)` | Floating-point multiplication |
| 598 | `0x5ad5c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 599 | `0x5ad5e4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 600 | `0x5ad5e8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 601 | `0x5ad5ec` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 602 | `0x5ad5f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 603 | `0x5ad5f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 604 | `0x5ad5f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 605 | `0x5ad5f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 606 | `0x5ad5f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 607 | `0x5ad5f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 608 | `0x5ad604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffee88, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5ad60c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeecc, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5ad614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5ad638` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x23700, 8), (const, 0x42480000, 4), (co...` | Direct function call |
| 612 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(register, 0x5020, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(register, 0x5040, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(register, 0x5000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5ad638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5ad638` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5ad638` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5ad638` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5ad638` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5ad638` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5ad638` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5ad638` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(unique, 0x10000daf, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(unique, 0x10000db3, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(register, 0x5000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5ad638` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5ad638` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5ad638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5ad638` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5ad638` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5ad638` | **COPY** | `(unique, 0x10000daf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 661 | `0x5ad638` | **COPY** | `(unique, 0x10000db3, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 662 | `0x5ad638` | **CAST** | `(unique, 0x10000dc4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 663 | `0x5ad644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffee78, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5ad64c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 665 | `0x5ad650` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 666 | `0x5ad654` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 667 | `0x5ad65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeec8, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5ad664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6d0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5ad684` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x23700, 8), (const, 0x42480000, 4), (co...` | Direct function call |
| 670 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(register, 0x5000, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(register, 0x5020, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(register, 0x5040, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5ad684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5ad684` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5ad684` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5ad684` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5ad684` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5ad684` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5ad684` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5ad684` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5ad684` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5ad684` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5ad684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5ad684` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5ad684` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5ad684` | **CAST** | `(unique, 0x10000dcc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 722 | `0x5ad694` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 723 | `0x5ad694` | **CBRANCH** | `` | `(ram, 0x5ad71c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 724 | `0x5ad6a0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 725 | `0x5ad6a4` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 726 | `0x5ad6ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd4, 8)` | Load value from memory address |
| 727 | `0x5ad6ac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (stack, 0xffffffffffffeecc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5ad6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5ad6ac` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5ad6ac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5ad6ac` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5ad6ac` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5ad6ac` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5ad6ac` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5ad6ac` | **INT_MULT** | `(unique, 0x10000c65, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 785 | `0x5ad6ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc5, 8), (unique, 0x10000c65, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x5ad6ac` | **CAST** | `(unique, 0x10000dd4, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 787 | `0x5ad6b0` | **LOAD** | `(unique, 0x10000cbb, 12)` | `(const, 0x1b1, 4), (unique, 0x10000995, 8)` | Load value from memory address |
| 788 | `0x5ad6b0` | **PTRADD** | `(unique, 0x10000530, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x5ad6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000530, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5ad6b0` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x5ad6b0` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5ad6b4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000ddc, 12), (const, 0x40004, 12)` | Bitwise AND |
| 793 | `0x5ad6b4` | **CAST** | `(unique, 0x10000ddc, 12)` | `(unique, 0x10000cbb, 12)` | Type cast without changing bit representation |
| 794 | `0x5ad6b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 12)` | Integer inequality comparison (!=) |
| 795 | `0x5ad6b8` | **CBRANCH** | `` | `(ram, 0x5ad708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 796 | `0x5ad6b8` | **COPY** | `(unique, 0x10000d9f, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 797 | `0x5ad6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 798 | `0x5ad6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x5ad6c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 800 | `0x5ad6c0` | **CBRANCH** | `` | `(ram, 0x5ad6dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 801 | `0x5ad6c8` | **CALL** | `` | `(ram, 0x325610, 8), (register, 0x40a0, 8)` | Direct function call |
| 802 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5ad6c8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5ad6c8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5ad6c8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5ad6c8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5ad6c8` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5ad6c8` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5ad6c8` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5ad6c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5ad6cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 854 | `0x5ad6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x5ad6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x5ad6d4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 857 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5ad6d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5ad6d4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5ad6d4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5ad6d4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5ad6d4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5ad6d4` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5ad6d4` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5ad6d4` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5ad6d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5ad6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 909 | `0x5ad6d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5ad6dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 911 | `0x5ad6dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (stack, 0xffffffffffffeecc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5ad6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5ad6dc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5ad6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5ad6e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 965 | `0x5ad6e4` | **CBRANCH** | `` | `(ram, 0x5ad708, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 966 | `0x5ad6e4` | **COPY** | `(unique, 0x10000da1, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 967 | `0x5ad6e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000de8, 8)` | Load value from memory address |
| 968 | `0x5ad6e8` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x5ad6e8` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x5ad6e8` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x5ad6e8` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5ad6e8` | **INT_MULT** | `(unique, 0x10000c75, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 973 | `0x5ad6e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd5, 8), (unique, 0x10000c75, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x5ad6e8` | **CAST** | `(unique, 0x10000de8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 975 | `0x5ad6ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 976 | `0x5ad6ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5ad6f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b035c, 8), (register, 0x4000, 4)` | Direct function call |
| 978 | `0x5ad6f0` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 979 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5ad6f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5ad6f0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5ad6f0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5ad6f0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5ad6f0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5ad6f0` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5ad6f0` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5ad6f0` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5ad6f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5ad6f4` | **CBRANCH** | `` | `(ram, 0x5ad708, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x5ad6f4` | **COPY** | `(unique, 0x10000da3, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 1032 | `0x5ad6f8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 1033 | `0x5ad6fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 1034 | `0x5ad704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 1035 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5ad704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5ad704` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff2d0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x5ad704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000590, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x5ad704` | **COPY** | `(unique, 0x10000da5, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 1060 | `0x5ad708` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffeecc, 2)` | Sign-extend integer to a larger bit-width |
| 1061 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 2)` | `(stack, 0xffffffffffffeecc, 2), (stack, 0xffffffffffffeecc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x5ad708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x5ad708` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x10000d9f, 2), (unique, 0x10000da1, 2), (unique, 0x10000da3...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x5ad708` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x5ad70c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 1114 | `0x5ad714` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1115 | `0x5ad714` | **CBRANCH** | `` | `(ram, 0x5ad6ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x5ad71c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1117 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5ad720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5ad720` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5ad720` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5ad728` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1169 | `0x5ad728` | **CBRANCH** | `` | `(ram, 0x5ad7b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1170 | `0x5ad734` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1171 | `0x5ad738` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1172 | `0x5ad744` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000df0, 8)` | Load value from memory address |
| 1173 | `0x5ad744` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x5ad744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5ad744` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (register, 0x40c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5ad744` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5ad744` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6d0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5ad744` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5ad744` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x5ad744` | **INT_MULT** | `(unique, 0x10000be5, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1229 | `0x5ad744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b2d, 8), (unique, 0x10000be5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x5ad744` | **CAST** | `(unique, 0x10000df0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1231 | `0x5ad748` | **LOAD** | `(unique, 0x10000cc7, 12)` | `(const, 0x1b1, 4), (unique, 0x100009c5, 8)` | Load value from memory address |
| 1232 | `0x5ad748` | **PTRADD** | `(unique, 0x100005d0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x5ad748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x5ad748` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x5ad748` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x5ad74c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000df8, 12), (const, 0x40004, 12)` | Bitwise AND |
| 1237 | `0x5ad74c` | **CAST** | `(unique, 0x10000df8, 12)` | `(unique, 0x10000cc7, 12)` | Type cast without changing bit representation |
| 1238 | `0x5ad750` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 12)` | Integer inequality comparison (!=) |
| 1239 | `0x5ad750` | **CBRANCH** | `` | `(ram, 0x5ad7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x5ad750` | **COPY** | `(unique, 0x10000da7, 2)` | `(register, 0x40c0, 2)` | Direct copy/assignment of a value |
| 1241 | `0x5ad754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1242 | `0x5ad754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x5ad758` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1244 | `0x5ad758` | **CBRANCH** | `` | `(ram, 0x5ad774, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x5ad760` | **CALL** | `` | `(ram, 0x325610, 8), (register, 0x40a0, 8)` | Direct function call |
| 1246 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5ad760` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5ad760` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5ad760` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5ad760` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5ad760` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5ad760` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5ad760` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5ad760` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5ad760` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5ad760` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5ad760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5ad760` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5ad760` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5ad764` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1297 | `0x5ad764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x5ad768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x5ad76c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1300 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5ad76c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5ad76c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5ad76c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5ad76c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5ad76c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5ad76c` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5ad76c` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5ad76c` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5ad76c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5ad770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1351 | `0x5ad770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x5ad774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1353 | `0x5ad774` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x5ad774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5ad774` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5ad774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x5ad77c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1406 | `0x5ad77c` | **CBRANCH** | `` | `(ram, 0x5ad7a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x5ad77c` | **COPY** | `(unique, 0x10000da9, 2)` | `(register, 0x40c0, 2)` | Direct copy/assignment of a value |
| 1408 | `0x5ad780` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 1409 | `0x5ad780` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6d0, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x5ad780` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x5ad780` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0x100009cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x5ad780` | **INT_MULT** | `(unique, 0x10000bf5, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1413 | `0x5ad780` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b3d, 8), (unique, 0x10000bf5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x5ad780` | **CAST** | `(unique, 0x10000e04, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1415 | `0x5ad784` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1416 | `0x5ad784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x5ad788` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b035c, 8), (register, 0x4000, 4)` | Direct function call |
| 1418 | `0x5ad788` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1419 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5ad788` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5ad788` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5ad788` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5ad788` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5ad788` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5ad788` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5ad788` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5ad788` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5ad788` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5ad788` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5ad788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5ad788` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5ad788` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5ad78c` | **CBRANCH** | `` | `(ram, 0x5ad7a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x5ad78c` | **COPY** | `(unique, 0x10000dab, 2)` | `(register, 0x40c0, 2)` | Direct copy/assignment of a value |
| 1471 | `0x5ad790` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40c0, 2), (const, 0x1, 2)` | Integer addition |
| 1472 | `0x5ad794` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 2)` | Sign-extend integer to a larger bit-width |
| 1473 | `0x5ad79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 1474 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5ad79c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5ad79c` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff2d0, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x5ad79c` | **INT_ADD** | `(unique, 0x100009dd, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 1497 | `0x5ad79c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000630, 8), (unique, 0x100009dd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1498 | `0x5ad79c` | **COPY** | `(unique, 0x10000dad, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 1499 | `0x5ad7a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffeec8, 2)` | Sign-extend integer to a larger bit-width |
| 1500 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 2)` | `(stack, 0xffffffffffffeec8, 2), (stack, 0xffffffffffffeec8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5ad7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5ad7a0` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(unique, 0x10000da7, 2), (unique, 0x10000da9, 2), (unique, 0x10000dab...` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5ad7a0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x5ad7a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 1552 | `0x5ad7ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1553 | `0x5ad7ac` | **CBRANCH** | `` | `(ram, 0x5ad744, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x5ad7b4` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1555 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5ad7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5ad7b8` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (register, 0x40c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5ad7b8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x5ad7c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x40a8, 2)` | Signed integer less-than (<) |
| 1606 | `0x5ad7c0` | **CBRANCH** | `` | `(ram, 0x5adb0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1607 | `0x5ad7cc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1608 | `0x5ad7d0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1609 | `0x5ad7d4` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c0, 2)` | Sign-extend integer to a larger bit-width |
| 1610 | `0x5ad7d8` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 1611 | `0x5ad7f4` | **BRANCH** | `` | `(ram, 0x5adaa8, 1)` | Unconditional jump to target address |
| 1612 | `0x5ad7f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1613 | `0x5ad7f8` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff2d0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x5ad7f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000658, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x5ad7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1616 | `0x5ad7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x5ad800` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000e0c, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1618 | `0x5ad800` | **CAST** | `(unique, 0x10000e0c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1619 | `0x5ad804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1620 | `0x5ad804` | **CBRANCH** | `` | `(ram, 0x5ada58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1621 | `0x5ad804` | **COPY** | `(unique, 0x10000434, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1622 | `0x5ad808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1623 | `0x5ad808` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x5ad808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000670, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x5ad80c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1626 | `0x5ad80c` | **CBRANCH** | `` | `(ram, 0x5ad828, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x5ad814` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e14, 8)` | Direct function call |
| 1628 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5ad814` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5ad814` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5ad814` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5ad814` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5ad814` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5ad814` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5ad814` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5ad814` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5ad814` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5ad814` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5ad814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5ad814` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5ad814` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5ad814` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1678 | `0x5ad818` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1679 | `0x5ad818` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x5ad818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000680, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x5ad81c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x5ad81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000690, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x5ad820` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1684 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5ad820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5ad820` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5ad820` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5ad820` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5ad820` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5ad820` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5ad820` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5ad820` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5ad820` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5ad820` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5ad820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5ad820` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5ad820` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5ad824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1734 | `0x5ad824` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x5ad824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x5ad828` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1737 | `0x5ad828` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x5ad828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x5ad828` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x5ad828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x5ad830` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1789 | `0x5ad830` | **CBRANCH** | `` | `(ram, 0x5ada54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x5ad834` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1791 | `0x5ad834` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x5ad838` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b035c, 8), (register, 0x4000, 4)` | Direct function call |
| 1793 | `0x5ad838` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1794 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5ad838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5ad838` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5ad838` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5ad838` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5ad838` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5ad838` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5ad838` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5ad838` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5ad838` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5ad838` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5ad838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5ad838` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5ad838` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5ad83c` | **CBRANCH** | `` | `(ram, 0x5ada54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x5ad844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 1845 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5ad844` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5ad844` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5ad844` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5ad844` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5ad844` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5ad844` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5ad844` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5ad844` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5ad844` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5ad844` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5ad844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5ad844` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5ad844` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5ad848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1895 | `0x5ad848` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x5ad848` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x5ad848` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000a15, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x5ad848` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x5ad848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x5ad850` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000cd3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(unique, 0x10000cdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000ce3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000cf3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000cfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x5ad850` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000d03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x5ad850` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1910 | `0x5ad850` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ceb, 8)` | Load value from memory address |
| 1911 | `0x5ad850` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d0b, 8)` | Load value from memory address |
| 1912 | `0x5ad858` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1913 | `0x5ad858` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x5ad858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x5ad85c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1916 | `0x5ad85c` | **CBRANCH** | `` | `(ram, 0x5ad878, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1917 | `0x5ad864` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e1c, 8)` | Direct function call |
| 1918 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(register, 0x4040, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(unique, 0x48f00, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5ad864` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5ad864` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5ad864` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5ad864` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5ad864` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5ad864` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5ad864` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5ad864` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5ad864` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5ad864` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5ad864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5ad864` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5ad864` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5ad864` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1968 | `0x5ad868` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1969 | `0x5ad868` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x5ad868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x5ad86c` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x5ad86c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000708, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x5ad870` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1974 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5ad870` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5ad870` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5ad870` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5ad870` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5ad870` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5ad870` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5ad870` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5ad870` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5ad870` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5ad870` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5ad870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5ad870` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5ad870` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5ad874` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2024 | `0x5ad874` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x5ad874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x5ad878` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5ad878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x5ad878` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x5ad878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeea8, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x5ad87c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000e24, 8)` | Direct function call |
| 2078 | `0x5ad87c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2079 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5ad87c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5ad87c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5ad87c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5ad87c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5ad87c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5ad87c` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5ad87c` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5ad87c` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5ad87c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5ad87c` | **CAST** | `(unique, 0x10000e24, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2129 | `0x5ad884` | **SUBPIECE** | `(stack, 0xffffffffffffeea8, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2130 | `0x5ad88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 2131 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(register, 0x5040, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5ad88c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5ad88c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5ad88c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5ad88c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5ad88c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5ad88c` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5ad88c` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5ad88c` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5ad88c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5ad890` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2181 | `0x5ad890` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5ad890` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x5ad890` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000a55, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x5ad890` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2185 | `0x5ad890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x5ad898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 2187 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5ad898` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5ad898` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5ad898` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5ad898` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5ad898` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5ad898` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5ad898` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5ad898` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5ad898` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5ad898` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5ad898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5ad898` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5ad898` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5ad89c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2237 | `0x5ad89c` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x5ad89c` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x10000740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x5ad89c` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x5ad89c` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x5ad89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x5ad8a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 2243 | `0x5ad8a0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2244 | `0x5ad8a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2245 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5ad8a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5ad8a4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5ad8a4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5ad8a4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5ad8a4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5ad8a4` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5ad8a4` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5ad8a4` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5ad8a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5ad8ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2295 | `0x5ad8b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2296 | `0x5ad8b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2297 | `0x5ad8b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2298 | `0x5ad8b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2299 | `0x5ad8c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffeeb0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2300 | `0x5ad8c8` | **SUBPIECE** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2301 | `0x5ad8c8` | **SUBPIECE** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2302 | `0x5ad8d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 2303 | `0x5ad8d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeeb8, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x5ad8d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffeea8, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 2305 | `0x5ad8dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffeeac, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 2306 | `0x5ad8e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2307 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(register, 0x5000, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(register, 0x5020, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(register, 0x5040, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(register, 0x5000, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5ad8e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5ad8e8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5ad8e8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5ad8e8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5ad8e8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5ad8e8` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5ad8e8` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5ad8e8` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5ad8e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5ad8f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffeeb8, 4)` | Floating-point addition |
| 2357 | `0x5ad908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffeebc, 4)` | Floating-point addition |
| 2358 | `0x5ad914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffeec0, 4)` | Floating-point addition |
| 2359 | `0x5ad91c` | **INT_SLESS** | `(unique, 0x100008bc, 1)` | `(unique, 0x100008bd, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 2360 | `0x5ad91c` | **CBRANCH** | `` | `(ram, 0x5ada54, 1), (unique, 0x100008bc, 1)` | Conditional branch based on boolean condition |
| 2361 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008b0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008b4, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008b8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008bd, 8)` | `(unique, 0x10000db7, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008c5, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008c9, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008cd, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008d1, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008d5, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008d9, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008dd, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008de, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008e2, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008e3, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008e7, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008eb, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008ef, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008f3, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008f7, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x100008fb, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000903, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000907, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000090f, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000913, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000917, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000091b, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000091f, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000923, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000927, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000092b, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000933, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000937, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000093b, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000093f, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000943, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000947, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000094b, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000094f, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000957, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000095b, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000095f, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000963, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000967, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000096b, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000096f, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000973, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000974, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000975, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x10000979, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x5ad91c` | **MULTIEQUAL** | `(unique, 0x1000097d, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x5ad91c` | **COPY** | `(unique, 0x10000db7, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2412 | `0x5ad924` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2413 | `0x5ad924` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff2d0, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x5ad924` | **INT_ADD** | `(unique, 0x10000a75, 8)` | `(unique, 0x100008bd, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 2415 | `0x5ad924` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000760, 8), (unique, 0x10000a75, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2416 | `0x5ad928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2417 | `0x5ad928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x5ad92c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000e2c, 8), (const, 0x40004, 8)` | Bitwise AND |
| 2419 | `0x5ad92c` | **CAST** | `(unique, 0x10000e2c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2420 | `0x5ad930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2421 | `0x5ad930` | **CBRANCH** | `` | `(ram, 0x5ada48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2422 | `0x5ad934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2423 | `0x5ad934` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x5ad934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000778, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x5ad938` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2426 | `0x5ad938` | **CBRANCH** | `` | `(ram, 0x5ad954, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2427 | `0x5ad940` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e34, 8)` | Direct function call |
| 2428 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(unique, 0x100008c5, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(unique, 0x100008c9, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(unique, 0x100008cd, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(unique, 0x100008d1, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(unique, 0x100008d5, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(unique, 0x100008d9, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(unique, 0x100008dd, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(unique, 0x100008de, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(unique, 0x100008e2, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(unique, 0x100008e3, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(unique, 0x100008e7, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(unique, 0x100008eb, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(unique, 0x100008ef, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(unique, 0x100008f3, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(unique, 0x100008f7, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(unique, 0x100008fb, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(unique, 0x10000903, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(unique, 0x10000907, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(unique, 0x1000090f, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(unique, 0x100008b0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(unique, 0x100008b4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(unique, 0x100008b8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000913, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000917, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000091b, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000091f, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000923, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000927, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5ad940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000092b, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5ad940` | **INDIRECT** | `(ram, 0x985518, 4)` | `(unique, 0x10000933, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5ad940` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(unique, 0x10000937, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5ad940` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(unique, 0x1000093b, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5ad940` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(unique, 0x1000093f, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5ad940` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(unique, 0x10000943, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5ad940` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(unique, 0x10000947, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5ad940` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(unique, 0x1000094b, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(unique, 0x1000094f, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(unique, 0x10000957, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(unique, 0x1000095b, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(unique, 0x1000095f, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(unique, 0x10000963, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(unique, 0x10000967, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(unique, 0x1000096b, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(unique, 0x1000096f, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5ad940` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(unique, 0x10000973, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5ad940` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(unique, 0x10000974, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5ad940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000975, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5ad940` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000979, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5ad940` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000097d, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5ad940` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2478 | `0x5ad944` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2479 | `0x5ad944` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x5ad944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000788, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x5ad948` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x5ad948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000798, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2483 | `0x5ad94c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2484 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5ad94c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5ad94c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5ad94c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5ad94c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5ad94c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5ad94c` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5ad94c` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5ad94c` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5ad94c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5ad950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2534 | `0x5ad950` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x5ad950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x5ad954` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2537 | `0x5ad954` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(unique, 0x100008c5, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(unique, 0x100008c9, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(unique, 0x100008cd, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(unique, 0x100008d1, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(unique, 0x100008d5, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(unique, 0x100008d9, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(unique, 0x100008dd, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(unique, 0x100008de, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(unique, 0x100008e2, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(unique, 0x100008e3, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(unique, 0x100008e7, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(unique, 0x100008eb, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(unique, 0x100008ef, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(unique, 0x100008f3, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(unique, 0x100008f7, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(unique, 0x100008fb, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(unique, 0x10000903, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(unique, 0x10000907, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(unique, 0x1000090f, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(unique, 0x100008b0, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(unique, 0x100008b4, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(unique, 0x100008b8, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000913, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000917, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000091b, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000091f, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000923, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000927, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x5ad954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000092b, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(unique, 0x10000933, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(unique, 0x10000937, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(unique, 0x1000093b, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(unique, 0x1000093f, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(unique, 0x10000943, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(unique, 0x10000947, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(unique, 0x1000094b, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(unique, 0x1000094f, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(unique, 0x10000957, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(unique, 0x1000095b, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(unique, 0x1000095f, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(unique, 0x10000963, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(unique, 0x10000967, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(unique, 0x1000096b, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(unique, 0x1000096f, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(unique, 0x10000973, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(unique, 0x10000974, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000975, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000979, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x5ad954` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000097d, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x5ad954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x5ad95c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2589 | `0x5ad95c` | **CBRANCH** | `` | `(ram, 0x5ada48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2590 | `0x5ad960` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2591 | `0x5ad960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x5ad964` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b035c, 8), (register, 0x4000, 4)` | Direct function call |
| 2593 | `0x5ad964` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2594 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5ad964` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5ad964` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5ad964` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5ad964` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5ad964` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5ad964` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5ad964` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5ad964` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5ad964` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5ad964` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5ad964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5ad964` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5ad964` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5ad968` | **CBRANCH** | `` | `(ram, 0x5ada48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2644 | `0x5ad970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 2645 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5ad970` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5ad970` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5ad970` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5ad970` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5ad970` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5ad970` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5ad970` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5ad970` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5ad970` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5ad970` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5ad970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5ad970` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5ad970` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5ad974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2695 | `0x5ad974` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2696 | `0x5ad974` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2697 | `0x5ad974` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x10000aa5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x5ad974` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x5ad974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x5ad97c` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2701 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2702 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(unique, 0x10000d13, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000d1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000d23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d33, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000d3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2708 | `0x5ad97c` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d43, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x5ad97c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2710 | `0x5ad97c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2b, 8)` | Load value from memory address |
| 2711 | `0x5ad97c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d4b, 8)` | Load value from memory address |
| 2712 | `0x5ad984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2713 | `0x5ad984` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x5ad984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x5ad988` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2716 | `0x5ad988` | **CBRANCH** | `` | `(ram, 0x5ad9a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2717 | `0x5ad990` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e3c, 8)` | Direct function call |
| 2718 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(register, 0x4040, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(unique, 0x48f00, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5ad990` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5ad990` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5ad990` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5ad990` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5ad990` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5ad990` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5ad990` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5ad990` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5ad990` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5ad990` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5ad990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5ad990` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5ad990` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5ad990` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2768 | `0x5ad994` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2769 | `0x5ad994` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5ad994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000800, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x5ad998` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x5ad998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000810, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x5ad99c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2774 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5ad99c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5ad99c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5ad99c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5ad99c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5ad99c` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5ad99c` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5ad99c` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5ad99c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5ad9a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2824 | `0x5ad9a0` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2825 | `0x5ad9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000820, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x5ad9a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x5ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x5ad9a4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x5ad9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffee98, 8)` | Pointer subtraction or struct field offset access |
| 2877 | `0x5ad9a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000e44, 8)` | Direct function call |
| 2878 | `0x5ad9a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2879 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5ad9a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5ad9a8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5ad9a8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5ad9a8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5ad9a8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5ad9a8` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5ad9a8` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5ad9a8` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5ad9a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5ad9a8` | **CAST** | `(unique, 0x10000e44, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2929 | `0x5ad9b0` | **SUBPIECE** | `(stack, 0xffffffffffffee98, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2930 | `0x5ad9b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 2931 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(register, 0x5040, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5ad9b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5ad9b8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5ad9b8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5ad9b8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5ad9b8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5ad9b8` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5ad9b8` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5ad9b8` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5ad9b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5ad9bc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2981 | `0x5ad9bc` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x5ad9bc` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000838, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x5ad9bc` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000ae5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x5ad9bc` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2985 | `0x5ad9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2986 | `0x5ad9c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 2987 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5ad9c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5ad9c4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5ad9c4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5ad9c4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5ad9c4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5ad9c4` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5ad9c4` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5ad9c4` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5ad9c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5ad9c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3037 | `0x5ad9c8` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x5ad9c8` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000848, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3039 | `0x5ad9c8` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x5ad9c8` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000bb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x5ad9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x5ad9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 3043 | `0x5ad9cc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3044 | `0x5ad9d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3045 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5ad9d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5ad9d0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5ad9d0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5ad9d0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5ad9d0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5ad9d0` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5ad9d0` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5ad9d0` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5ad9d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5ad9d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3095 | `0x5ad9dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3096 | `0x5ad9e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3097 | `0x5ad9e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3098 | `0x5ad9e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3099 | `0x5ad9e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffeea0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3100 | `0x5ad9ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeea8, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x5ad9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffee98, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x5ada14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000e4c, 8), (unique, 0x10000e54, 8),...` | Direct function call |
| 3103 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(register, 0x5000, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5ada14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5ada14` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5ada14` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5ada14` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5ada14` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5ada14` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5ada14` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5ada14` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5ada14` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5ada14` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5ada14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5ada14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5ada14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5ada14` | **CAST** | `(unique, 0x10000e4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3153 | `0x5ada14` | **CAST** | `(unique, 0x10000e54, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3154 | `0x5ada18` | **CBRANCH** | `` | `(ram, 0x5ada48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3155 | `0x5ada1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffee98, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x5ada20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffeeb8, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x5ada40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000e5c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 3158 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5ada40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5ada40` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5ada40` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5ada40` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5ada40` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5ada40` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5ada40` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5ada40` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5ada40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5ada40` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5ada40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5ada40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5ada40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5ada40` | **CAST** | `(unique, 0x10000e5c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3208 | `0x5ada44` | **CBRANCH** | `` | `(ram, 0x5ada68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3209 | `0x5ada48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008bd, 8), (const, 0x1, 8)` | Integer addition |
| 3210 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(unique, 0x100008c5, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(unique, 0x100008c9, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(unique, 0x100008cd, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(unique, 0x100008d1, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(unique, 0x100008d5, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(unique, 0x100008d9, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(unique, 0x100008dd, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(unique, 0x100008de, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(unique, 0x100008e2, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(unique, 0x100008e3, 4), (stack, 0xffffffffffffee78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(unique, 0x100008e7, 4), (stack, 0xffffffffffffee7c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(unique, 0x100008eb, 4), (stack, 0xffffffffffffee80, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(unique, 0x100008ef, 4), (stack, 0xffffffffffffee88, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(unique, 0x100008f3, 4), (stack, 0xffffffffffffee8c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(unique, 0x100008f7, 4), (stack, 0xffffffffffffee90, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(unique, 0x100008fb, 8), (stack, 0xffffffffffffee98, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(unique, 0x10000903, 4), (stack, 0xffffffffffffeea0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(unique, 0x10000907, 8), (stack, 0xffffffffffffeea8, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(unique, 0x1000090f, 4), (stack, 0xffffffffffffeeb0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(unique, 0x100008b0, 4), (stack, 0xffffffffffffeeb8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(unique, 0x100008b4, 4), (stack, 0xffffffffffffeebc, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(unique, 0x100008b8, 4), (stack, 0xffffffffffffeec0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000913, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000917, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3234 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000091b, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000091f, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000923, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000927, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x5ada48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000092b, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(unique, 0x10000933, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(unique, 0x10000937, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(unique, 0x1000093b, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(unique, 0x1000093f, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(unique, 0x10000943, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(unique, 0x10000947, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(unique, 0x1000094b, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(unique, 0x1000094f, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(unique, 0x10000957, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(unique, 0x1000095b, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(unique, 0x1000095f, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(unique, 0x10000963, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(unique, 0x10000967, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(unique, 0x1000096b, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(unique, 0x1000096f, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(unique, 0x10000973, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(unique, 0x10000974, 1), (ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000975, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000979, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x5ada48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000097d, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (unique, 0x100008c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (unique, 0x100008c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (unique, 0x100008cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (unique, 0x100008d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (unique, 0x100008d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (unique, 0x100008d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (unique, 0x100008dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (unique, 0x100008de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (unique, 0x100008e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x5ada54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (unique, 0x10000933, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (unique, 0x10000937, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (unique, 0x1000093b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (unique, 0x1000093f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (unique, 0x10000943, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (unique, 0x10000947, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (unique, 0x1000094b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (unique, 0x1000094f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (unique, 0x10000957, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (unique, 0x1000095b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (unique, 0x1000095f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (unique, 0x10000963, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (unique, 0x10000967, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (unique, 0x1000096b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (unique, 0x1000096f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (unique, 0x10000973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (unique, 0x10000974, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000975, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, 0x10000979, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x5ada54` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (unique, 0x1000097d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x5ada54` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3309 | `0x5ada58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 3310 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (unique, 0x10000d83, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (unique, 0x10000d87, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x5ada58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x5ada58` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x5ada58` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000434, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x5ada60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 3361 | `0x5ada60` | **CBRANCH** | `` | `(ram, 0x5adaa8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3362 | `0x5ada70` | **COPY** | `(unique, 0x48f00, 4)` | `(stack, 0xffffffffffffeeb0, 4)` | Direct copy/assignment of a value |
| 3363 | `0x5ada78` | **COPY** | `(unique, 0x48f00, 4)` | `(stack, 0xffffffffffffeea0, 4)` | Direct copy/assignment of a value |
| 3364 | `0x5ada80` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffeeb0, 4)` | Direct copy/assignment of a value |
| 3365 | `0x5ada8c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3366 | `0x5ada8c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3367 | `0x5ada9c` | **SUBPIECE** | `(ram, 0xcbbb7c, 4)` | `(stack, 0xffffffffffffee98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3368 | `0x5ada9c` | **SUBPIECE** | `(ram, 0xcbbb80, 4)` | `(stack, 0xffffffffffffee98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3369 | `0x5adaa0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3370 | `0x5adaa4` | **BRANCH** | `` | `(ram, 0x5ada58, 1)` | Unconditional jump to target address |
| 3371 | `0x5adaa4` | **COPY** | `(unique, 0x10000d83, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 3372 | `0x5adaa4` | **COPY** | `(unique, 0x10000d87, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 3373 | `0x5adaa8` | **CBRANCH** | `` | `(ram, 0x5ad7f8, 1), (register, 0x4040, 1)` | Conditional branch based on boolean condition |
| 3374 | `0x5adaa8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x5adaa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x5adaa8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x5adaa8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x5adac8` | **CBRANCH** | `` | `(ram, 0x5adb0c, 1), (register, 0x4040, 1)` | Conditional branch based on boolean condition |
| 3426 | `0x5adadc` | **COPY** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3427 | `0x5adadc` | **COPY** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3428 | `0x5adadc` | **COPY** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3429 | `0x5adadc` | **COPY** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3430 | `0x5adadc` | **COPY** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3431 | `0x5adadc` | **COPY** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3432 | `0x5adadc` | **COPY** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1)` | Direct copy/assignment of a value |
| 3433 | `0x5adadc` | **COPY** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4)` | Direct copy/assignment of a value |
| 3434 | `0x5adadc` | **COPY** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1)` | Direct copy/assignment of a value |
| 3435 | `0x5adadc` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 3436 | `0x5adadc` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 3437 | `0x5adadc` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3438 | `0x5adadc` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3439 | `0x5adadc` | **COPY** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4)` | Direct copy/assignment of a value |
| 3440 | `0x5adadc` | **COPY** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4)` | Direct copy/assignment of a value |
| 3441 | `0x5adadc` | **COPY** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4)` | Direct copy/assignment of a value |
| 3442 | `0x5adadc` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 3443 | `0x5adadc` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 3444 | `0x5adadc` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 3445 | `0x5adadc` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 3446 | `0x5adadc` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 3447 | `0x5adadc` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 3448 | `0x5adadc` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 3449 | `0x5adadc` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 3450 | `0x5adadc` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 3451 | `0x5adadc` | **COPY** | `(ram, 0xcbba8e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3452 | `0x5adadc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3453 | `0x5adadc` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3454 | `0x5adadc` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3455 | `0x5adb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3456 | `0x5adb08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3457 | `0x5adb08` | **COPY** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3458 | `0x5adb08` | **COPY** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3459 | `0x5adb08` | **COPY** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3460 | `0x5adb08` | **COPY** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3461 | `0x5adb08` | **COPY** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3462 | `0x5adb08` | **COPY** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3463 | `0x5adb08` | **COPY** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1)` | Direct copy/assignment of a value |
| 3464 | `0x5adb08` | **COPY** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4)` | Direct copy/assignment of a value |
| 3465 | `0x5adb08` | **COPY** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1)` | Direct copy/assignment of a value |
| 3466 | `0x5adb08` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 3467 | `0x5adb08` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 3468 | `0x5adb08` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3469 | `0x5adb08` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3470 | `0x5adb08` | **COPY** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4)` | Direct copy/assignment of a value |
| 3471 | `0x5adb08` | **COPY** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4)` | Direct copy/assignment of a value |
| 3472 | `0x5adb08` | **COPY** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4)` | Direct copy/assignment of a value |
| 3473 | `0x5adb08` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 3474 | `0x5adb08` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 3475 | `0x5adb08` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 3476 | `0x5adb08` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 3477 | `0x5adb08` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 3478 | `0x5adb08` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 3479 | `0x5adb08` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 3480 | `0x5adb08` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 3481 | `0x5adb08` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 3482 | `0x5adb08` | **COPY** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1)` | Direct copy/assignment of a value |
| 3483 | `0x5adb08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3484 | `0x5adb08` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3485 | `0x5adb08` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3486 | `0x5adb08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3487 | `0x5adb08` | **COPY** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3488 | `0x5adb08` | **COPY** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3489 | `0x5adb08` | **COPY** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3490 | `0x5adb08` | **COPY** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3491 | `0x5adb08` | **COPY** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3492 | `0x5adb08` | **COPY** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3493 | `0x5adb08` | **COPY** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1)` | Direct copy/assignment of a value |
| 3494 | `0x5adb08` | **COPY** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4)` | Direct copy/assignment of a value |
| 3495 | `0x5adb08` | **COPY** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1)` | Direct copy/assignment of a value |
| 3496 | `0x5adb08` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 3497 | `0x5adb08` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 3498 | `0x5adb08` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3499 | `0x5adb08` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3500 | `0x5adb08` | **COPY** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4)` | Direct copy/assignment of a value |
| 3501 | `0x5adb08` | **COPY** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4)` | Direct copy/assignment of a value |
| 3502 | `0x5adb08` | **COPY** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4)` | Direct copy/assignment of a value |
| 3503 | `0x5adb08` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 3504 | `0x5adb08` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 3505 | `0x5adb08` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 3506 | `0x5adb08` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 3507 | `0x5adb08` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 3508 | `0x5adb08` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 3509 | `0x5adb08` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 3510 | `0x5adb08` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 3511 | `0x5adb08` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 3512 | `0x5adb08` | **COPY** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1)` | Direct copy/assignment of a value |
| 3513 | `0x5adb08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3514 | `0x5adb08` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3515 | `0x5adb08` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3516 | `0x5adb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3517 | `0x5adb08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3518 | `0x5adb08` | **COPY** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3519 | `0x5adb08` | **COPY** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3520 | `0x5adb08` | **COPY** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3521 | `0x5adb08` | **COPY** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3522 | `0x5adb08` | **COPY** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3523 | `0x5adb08` | **COPY** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3524 | `0x5adb08` | **COPY** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1)` | Direct copy/assignment of a value |
| 3525 | `0x5adb08` | **COPY** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4)` | Direct copy/assignment of a value |
| 3526 | `0x5adb08` | **COPY** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1)` | Direct copy/assignment of a value |
| 3527 | `0x5adb08` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 3528 | `0x5adb08` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 3529 | `0x5adb08` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3530 | `0x5adb08` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3531 | `0x5adb08` | **COPY** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4)` | Direct copy/assignment of a value |
| 3532 | `0x5adb08` | **COPY** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4)` | Direct copy/assignment of a value |
| 3533 | `0x5adb08` | **COPY** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4)` | Direct copy/assignment of a value |
| 3534 | `0x5adb08` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 3535 | `0x5adb08` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 3536 | `0x5adb08` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 3537 | `0x5adb08` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 3538 | `0x5adb08` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 3539 | `0x5adb08` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 3540 | `0x5adb08` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 3541 | `0x5adb08` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 3542 | `0x5adb08` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 3543 | `0x5adb08` | **COPY** | `(ram, 0xcbba8e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3544 | `0x5adb08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3545 | `0x5adb08` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3546 | `0x5adb08` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3547 | `0x5adb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3548 | `0x5adb08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3549 | `0x5adb08` | **COPY** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3550 | `0x5adb08` | **COPY** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3551 | `0x5adb08` | **COPY** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3552 | `0x5adb08` | **COPY** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3553 | `0x5adb08` | **COPY** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3554 | `0x5adb08` | **COPY** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3555 | `0x5adb08` | **COPY** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1)` | Direct copy/assignment of a value |
| 3556 | `0x5adb08` | **COPY** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4)` | Direct copy/assignment of a value |
| 3557 | `0x5adb08` | **COPY** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1)` | Direct copy/assignment of a value |
| 3558 | `0x5adb08` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 3559 | `0x5adb08` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 3560 | `0x5adb08` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3561 | `0x5adb08` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3562 | `0x5adb08` | **COPY** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4)` | Direct copy/assignment of a value |
| 3563 | `0x5adb08` | **COPY** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4)` | Direct copy/assignment of a value |
| 3564 | `0x5adb08` | **COPY** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4)` | Direct copy/assignment of a value |
| 3565 | `0x5adb08` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 3566 | `0x5adb08` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 3567 | `0x5adb08` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 3568 | `0x5adb08` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 3569 | `0x5adb08` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 3570 | `0x5adb08` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 3571 | `0x5adb08` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 3572 | `0x5adb08` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 3573 | `0x5adb08` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3574 | `0x5adb08` | **COPY** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1)` | Direct copy/assignment of a value |
| 3575 | `0x5adb08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3576 | `0x5adb08` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3577 | `0x5adb08` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3578 | `0x5adb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3579 | `0x5adb08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3580 | `0x5adb08` | **COPY** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3581 | `0x5adb08` | **COPY** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3582 | `0x5adb08` | **COPY** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3583 | `0x5adb08` | **COPY** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3584 | `0x5adb08` | **COPY** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3585 | `0x5adb08` | **COPY** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3586 | `0x5adb08` | **COPY** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1)` | Direct copy/assignment of a value |
| 3587 | `0x5adb08` | **COPY** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4)` | Direct copy/assignment of a value |
| 3588 | `0x5adb08` | **COPY** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1)` | Direct copy/assignment of a value |
| 3589 | `0x5adb08` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 3590 | `0x5adb08` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 3591 | `0x5adb08` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3592 | `0x5adb08` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3593 | `0x5adb08` | **COPY** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4)` | Direct copy/assignment of a value |
| 3594 | `0x5adb08` | **COPY** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4)` | Direct copy/assignment of a value |
| 3595 | `0x5adb08` | **COPY** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4)` | Direct copy/assignment of a value |
| 3596 | `0x5adb08` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 3597 | `0x5adb08` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 3598 | `0x5adb08` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 3599 | `0x5adb08` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 3600 | `0x5adb08` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 3601 | `0x5adb08` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 3602 | `0x5adb08` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 3603 | `0x5adb08` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 3604 | `0x5adb08` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3605 | `0x5adb08` | **COPY** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1)` | Direct copy/assignment of a value |
| 3606 | `0x5adb08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3607 | `0x5adb08` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3608 | `0x5adb08` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3609 | `0x5adb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3610 | `0x5adb08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3611 | `0x5adb08` | **COPY** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3612 | `0x5adb08` | **COPY** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3613 | `0x5adb08` | **COPY** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3614 | `0x5adb08` | **COPY** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3615 | `0x5adb08` | **COPY** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3616 | `0x5adb08` | **COPY** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3617 | `0x5adb08` | **COPY** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1)` | Direct copy/assignment of a value |
| 3618 | `0x5adb08` | **COPY** | `(ram, 0xcbbb90, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 3619 | `0x5adb08` | **COPY** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1)` | Direct copy/assignment of a value |
| 3620 | `0x5adb08` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 3621 | `0x5adb08` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 3622 | `0x5adb08` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3623 | `0x5adb08` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3624 | `0x5adb08` | **COPY** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4)` | Direct copy/assignment of a value |
| 3625 | `0x5adb08` | **COPY** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4)` | Direct copy/assignment of a value |
| 3626 | `0x5adb08` | **COPY** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4)` | Direct copy/assignment of a value |
| 3627 | `0x5adb08` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 3628 | `0x5adb08` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 3629 | `0x5adb08` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 3630 | `0x5adb08` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 3631 | `0x5adb08` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 3632 | `0x5adb08` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 3633 | `0x5adb08` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 3634 | `0x5adb08` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 3635 | `0x5adb08` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 3636 | `0x5adb08` | **COPY** | `(ram, 0xcbba8e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3637 | `0x5adb08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3638 | `0x5adb08` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3639 | `0x5adb08` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3640 | `0x5adb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3641 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x5adb0c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (stack, 0xffffffffffffee78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (stack, 0xffffffffffffee7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (stack, 0xffffffffffffee80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (stack, 0xffffffffffffee88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (stack, 0xffffffffffffee8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (stack, 0xffffffffffffee90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (stack, 0xffffffffffffee98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (stack, 0xffffffffffffeea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x5adb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1), (ram, 0xcbba8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x5adb20` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x5adb20` | **COPY** | `(unique, 0x10000d53, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 3719 | `0x5adb20` | **COPY** | `(unique, 0x10000d57, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 3720 | `0x5adb20` | **COPY** | `(unique, 0x10000d67, 4)` | `(ram, 0xcbbb70, 4)` | Direct copy/assignment of a value |
| 3721 | `0x5adb20` | **COPY** | `(unique, 0x10000d6b, 4)` | `(ram, 0xcbbb74, 4)` | Direct copy/assignment of a value |
| 3722 | `0x5adb20` | **COPY** | `(unique, 0x10000d6f, 4)` | `(ram, 0xcbbb78, 4)` | Direct copy/assignment of a value |
| 3723 | `0x5adb20` | **COPY** | `(unique, 0x10000d73, 4)` | `(ram, 0xcbbb7c, 4)` | Direct copy/assignment of a value |
| 3724 | `0x5adb20` | **COPY** | `(unique, 0x10000d77, 4)` | `(ram, 0xcbbb80, 4)` | Direct copy/assignment of a value |
| 3725 | `0x5adb20` | **COPY** | `(unique, 0x10000d7b, 4)` | `(ram, 0xcbbb84, 4)` | Direct copy/assignment of a value |
| 3726 | `0x5adb50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb74, 4)` | Floating-point subtraction |
| 3727 | `0x5adb60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb70, 4)` | Floating-point subtraction |
| 3728 | `0x5adb64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb78, 4)` | Floating-point subtraction |
| 3729 | `0x5adb68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6d0, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x5adb78` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3731 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5adb78` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(register, 0x5000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5adb78` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(register, 0x5020, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5adb78` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(register, 0x5040, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x5adb78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x5adb78` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x5adb78` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x5adb78` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5adb78` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5adb78` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5adb78` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5adb78` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5adb78` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5adb78` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5adb78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5adb78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5adb78` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5adb88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbba8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3784 | `0x5adb88` | **CBRANCH** | `` | `(ram, 0x5adcdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3785 | `0x5adb9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000d7f, 4), (unique, 0x10000d53, 4)` | Integer subtraction |
| 3786 | `0x5adba0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000d57, 4), (unique, 0x10000d53, 4)` | Integer subtraction |
| 3787 | `0x5adba8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000e64, 4)` | P-code operation |
| 3788 | `0x5adba8` | **CAST** | `(unique, 0x10000e64, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3789 | `0x5adbac` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 3790 | `0x5adbb0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 3791 | `0x5adbc0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3792 | `0x5adbc0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3793 | `0x5adbc0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10000d6b, 4), (register, 0x4800, 4)` | Floating-point addition |
| 3794 | `0x5adbc0` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(unique, 0x10000d6f, 4), (register, 0x4804, 4)` | Floating-point addition |
| 3795 | `0x5adbc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3796 | `0x5adbc8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x10000d67, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3797 | `0x5adbd0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x10000d73, 4), (stack, 0xfffffffffffff6d0, 4)` | Floating-point subtraction |
| 3798 | `0x5adbe8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x10000d77, 4), (stack, 0xfffffffffffff6d4, 4)` | Floating-point subtraction |
| 3799 | `0x5adbe8` | **FLOAT_SUB** | `(register, 0x5144, 4)` | `(unique, 0x10000d7b, 4), (stack, 0xfffffffffffff6d8, 4)` | Floating-point subtraction |
| 3800 | `0x5adbec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 3801 | `0x5adbec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3802 | `0x5adbf0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3803 | `0x5adbf4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point division |
| 3804 | `0x5adbf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 3805 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5adbf8` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5adbf8` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5adbf8` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5adbf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5adbf8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5adbf8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5adbf8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5adbf8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5adbf8` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5adbf8` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5adbf8` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5adbf8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5adc04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3858 | `0x5adc04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 3859 | `0x5adc18` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3860 | `0x5adc1c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3861 | `0x5adc1c` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x50a4, 4), (register, 0x5144, 4)` | Floating-point subtraction |
| 3862 | `0x5adc20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3863 | `0x5adc20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3864 | `0x5adc24` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3865 | `0x5adc24` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3866 | `0x5adc24` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x4800, 4)` | Floating-point addition |
| 3867 | `0x5adc24` | **FLOAT_ADD** | `(register, 0x5144, 4)` | `(register, 0x5144, 4), (register, 0x4804, 4)` | Floating-point addition |
| 3868 | `0x5adc28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3869 | `0x5adc2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3870 | `0x5adc2c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5144, 4)` | Floating-point subtraction |
| 3871 | `0x5adc34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3872 | `0x5adc34` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 3873 | `0x5adc38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3874 | `0x5adc38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3875 | `0x5adc40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 3876 | `0x5adc44` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3877 | `0x5adc48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985c78, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3878 | `0x5adc54` | **CBRANCH** | `` | `(ram, 0x5adcdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3879 | `0x5adc68` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x985c9c, 4)` | Floating-point less-than-or-equal |
| 3880 | `0x5adc68` | **CBRANCH** | `` | `(ram, 0x5adcdc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3881 | `0x5adc78` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x10000e68, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3882 | `0x5adc78` | **CBRANCH** | `` | `(ram, 0x5adcdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3883 | `0x5adc78` | **CAST** | `(unique, 0x10000e68, 4)` | `(ram, 0x985c48, 4)` | Type cast without changing bit representation |
| 3884 | `0x5adc88` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3885 | `0x5adc8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3886 | `0x5adc90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 3887 | `0x5adc94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff2d0, 8)` | Pointer subtraction or struct field offset access |
| 3888 | `0x5adca8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 3889 | `0x5adcbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 3890 | `0x5adcbc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5adcbc` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5adcbc` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5adcbc` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000d9b, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5140, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5adcbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5144, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5adcbc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5adcbc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5adcbc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5adcbc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5adcbc` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x5adcbc` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5adcbc` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5adcbc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5adcbc` | **COPY** | `(unique, 0x10000d9b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3940 | `0x5adcc8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3941 | `0x5adccc` | **CBRANCH** | `` | `(ram, 0x5adcec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3942 | `0x5adcd0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcbbb90, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3943 | `0x5adcd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbbb90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3944 | `0x5adcd8` | **CBRANCH** | `` | `(ram, 0x5adcfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3945 | `0x5adcd8` | **COPY** | `(unique, 0x10000d8b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 3946 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x985c54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x985c78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x985c9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5adcdc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5adcf0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 3975 | `0x5adcf4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xcbbb90, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 3976 | `0x5adcf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3977 | `0x5adcf4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xcbbb90, 4), (const, 0x1, 4)` | Integer addition |
| 3978 | `0x5adcf4` | **COPY** | `(unique, 0x10000d8f, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 3979 | `0x5adcf4` | **COPY** | `(unique, 0x10000d93, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 3980 | `0x5adcfc` | **MULTIEQUAL** | `(unique, 0x10000d97, 4)` | `(unique, 0x10000d8b, 4), (unique, 0x10000d8f, 4), (unique, 0x10000d93...` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5adcfc` | **COPY** | `(ram, 0xcbbb90, 4)` | `(unique, 0x10000d97, 4)` | Direct copy/assignment of a value |
| 3982 | `0x5add04` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3983 | `0x5add08` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3984 | `0x5add18` | **CALL** | `` | `(ram, 0x5c06ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3985 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb70, 4)` | `(ram, 0xcbbb70, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb74, 4)` | `(ram, 0xcbbb74, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb78, 4)` | `(ram, 0xcbbb78, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb7c, 4)` | `(ram, 0xcbbb7c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb80, 4)` | `(ram, 0xcbbb80, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb84, 4)` | `(ram, 0xcbbb84, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb88, 1)` | `(ram, 0xcbbb88, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb90, 4)` | `(ram, 0xcbbb90, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x5add18` | **INDIRECT** | `(ram, 0xcbbb98, 1)` | `(ram, 0xcbbb98, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffee78, 4)` | `(stack, 0xffffffffffffee78, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffee7c, 4)` | `(stack, 0xffffffffffffee7c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffee80, 4)` | `(stack, 0xffffffffffffee80, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffee88, 4)` | `(stack, 0xffffffffffffee88, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffee8c, 4)` | `(stack, 0xffffffffffffee8c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffee90, 4)` | `(stack, 0xffffffffffffee90, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffee98, 8)` | `(stack, 0xffffffffffffee98, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 8)` | `(stack, 0xffffffffffffeea8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5add18` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5add18` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x5add18` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5add18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x5add18` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5add18` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5add18` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5add18` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5add18` | **INDIRECT** | `(ram, 0x985c54, 4)` | `(ram, 0x985c54, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5add18` | **INDIRECT** | `(ram, 0x985c78, 4)` | `(ram, 0x985c78, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5add18` | **INDIRECT** | `(ram, 0x985c9c, 4)` | `(ram, 0x985c9c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5add18` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5add18` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5add18` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5add18` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5add18` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5add18` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5add18` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5add18` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5add18` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5add18` | **INDIRECT** | `(ram, 0xcbba8e, 1)` | `(ram, 0xcbba8e, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5add18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5add18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5add18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 157 | 16018 | 15861 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 2053 | 16160 | 14107 |
| lVar1 | (unique, 0x100008bd, 8) | ? | — | 1819 | 16237 | 14418 |
| lVar1 | (unique, 0x10000db7, 8) | ? | — | 16160 | 16728 | 568 |
| iVar2 | (unique, 0x10000d53, 4) | ? | — | 1180 | 16699 | 15519 |
| RVar9 | (unique, 0x10000d7b, 4) | ? | — | 1251 | 16709 | 15458 |
| uVar10 | (unique, 0x10000d7f, 4) | ? | — | 310 | 16710 | 16400 |
| RVar7 | (unique, 0x10000d73, 4) | ? | — | 1226 | 16707 | 15481 |
| RVar8 | (unique, 0x10000d77, 4) | ? | — | 1250 | 16708 | 15458 |
| RVar5 | (unique, 0x10000d5f, 4) | ? | — | 394 | 16702 | 16308 |
| RVar5 | (unique, 0x10000d6b, 4) | ? | — | 1212 | 16705 | 15493 |
| RVar6 | (unique, 0x10000d63, 4) | ? | — | 419 | 16703 | 16284 |
| RVar6 | (unique, 0x10000d6f, 4) | ? | — | 1213 | 16706 | 15493 |
| iVar3 | (unique, 0x10000d57, 4) | ? | — | 1182 | 16700 | 15518 |
| RVar4 | (unique, 0x10000d5b, 4) | ? | — | 374 | 16701 | 16327 |
| RVar4 | (unique, 0x10000d67, 4) | ? | — | 1219 | 16704 | 15485 |
| pCVar17 | (register, 0x40a0, 8) | ? | — | 660 | 16050 | 15390 |
| pCVar17 | (register, 0x40a0, 8) | ? | — | 803 | 16070 | 15267 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 711 | 16259 | 15548 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 854 | 16264 | 15410 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 1537 | 16741 | 15204 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 1826 | 16745 | 14919 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1596 | 16096 | 14500 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1643 | 16108 | 14465 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1652 | 16110 | 14458 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1885 | 16129 | 14244 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1932 | 16141 | 14209 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1941 | 16143 | 14202 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1634 | 3735 | 2101 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1607 | 3735 | 2128 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1625 | 3735 | 2110 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1923 | 3731 | 1808 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1896 | 3731 | 1835 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1914 | 3731 | 1817 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 4348 | 16051 | 11703 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 667 | 4348 | 3681 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 685 | 4348 | 3663 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 4345 | 16071 | 11726 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 810 | 4345 | 3535 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 828 | 4345 | 3517 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 4337 | 16092 | 11755 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1544 | 4337 | 2793 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1562 | 4337 | 2775 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 4331 | 16125 | 11794 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1833 | 4331 | 2498 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1851 | 4331 | 2480 |
| iVar13 | (register, 0x4000, 4) | ? | — | 377 | 384 | 7 |
| iVar14 | (register, 0x4000, 4) | ? | — | 397 | 398 | 1 |
| bVar11 | (unique, 0x10000434, 1) | ? | — | 16008 | 16012 | 4 |
| bVar11 | (register, 0x4000, 1) | ? | — | 716 | 721 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 859 | 864 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1588 | 1593 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1877 | 1882 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2010 | 2015 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2044 | 2049 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1459 | 1471 | 12 |
| bVar11 | (register, 0x4040, 1) | ? | — | 967 | 16007 | 15040 |
| bVar11 | (register, 0x4040, 1) | ? | — | 16007 | 16013 | 6 |
| bVar11 | (register, 0x4040, 1) | ? | — | 2099 | 16008 | 13909 |
| bVar11 | (register, 0x4040, 1) | ? | — | 16008 | 16011 | 3 |
| bVar11 | (register, 0x4040, 1) | ? | — | 16008 | 16010 | 2 |
| iVar12 | (unique, 0x10000d8b, 4) | ? | — | 9986 | 16713 | 6727 |
| iVar12 | (unique, 0x10000d8f, 4) | ? | — | 9986 | 16714 | 6728 |
| iVar12 | (unique, 0x10000d93, 4) | ? | — | 9986 | 16715 | 6729 |
| iVar12 | (unique, 0x10000d97, 4) | ? | — | 9986 | 16716 | 6730 |
| iVar12 | (register, 0x4000, 4) | ? | — | 188 | 189 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 225 | 226 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 344 | 358 | 14 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1662 | 1669 | 7 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1951 | 1958 | 7 |
| fVar25 | (unique, 0x176400, 4) | ? | — | 1218 | 1219 | 1 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1654 | 1659 | 5 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1943 | 1948 | 5 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1347 | 9265 | 7918 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1508 | 9307 | 7799 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1305 | 16717 | 15412 |
| fVar26 | (register, 0x5100, 4) | ? | — | 1226 | 1305 | 79 |
| fVar23 | (register, 0x4804, 4) | ? | — | 1211 | 1213 | 2 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1268 | 1278 | 10 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1279 | 1308 | 29 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 744 | 4797 | 4053 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 887 | 4772 | 3885 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 2073 | 4767 | 2694 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 887 | 16285 | 15398 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 782 | 4772 | 3990 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 2073 | 16728 | 14655 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 925 | 4767 | 3842 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 744 | 16301 | 15557 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 646 | 4797 | 4151 |
| fVar22 | (register, 0x4800, 4) | ? | — | 1210 | 1212 | 2 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1645 | 1660 | 15 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1934 | 1949 | 15 |
| local_1178 | (unique, 0x100008ef, 4) | ? | — | 11134 | 16173 | 5039 |
| local_1178 | (register, 0x5020, 4) | ? | — | 482 | 11115 | 10633 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11107 | 11107 | 0 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11107 | 11182 | 75 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11108 | 11182 | 74 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11109 | 11182 | 73 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11110 | 11182 | 72 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11110 | 11181 | 71 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11111 | 11181 | 70 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11173 | 11181 | 8 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11115 | 11116 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11116 | 11180 | 64 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11117 | 11179 | 62 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11117 | 11118 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11118 | 11177 | 59 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11119 | 11177 | 58 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11119 | 11166 | 47 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11150 | 11166 | 16 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11166 | 11180 | 14 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11175 | 11180 | 5 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11120 | 11175 | 55 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11120 | 11121 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11121 | 11174 | 53 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11122 | 11174 | 52 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11122 | 11165 | 43 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11151 | 11165 | 14 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11165 | 11176 | 11 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11169 | 11176 | 7 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11123 | 11124 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11124 | 11168 | 44 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11125 | 11168 | 43 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11125 | 11162 | 37 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11126 | 11164 | 38 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11127 | 11128 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11128 | 11164 | 36 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11129 | 11164 | 35 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11129 | 11130 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11130 | 11131 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11131 | 11132 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11132 | 11133 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11133 | 16173 | 5040 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11134 | 11135 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11135 | 11161 | 26 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11136 | 11161 | 25 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11136 | 11158 | 22 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11137 | 11160 | 23 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11138 | 11139 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11139 | 11160 | 21 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11140 | 11160 | 20 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11140 | 11141 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11141 | 11142 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11142 | 11143 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11143 | 11144 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11144 | 11158 | 14 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11145 | 11159 | 14 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11158 | 16173 | 5015 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11159 | 11162 | 3 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11159 | 11173 | 14 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11123 | 11173 | 50 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11146 | 11173 | 27 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11146 | 11147 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11147 | 11148 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11148 | 11149 | 1 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | ? | — | 11149 | 11149 | 0 |
| sVar19 | (unique, 0x10000d9f, 2) | ? | — | 14415 | 16718 | 2303 |
| sVar19 | (unique, 0x10000da1, 2) | ? | — | 14415 | 16719 | 2304 |
| sVar19 | (unique, 0x10000da3, 2) | ? | — | 14415 | 16720 | 2305 |
| sVar19 | (unique, 0x10000da5, 2) | ? | — | 14415 | 16721 | 2306 |
| sVar19 | (register, 0x40a8, 2) | ? | — | 916 | 14416 | 13500 |
| sVar19 | (register, 0x40a8, 2) | ? | — | 14416 | 14417 | 1 |
| sVar19 | (register, 0x40a8, 2) | ? | — | 730 | 16720 | 15990 |
| sVar19 | (register, 0x40a8, 2) | ? | — | 14413 | 14418 | 5 |
| sVar19 | (register, 0x40a8, 2) | ? | — | 14413 | 14416 | 3 |
| local_1188 | (unique, 0x100008e3, 4) | ? | — | 10906 | 16170 | 5264 |
| local_1188 | (register, 0x5000, 4) | ? | — | 567 | 10888 | 10321 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10879 | 10879 | 0 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10879 | 10954 | 75 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10880 | 10954 | 74 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10881 | 10954 | 73 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10882 | 10954 | 72 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10882 | 10953 | 71 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10883 | 10953 | 70 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10945 | 10953 | 8 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10888 | 10952 | 64 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10889 | 10951 | 62 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10889 | 10890 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10890 | 10949 | 59 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10891 | 10949 | 58 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10891 | 10938 | 47 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10922 | 10938 | 16 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10938 | 10952 | 14 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10947 | 10952 | 5 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10892 | 10947 | 55 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10892 | 10893 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10893 | 10946 | 53 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10894 | 10946 | 52 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10894 | 10937 | 43 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10923 | 10937 | 14 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10937 | 10948 | 11 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10941 | 10948 | 7 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10895 | 10896 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10896 | 10940 | 44 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10897 | 10940 | 43 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10897 | 10934 | 37 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10898 | 10936 | 38 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10899 | 10900 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10900 | 10936 | 36 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10901 | 10936 | 35 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10901 | 10902 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10902 | 10903 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10903 | 10904 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10904 | 10905 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10905 | 16170 | 5265 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10906 | 10907 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10907 | 10933 | 26 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10908 | 10933 | 25 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10908 | 10930 | 22 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10909 | 10932 | 23 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10910 | 10911 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10911 | 10932 | 21 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10912 | 10932 | 20 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10912 | 10913 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10913 | 10914 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10914 | 10915 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10915 | 10916 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10916 | 10930 | 14 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10917 | 10931 | 14 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10930 | 16170 | 5240 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10931 | 10934 | 3 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10931 | 10945 | 14 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10895 | 10945 | 50 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10918 | 10945 | 27 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10918 | 10919 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10919 | 10920 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10920 | 10921 | 1 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | ? | — | 10921 | 10921 | 0 |
| sVar20 | (unique, 0x10000da7, 2) | ? | — | 14428 | 16722 | 2294 |
| sVar20 | (unique, 0x10000da9, 2) | ? | — | 14428 | 16723 | 2295 |
| sVar20 | (unique, 0x10000dab, 2) | ? | — | 14428 | 16724 | 2296 |
| sVar20 | (unique, 0x10000dad, 2) | ? | — | 14428 | 16725 | 2297 |
| sVar20 | (register, 0x40c0, 2) | ? | — | 929 | 14429 | 13500 |
| sVar20 | (register, 0x40c0, 2) | ? | — | 14429 | 14430 | 1 |
| sVar20 | (register, 0x40c0, 2) | ? | — | 873 | 16724 | 15851 |
| sVar20 | (register, 0x40c0, 2) | ? | — | 14426 | 14431 | 5 |
| sVar20 | (register, 0x40c0, 2) | ? | — | 14426 | 14429 | 3 |
| local_1158 | (unique, 0x10000907, 8) | ? | — | 11524 | 16178 | 4654 |
| local_1158 | (register, 0x4040, 8) | ? | — | 11517 | 16685 | 5168 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11497 | 11497 | 0 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11497 | 11572 | 75 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11498 | 11572 | 74 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11499 | 11572 | 73 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11500 | 11572 | 72 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11500 | 11571 | 71 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11501 | 11571 | 70 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11502 | 11571 | 69 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11502 | 11503 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11503 | 11504 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11504 | 11505 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11505 | 11506 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11506 | 11570 | 64 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11507 | 11569 | 62 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11507 | 11508 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11508 | 11567 | 59 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11509 | 11567 | 58 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11509 | 11556 | 47 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11540 | 11556 | 16 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11556 | 11570 | 14 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11565 | 11570 | 5 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11510 | 11565 | 55 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11510 | 11511 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11511 | 11564 | 53 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11512 | 11564 | 52 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11512 | 11555 | 43 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11541 | 11555 | 14 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11555 | 11566 | 11 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11559 | 11566 | 7 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11513 | 11514 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11514 | 11558 | 44 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11515 | 11558 | 43 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11515 | 11552 | 37 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11516 | 11516 | 0 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11517 | 11518 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11518 | 11554 | 36 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11519 | 11554 | 35 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11519 | 11519 | 0 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11496 | 11520 | 24 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11520 | 11521 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11521 | 11522 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11491 | 11523 | 32 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11523 | 16178 | 4655 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11524 | 11525 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11525 | 11551 | 26 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11526 | 11551 | 25 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11526 | 11548 | 22 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11527 | 11550 | 23 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11528 | 11529 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11529 | 11550 | 21 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11530 | 11550 | 20 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11530 | 11531 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11531 | 11532 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11532 | 11533 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11533 | 11534 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11534 | 11548 | 14 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11535 | 12487 | 952 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11548 | 16178 | 4630 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11549 | 11552 | 3 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11549 | 11563 | 14 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11513 | 11563 | 50 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11536 | 11563 | 27 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11536 | 11537 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11537 | 11538 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11538 | 11539 | 1 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | ? | — | 11539 | 11539 | 0 |
| local_1168 | (unique, 0x100008fb, 8) | ? | — | 11366 | 16176 | 4810 |
| local_1168 | (register, 0x4040, 8) | ? | — | 11370 | 16696 | 5326 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11339 | 11339 | 0 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11339 | 11414 | 75 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11340 | 11414 | 74 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11341 | 11414 | 73 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11342 | 11414 | 72 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11342 | 11413 | 71 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11343 | 11413 | 70 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11344 | 11413 | 69 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11344 | 11345 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11345 | 11346 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11346 | 11347 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11347 | 11348 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11348 | 11412 | 64 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11349 | 11411 | 62 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11349 | 11350 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11350 | 11409 | 59 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11351 | 11409 | 58 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11351 | 11398 | 47 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11382 | 11398 | 16 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11398 | 11412 | 14 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11407 | 11412 | 5 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11352 | 11407 | 55 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11352 | 11353 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11353 | 11406 | 53 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11354 | 11406 | 52 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11354 | 11397 | 43 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11383 | 11397 | 14 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11397 | 11408 | 11 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11401 | 11408 | 7 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11355 | 11356 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11356 | 11400 | 44 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11357 | 11400 | 43 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11357 | 11394 | 37 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11358 | 11396 | 38 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11359 | 11360 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11360 | 11396 | 36 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11361 | 11396 | 35 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11361 | 11362 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11362 | 11363 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11363 | 11364 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11364 | 11365 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11365 | 16176 | 4811 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11366 | 11367 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11367 | 11393 | 26 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11368 | 11393 | 25 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11368 | 11390 | 22 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11369 | 11369 | 0 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11370 | 11371 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11371 | 11392 | 21 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11372 | 11392 | 20 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11372 | 11372 | 0 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11338 | 11373 | 35 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11373 | 11374 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11374 | 11375 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11375 | 11376 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11376 | 11390 | 14 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 9576 | 11391 | 1815 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11390 | 16176 | 4786 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11391 | 11394 | 3 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11391 | 11405 | 14 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11355 | 11405 | 50 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11378 | 11405 | 27 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11378 | 11379 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11379 | 11380 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11380 | 11381 | 1 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | ? | — | 11381 | 11381 | 0 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1634 | 11496 | 9862 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1923 | 11338 | 9415 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11877 | 11877 | 0 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11877 | 11952 | 75 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11878 | 11952 | 74 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11879 | 11952 | 73 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11880 | 11952 | 72 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11880 | 11951 | 71 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11881 | 11951 | 70 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11882 | 11951 | 69 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11882 | 11883 | 1 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11883 | 11884 | 1 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11884 | 11885 | 1 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11885 | 11886 | 1 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11886 | 11950 | 64 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11887 | 11949 | 62 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11887 | 11888 | 1 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11888 | 11947 | 59 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11889 | 11947 | 58 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11889 | 11936 | 47 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11920 | 11936 | 16 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11936 | 11950 | 14 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 773 | 11950 | 11177 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11890 | 11945 | 55 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11890 | 11891 | 1 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11891 | 11944 | 53 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11892 | 11944 | 52 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11892 | 11935 | 43 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 11921 | 11935 | 14 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | ? | — | 883 | 11945 | 11062 |
| fVar27 | (register, 0x5140, 4) | ? | — | 1250 | 1309 | 59 |
| fVar28 | (register, 0x5144, 4) | ? | — | 1251 | 1310 | 59 |
| local_1148 | (unique, 0x100008b0, 4) | ? | — | 11676 | 16156 | 4480 |
| local_1148 | (register, 0x5000, 4) | ? | — | 1780 | 16156 | 14376 |
| local_1148 | (register, 0x5020, 4) | ? | — | 1735 | 11675 | 9940 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11649 | 11649 | 0 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11649 | 11724 | 75 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11650 | 11724 | 74 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11651 | 11724 | 73 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11652 | 11724 | 72 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11652 | 11723 | 71 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11653 | 11723 | 70 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11654 | 11723 | 69 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11654 | 11655 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11655 | 11656 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11656 | 11657 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11657 | 11658 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11658 | 11722 | 64 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11659 | 11721 | 62 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11659 | 11660 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11660 | 11719 | 59 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11661 | 11719 | 58 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11661 | 11708 | 47 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11692 | 11708 | 16 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11708 | 11722 | 14 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11717 | 11722 | 5 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11662 | 11717 | 55 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11662 | 11663 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11663 | 11716 | 53 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11664 | 11716 | 52 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11664 | 11707 | 43 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11693 | 11707 | 14 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11707 | 11718 | 11 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11711 | 11718 | 7 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11665 | 11666 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11666 | 11710 | 44 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11667 | 11710 | 43 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11667 | 11704 | 37 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11668 | 11706 | 38 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11669 | 11670 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11670 | 11706 | 36 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11671 | 11706 | 35 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11671 | 11672 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11672 | 11673 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11673 | 11674 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11674 | 11674 | 0 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 1780 | 11675 | 9895 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11676 | 11677 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11677 | 11703 | 26 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11678 | 11703 | 25 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11678 | 11700 | 22 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11679 | 11702 | 23 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11680 | 11681 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11681 | 11702 | 21 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11682 | 11702 | 20 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11682 | 11683 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11683 | 11684 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11684 | 11685 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11685 | 11686 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11686 | 11700 | 14 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11687 | 11701 | 14 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11700 | 16156 | 4456 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11701 | 11704 | 3 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11701 | 11715 | 14 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11665 | 11715 | 50 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11688 | 11715 | 27 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11688 | 11689 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11689 | 11690 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11690 | 11691 | 1 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | ? | — | 11691 | 11691 | 0 |
| local_930 | (register, 0x5000, 4) | ? | — | 1125 | 12068 | 10943 |
| local_930 | (stack, 0xfffffffffffff6d0, 4) | ? | — | 1218 | 12069 | 10851 |
| local_930 | (stack, 0xfffffffffffff6d0, 4) | ? | — | 12069 | 12070 | 1 |
| local_930 | (stack, 0xfffffffffffff6d0, 4) | ? | — | 12070 | 12071 | 1 |
| local_930 | (stack, 0xfffffffffffff6d0, 4) | ? | — | 12071 | 12071 | 0 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11953 | 11953 | 0 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11953 | 12028 | 75 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11954 | 12028 | 74 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11955 | 12028 | 73 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11956 | 12028 | 72 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11956 | 12027 | 71 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11957 | 12027 | 70 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11958 | 12027 | 69 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11958 | 11959 | 1 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11959 | 11960 | 1 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11960 | 11961 | 1 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11961 | 11962 | 1 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 637 | 12025 | 11388 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11963 | 12025 | 62 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11963 | 11964 | 1 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11964 | 12023 | 59 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11965 | 12023 | 58 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11965 | 12012 | 47 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 11996 | 12012 | 16 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | ? | — | 740 | 12025 | 11285 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 12258 | 12258 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 12258 | 12333 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| bCheckValid | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x100008bd, 8) | 0x5ad91c | INT_SLESS@0x5ad91c, INT_ADD@0x5ad924, INT_ADD@0x5ada48 |
| pCVar16 | (register, 0x4000, 8) | 0x5ad878 | CALL@0x5ad87c |
| pCVar16 | (register, 0x4000, 8) | 0x5ad9a4 | CALL@0x5ad9a8 |
| pCVar16 | (register, 0x4040, 8) | 0x5ad6dc | PTRSUB@0x5ad6dc |
| pCVar16 | (register, 0x4040, 8) | 0x5ad774 | PTRSUB@0x5ad774 |
| pCVar16 | (register, 0x4040, 8) | 0x5ad828 | PTRSUB@0x5ad828 |
| pCVar16 | (register, 0x4040, 8) | 0x5ad954 | PTRSUB@0x5ad954 |
| bVar11 | (register, 0x4040, 1) | 0x5adaa8 | CBRANCH@0x5adaa8 |
| bVar11 | (register, 0x4040, 1) | 0x5ada58 | MULTIEQUAL@0x5adaa8, CBRANCH@0x5adac8 |
| iVar12 | (unique, 0x10000d97, 4) | 0x5adcfc | COPY@0x5adcfc |
| lVar21 | (register, 0x40b0, 8) | 0x5ad744 | INT_MULT@0x5ad744, INT_MULT@0x5ad780, INT_ADD@0x5ad7a4 |
| lVar21 | (register, 0x40b0, 8) | 0x5adaa8 | PTRADD@0x5ad7f8, COPY@0x5ad91c, INT_ADD@0x5ada58 |
| lVar21 | (register, 0x40c0, 8) | 0x5ad6ac | INT_MULT@0x5ad6ac, INT_MULT@0x5ad6e8, INT_ADD@0x5ad70c |
| local_1178 | (unique, 0x100008ef, 4) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad4e4 | MULTIEQUAL@0x5adb20 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_1178 | (stack, 0xffffffffffffee88, 4) | 0x5adb20 | INDIRECT@0x5adb78 |
| sVar19 | (register, 0x40a8, 2) | 0x5ad720 | INT_SLESS@0x5ad7c0, INT_SEXT@0x5ad7d8 |
| sVar19 | (register, 0x40a8, 2) | 0x5ad6ac | COPY@0x5ad6b8, COPY@0x5ad6e4, COPY@0x5ad6f4, INT_ADD@0x5ad6f8, INT_SEXT@0x5ad6fc |
| sVar19 | (register, 0x40a8, 2) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_1188 | (unique, 0x100008e3, 4) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad4e4 | MULTIEQUAL@0x5adb20 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_1188 | (stack, 0xffffffffffffee78, 4) | 0x5adb20 | INDIRECT@0x5adb78 |
| sVar20 | (register, 0x40c0, 2) | 0x5ad7b8 | INT_SEXT@0x5ad7d4 |
| sVar20 | (register, 0x40c0, 2) | 0x5ad744 | COPY@0x5ad750, COPY@0x5ad77c, COPY@0x5ad78c, INT_ADD@0x5ad790, INT_SEXT@0x5ad794 |
| sVar20 | (register, 0x40c0, 2) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1158 | (unique, 0x10000907, 8) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad4e4 | INDIRECT@0x5ad57c, MULTIEQUAL@0x5adb20 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_1158 | (stack, 0xffffffffffffeea8, 8) | 0x5adb20 | INDIRECT@0x5adb78 |
| local_1168 | (unique, 0x100008fb, 8) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad4e4 | INDIRECT@0x5ad57c, MULTIEQUAL@0x5adb20 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_1168 | (stack, 0xffffffffffffee98, 8) | 0x5adb20 | INDIRECT@0x5adb78 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad4e4 | INDIRECT@0x5ad57c |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad720 | INT_SLESS@0x5ad728, MULTIEQUAL@0x5ad744 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_1138 | (stack, 0xffffffffffffeec8, 2) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, INT_SEXT@0x5ad7a0 |
| local_1148 | (unique, 0x100008b0, 4) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad4e4 | INDIRECT@0x5ad57c, MULTIEQUAL@0x5adb20 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_1148 | (stack, 0xffffffffffffeeb8, 4) | 0x5adb20 | INDIRECT@0x5adb78 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | 0x5ad4e4 | INDIRECT@0x5ad57c |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_1134 | (stack, 0xffffffffffffeecc, 2) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, INT_SEXT@0x5ad708 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5ad4e4 | INDIRECT@0x5ad57c |
| local_98 | (unique, 0x1000092b, 8) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad4e4 | INDIRECT@0x5ad57c, MULTIEQUAL@0x5adb20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5adb20 | INDIRECT@0x5adb78 |
| local_b0 | (unique, 0x1000091f, 4) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad4e4 | INDIRECT@0x5ad57c, MULTIEQUAL@0x5adb20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5adb20 | INDIRECT@0x5adb78 |
| local_c0 | (unique, 0x10000913, 4) | 0x5ad91c | INDIRECT@0x5ad940, MULTIEQUAL@0x5ad954, MULTIEQUAL@0x5ada48, MULTIEQUAL@0x5ada54 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad4ac | INDIRECT@0x5ad4c4, MULTIEQUAL@0x5ad4e4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad4e4 | INDIRECT@0x5ad57c, MULTIEQUAL@0x5adb20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad6ac | INDIRECT@0x5ad6c8, MULTIEQUAL@0x5ad6dc, MULTIEQUAL@0x5ad708 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad6dc | INDIRECT@0x5ad6f0, MULTIEQUAL@0x5ad708 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad708 | MULTIEQUAL@0x5ad6ac, MULTIEQUAL@0x5ad720 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad720 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad744 | INDIRECT@0x5ad760, MULTIEQUAL@0x5ad774, MULTIEQUAL@0x5ad7a0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad774 | INDIRECT@0x5ad788, MULTIEQUAL@0x5ad7a0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad7a0 | MULTIEQUAL@0x5ad744, MULTIEQUAL@0x5ad7b8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad7b8 | MULTIEQUAL@0x5adaa8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad828 | INDIRECT@0x5ad838, MULTIEQUAL@0x5ada54 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad878 | INDIRECT@0x5ad87c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad954 | INDIRECT@0x5ad964, MULTIEQUAL@0x5ada48 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ad9a4 | INDIRECT@0x5ad9a8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ada48 | MULTIEQUAL@0x5ad91c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ada54 | MULTIEQUAL@0x5ada58 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ada58 | MULTIEQUAL@0x5adaa8, MULTIEQUAL@0x5adb20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5adaa8 | INDIRECT@0x5ad814, MULTIEQUAL@0x5ad828, MULTIEQUAL@0x5ada58, MULTIEQUAL@0x5adb20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5adb20 | INDIRECT@0x5adb78 |

### SSA Def-Use Graph

Nodes: 706 | Edges: 1767

## Decompiler AST

Nodes: 8137 | Edges: 8136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ad3cc | — |
| block_1 | BlockNode | B1 | 0x5adad8 | — |
| block_2 | BlockNode | B2 | 0x5ad414 | — |
| block_3 | BlockNode | B3 | 0x5adad8 | — |
| block_4 | BlockNode | B4 | 0x5ad424 | — |
| block_5 | BlockNode | B5 | 0x5ad490 | — |
| block_6 | BlockNode | B6 | 0x5ad4a0 | — |
| block_7 | BlockNode | B7 | 0x5ad4ac | — |
| block_8 | BlockNode | B8 | 0x5ad4bc | — |
| block_9 | BlockNode | B9 | 0x5ad4cc | — |
| block_10 | BlockNode | B10 | 0x5ad4e4 | — |
| block_11 | BlockNode | B11 | 0x5ad4f8 | — |
| block_12 | BlockNode | B12 | 0x5ad51c | — |
| block_13 | BlockNode | B13 | 0x5ad71c | — |
| block_14 | BlockNode | B14 | 0x5ad698 | — |
| block_15 | BlockNode | B15 | 0x5ad6ac | — |
| block_16 | BlockNode | B16 | 0x5ad6bc | — |
| block_17 | BlockNode | B17 | 0x5ad6c4 | — |
| block_18 | BlockNode | B18 | 0x5ad6dc | — |
| block_19 | BlockNode | B19 | 0x5ad6e8 | — |
| block_20 | BlockNode | B20 | 0x5ad6f8 | — |
| block_21 | BlockNode | B21 | 0x5ad708 | — |
| block_22 | BlockNode | B22 | 0x5ad720 | — |
| block_23 | BlockNode | B23 | 0x5ad7b4 | — |
| block_24 | BlockNode | B24 | 0x5ad72c | — |
| block_25 | BlockNode | B25 | 0x5ad744 | — |
| block_26 | BlockNode | B26 | 0x5ad754 | — |
| block_27 | BlockNode | B27 | 0x5ad75c | — |
| block_28 | BlockNode | B28 | 0x5ad774 | — |
| block_29 | BlockNode | B29 | 0x5ad780 | — |
| block_30 | BlockNode | B30 | 0x5ad790 | — |
| block_31 | BlockNode | B31 | 0x5ad7a0 | — |
| block_32 | BlockNode | B32 | 0x5ad7b8 | — |
| block_33 | BlockNode | B33 | 0x5ad7c4 | — |
| block_34 | BlockNode | B34 | 0x5adaa8 | — |
| block_35 | BlockNode | B35 | 0x5ad7f8 | — |
| block_36 | BlockNode | B36 | 0x5ad808 | — |
| block_37 | BlockNode | B37 | 0x5ad810 | — |
| block_38 | BlockNode | B38 | 0x5ad828 | — |
| block_39 | BlockNode | B39 | 0x5ad834 | — |
| block_40 | BlockNode | B40 | 0x5ad840 | — |
| block_41 | BlockNode | B41 | 0x5ad860 | — |
| block_42 | BlockNode | B42 | 0x5ad878 | — |
| block_43 | BlockNode | B43 | 0x5ad91c | — |
| block_44 | BlockNode | B44 | 0x5ad924 | — |
| block_45 | BlockNode | B45 | 0x5ad934 | — |
| block_46 | BlockNode | B46 | 0x5ad93c | — |
| block_47 | BlockNode | B47 | 0x5ad954 | — |
| block_48 | BlockNode | B48 | 0x5ad960 | — |
| block_49 | BlockNode | B49 | 0x5ad96c | — |
| block_50 | BlockNode | B50 | 0x5ad98c | — |
| block_51 | BlockNode | B51 | 0x5ad9a4 | — |
| block_52 | BlockNode | B52 | 0x5ada1c | — |
| block_53 | BlockNode | B53 | 0x5ada68 | — |
| block_54 | BlockNode | B54 | 0x5ada48 | — |
| block_55 | BlockNode | B55 | 0x5ada54 | — |
| block_56 | BlockNode | B56 | 0x5ada58 | — |
| block_57 | BlockNode | B57 | 0x5ada64 | — |
| block_58 | BlockNode | B58 | 0x5adad8 | — |
| block_59 | BlockNode | B59 | 0x5adb20 | — |
| block_60 | BlockNode | B60 | 0x5adb8c | — |
| block_61 | BlockNode | B61 | 0x5adc58 | — |
| block_62 | BlockNode | B62 | 0x5adc6c | — |
| block_63 | BlockNode | B63 | 0x5adc7c | — |
| block_64 | BlockNode | B64 | 0x5adcec | — |
| block_65 | BlockNode | B65 | 0x5adcf4 | — |
| block_66 | BlockNode | B66 | 0x5adcd0 | — |
| block_67 | BlockNode | B67 | 0x5adadc | — |
| block_68 | BlockNode | B68 | 0x5adadc | — |
| block_69 | BlockNode | B69 | 0x5adadc | — |
| stmt_0 | StmtNode | assignment | 0x5ad408 | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5ad40c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ad40c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ad410 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ad410 | 4 |
| expr_9 | ExprNode | None (ram, 0x5adad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5ad414 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ad414 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ad418 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000dbf, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ad418 | 8 |
| expr_17 | ExprNode | (unique, 0x10000dbf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ad41c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5ad420 | 10 |
| expr_21 | ExprNode | None (ram, 0x5adad8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ad430 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ad434 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ad438 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ad43c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ad440 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ad444 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ad448 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ad44c | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ad450 | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ad454 | 20 |
| expr_41 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ad458 | 21 |
| expr_43 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ad45c | 22 |
| expr_45 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5ad470 | 23 |
| expr_47 | ExprNode | None (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x5ad470 | 24 |
| expr_49 | ExprNode | (ram, 0xcbbb70, 4) (ram, 0xcbbb70, 4), (const, 0x9d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ad470 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbb74, 4) (ram, 0xcbbb74, 4), (const, 0x9d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ad470 | 26 |
| expr_53 | ExprNode | (ram, 0xcbbb78, 4) (ram, 0xcbbb78, 4), (const, 0x9d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ad470 | 27 |
| expr_55 | ExprNode | (ram, 0xcbbb7c, 4) (ram, 0xcbbb7c, 4), (const, 0x9d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ad470 | 28 |
| expr_57 | ExprNode | (ram, 0xcbbb80, 4) (ram, 0xcbbb80, 4), (const, 0x9d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ad470 | 29 |
| expr_59 | ExprNode | (ram, 0xcbbb84, 4) (ram, 0xcbbb84, 4), (const, 0x9d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ad470 | 30 |
| expr_61 | ExprNode | (ram, 0xcbbb88, 1) (ram, 0xcbbb88, 1), (const, 0x9d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ad470 | 31 |
| expr_63 | ExprNode | (ram, 0xcbbb90, 4) (ram, 0xcbbb90, 4), (const, 0x9d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ad470 | 32 |
| expr_65 | ExprNode | (ram, 0xcbbb98, 1) (ram, 0xcbbb98, 1), (const, 0x9d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ad470 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffee78, 4) (stack, 0xffffffffffffee78, 4), (const, 0x9d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ad470 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffee7c, 4) (stack, 0xffffffffffffee7c, 4), (const, 0x9d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ad470 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffee80, 4) (stack, 0xffffffffffffee80, 4), (const, 0x9d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ad470 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffee88, 4) (stack, 0xffffffffffffee88, 4), (const, 0x9d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ad470 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffee8c, 4) (stack, 0xffffffffffffee8c, 4), (const, 0x9d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ad470 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffee90, 4) (stack, 0xffffffffffffee90, 4), (const, 0x9d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ad470 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffee98, 8) (stack, 0xffffffffffffee98, 8), (const, 0x9d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ad470 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffeea0, 4) (stack, 0xffffffffffffeea0, 4), (const, 0x9d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ad470 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffeea8, 8) (stack, 0xffffffffffffeea8, 8), (const, 0x9d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ad470 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffeeb0, 4) (stack, 0xffffffffffffeeb0, 4), (const, 0x9d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ad470 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffeeb8, 4) (stack, 0xffffffffffffeeb8, 4), (const, 0x9d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ad470 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffeebc, 4) (stack, 0xffffffffffffeebc, 4), (const, 0x9d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ad470 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffeec0, 4) (stack, 0xffffffffffffeec0, 4), (const, 0x9d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ad470 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffeec8, 2) (stack, 0xffffffffffffeec8, 2), (const, 0x9d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ad470 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffeecc, 2) (stack, 0xffffffffffffeecc, 2), (const, 0x9d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ad470 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x9d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ad470 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x9d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ad470 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x9d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ad470 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x9d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ad470 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x9d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ad470 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x9d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ad470 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ad470 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ad470 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ad470 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x9d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ad470 | 58 |
| expr_117 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x9d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ad470 | 59 |
| expr_119 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x9d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ad470 | 60 |
| expr_121 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x9d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ad470 | 61 |
| expr_123 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ad470 | 62 |
| expr_125 | ExprNode | (ram, 0x985c54, 4) (ram, 0x985c54, 4), (const, 0x9d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ad470 | 63 |
| expr_127 | ExprNode | (ram, 0x985c78, 4) (ram, 0x985c78, 4), (const, 0x9d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ad470 | 64 |
| expr_129 | ExprNode | (ram, 0x985c9c, 4) (ram, 0x985c9c, 4), (const, 0x9d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ad470 | 65 |
| expr_131 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ad470 | 66 |
| expr_133 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ad470 | 67 |
| expr_135 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0x9d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ad470 | 68 |
| expr_137 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0x9d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ad470 | 69 |
| expr_139 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ad470 | 70 |
| expr_141 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0x9d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ad470 | 71 |
| expr_143 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0x9d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ad470 | 72 |
| expr_145 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0x9d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ad470 | 73 |
| expr_147 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x9d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ad470 | 74 |
| expr_149 | ExprNode | (ram, 0xcbba8e, 1) (ram, 0xcbba8e, 1), (const, 0x9d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ad470 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ad470 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ad470 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ad470 | 78 |
| expr_157 | ExprNode | (unique, 0x10000d7f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ad48c | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000372, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x5ad48c | 80 |
| expr_161 | ExprNode | None (ram, 0x5ad4ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ad48c | 81 |
| expr_163 | ExprNode | (unique, 0x10000372, 1) (ram, 0xcbbb88, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | call | 0x5ad498 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000440, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ad498 | 83 |
| expr_167 | ExprNode | (ram, 0xcbbb70, 4) (ram, 0xcbbb70, 4), (const, 0xbc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ad498 | 84 |
| expr_169 | ExprNode | (ram, 0xcbbb74, 4) (ram, 0xcbbb74, 4), (const, 0xbc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ad498 | 85 |
| expr_171 | ExprNode | (ram, 0xcbbb78, 4) (ram, 0xcbbb78, 4), (const, 0xbc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ad498 | 86 |
| expr_173 | ExprNode | (ram, 0xcbbb7c, 4) (ram, 0xcbbb7c, 4), (const, 0xbc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ad498 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbb80, 4) (ram, 0xcbbb80, 4), (const, 0xbc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ad498 | 88 |
| expr_177 | ExprNode | (ram, 0xcbbb84, 4) (ram, 0xcbbb84, 4), (const, 0xbc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ad498 | 89 |
| expr_179 | ExprNode | (ram, 0xcbbb88, 1) (ram, 0xcbbb88, 1), (const, 0xbc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ad498 | 90 |
| expr_181 | ExprNode | (ram, 0xcbbb90, 4) (ram, 0xcbbb90, 4), (const, 0xbc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ad498 | 91 |
| expr_183 | ExprNode | (ram, 0xcbbb98, 1) (ram, 0xcbbb98, 1), (const, 0xbc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ad498 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffee78, 4) (stack, 0xffffffffffffee78, 4), (const, 0xbc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ad498 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffee7c, 4) (stack, 0xffffffffffffee7c, 4), (const, 0xbc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ad498 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffee80, 4) (stack, 0xffffffffffffee80, 4), (const, 0xbc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ad498 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffee88, 4) (stack, 0xffffffffffffee88, 4), (const, 0xbc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ad498 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffee8c, 4) (stack, 0xffffffffffffee8c, 4), (const, 0xbc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ad498 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffee90, 4) (stack, 0xffffffffffffee90, 4), (const, 0xbc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ad498 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffee98, 8) (stack, 0xffffffffffffee98, 8), (const, 0xbc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ad498 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffeea0, 4) (stack, 0xffffffffffffeea0, 4), (const, 0xbc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ad498 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffeea8, 8) (stack, 0xffffffffffffeea8, 8), (const, 0xbc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ad498 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffeeb0, 4) (stack, 0xffffffffffffeeb0, 4), (const, 0xbc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ad498 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffeeb8, 4) (stack, 0xffffffffffffeeb8, 4), (const, 0xbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ad498 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffeebc, 4) (stack, 0xffffffffffffeebc, 4), (const, 0xbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ad498 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffeec0, 4) (stack, 0xffffffffffffeec0, 4), (const, 0xbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ad498 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffeec8, 2) (stack, 0xffffffffffffeec8, 2), (const, 0xbc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ad498 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffeecc, 2) (stack, 0xffffffffffffeecc, 2), (const, 0xbc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ad498 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xbc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ad498 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ad498 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xbc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ad498 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ad498 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xbc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ad498 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xbc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ad498 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ad498 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ad498 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ad498 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xbc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ad498 | 117 |
| expr_235 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0xbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ad498 | 118 |
| expr_237 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ad498 | 119 |
| expr_239 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0xbc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ad498 | 120 |
| expr_241 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xbc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ad498 | 121 |
| expr_243 | ExprNode | (ram, 0x985c54, 4) (ram, 0x985c54, 4), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ad498 | 122 |
| expr_245 | ExprNode | (ram, 0x985c78, 4) (ram, 0x985c78, 4), (const, 0xbc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ad498 | 123 |
| expr_247 | ExprNode | (ram, 0x985c9c, 4) (ram, 0x985c9c, 4), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ad498 | 124 |
| expr_249 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ad498 | 125 |
| expr_251 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xbc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ad498 | 126 |
| expr_253 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0xbc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ad498 | 127 |
| expr_255 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0xbc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ad498 | 128 |
| expr_257 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0xbc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ad498 | 129 |
| expr_259 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0xbc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ad498 | 130 |
| expr_261 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0xbc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ad498 | 131 |
| expr_263 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0xbc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ad498 | 132 |
| expr_265 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0xbc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ad498 | 133 |
| expr_267 | ExprNode | (ram, 0xcbba8e, 1) (ram, 0xcbba8e, 1), (const, 0xbc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ad498 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ad498 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xbc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ad498 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xbc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ad498 | 137 |
| expr_275 | ExprNode | (unique, 0x10000440, 8) (const, 0x0, 8), (const, 0xcbbb88, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ad49c | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x5ad49c | 139 |
| expr_279 | ExprNode | None (ram, 0x5ad4ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | call | 0x5ad4a8 | 140 |
| expr_281 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000448, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ad4a8 | 141 |
| expr_283 | ExprNode | (ram, 0xcbbb70, 4) (ram, 0xcbbb70, 4), (const, 0xc8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ad4a8 | 142 |
| expr_285 | ExprNode | (ram, 0xcbbb74, 4) (ram, 0xcbbb74, 4), (const, 0xc8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ad4a8 | 143 |
| expr_287 | ExprNode | (ram, 0xcbbb78, 4) (ram, 0xcbbb78, 4), (const, 0xc8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ad4a8 | 144 |
| expr_289 | ExprNode | (ram, 0xcbbb7c, 4) (ram, 0xcbbb7c, 4), (const, 0xc8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ad4a8 | 145 |
| expr_291 | ExprNode | (ram, 0xcbbb80, 4) (ram, 0xcbbb80, 4), (const, 0xc8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ad4a8 | 146 |
| expr_293 | ExprNode | (ram, 0xcbbb84, 4) (ram, 0xcbbb84, 4), (const, 0xc8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ad4a8 | 147 |
| expr_295 | ExprNode | (ram, 0xcbbb88, 1) (ram, 0xcbbb88, 1), (const, 0xc8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ad4a8 | 148 |
| expr_297 | ExprNode | (ram, 0xcbbb90, 4) (ram, 0xcbbb90, 4), (const, 0xc8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ad4a8 | 149 |
| expr_299 | ExprNode | (ram, 0xcbbb98, 1) (ram, 0xcbbb98, 1), (const, 0xc8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ad4a8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffee78, 4) (stack, 0xffffffffffffee78, 4), (const, 0xc8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ad4a8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffee7c, 4) (stack, 0xffffffffffffee7c, 4), (const, 0xc8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ad4a8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffee80, 4) (stack, 0xffffffffffffee80, 4), (const, 0xc8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ad4a8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffee88, 4) (stack, 0xffffffffffffee88, 4), (const, 0xc8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ad4a8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffee8c, 4) (stack, 0xffffffffffffee8c, 4), (const, 0xc8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ad4a8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffee90, 4) (stack, 0xffffffffffffee90, 4), (const, 0xc8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ad4a8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffee98, 8) (stack, 0xffffffffffffee98, 8), (const, 0xc8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ad4a8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffeea0, 4) (stack, 0xffffffffffffeea0, 4), (const, 0xc8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ad4a8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffeea8, 8) (stack, 0xffffffffffffeea8, 8), (const, 0xc8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ad4a8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffeeb0, 4) (stack, 0xffffffffffffeeb0, 4), (const, 0xc8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ad4a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffeeb8, 4) (stack, 0xffffffffffffeeb8, 4), (const, 0xc8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ad4a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffeebc, 4) (stack, 0xffffffffffffeebc, 4), (const, 0xc8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ad4a8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffeec0, 4) (stack, 0xffffffffffffeec0, 4), (const, 0xc8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ad4a8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffeec8, 2) (stack, 0xffffffffffffeec8, 2), (const, 0xc8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ad4a8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffeecc, 2) (stack, 0xffffffffffffeecc, 2), (const, 0xc8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ad4a8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xc8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ad4a8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xc8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ad4a8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xc8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ad4a8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ad4a8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ad4a8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ad4a8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ad4a8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xc8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ad4a8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ad4a8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ad4a8 | 175 |
| expr_351 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0xc8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ad4a8 | 176 |
| expr_353 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xc8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ad4a8 | 177 |
| expr_355 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0xc8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ad4a8 | 178 |
| expr_357 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xc8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ad4a8 | 179 |
| expr_359 | ExprNode | (ram, 0x985c54, 4) (ram, 0x985c54, 4), (const, 0xc8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ad4a8 | 180 |
| expr_361 | ExprNode | (ram, 0x985c78, 4) (ram, 0x985c78, 4), (const, 0xc8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ad4a8 | 181 |
| expr_363 | ExprNode | (ram, 0x985c9c, 4) (ram, 0x985c9c, 4), (const, 0xc8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ad4a8 | 182 |
| expr_365 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0xc8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ad4a8 | 183 |
| expr_367 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xc8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ad4a8 | 184 |
| expr_369 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0xc8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ad4a8 | 185 |
| expr_371 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0xc8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ad4a8 | 186 |
| expr_373 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0xc8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ad4a8 | 187 |
| expr_375 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0xc8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ad4a8 | 188 |
| expr_377 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0xc8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ad4a8 | 189 |
| expr_379 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0xc8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ad4a8 | 190 |
| expr_381 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0xc8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ad4a8 | 191 |
| expr_383 | ExprNode | (ram, 0xcbba8e, 1) (ram, 0xcbba8e, 1), (const, 0xc8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ad4a8 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ad4a8 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ad4a8 | 194 |
| expr_389 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ad4a8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000448, 8) (const, 0x0, 8), (const, 0xcbbb88, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ad4ac | 196 |
| expr_393 | ExprNode | (ram, 0xcbbb70, 4) (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4), (ram, 0xcbbb70, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ad4ac | 197 |
| expr_395 | ExprNode | (ram, 0xcbbb74, 4) (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4), (ram, 0xcbbb74, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ad4ac | 198 |
| expr_397 | ExprNode | (ram, 0xcbbb78, 4) (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4), (ram, 0xcbbb78, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5ad4ac | 199 |
| expr_399 | ExprNode | (ram, 0xcbbb7c, 4) (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4), (ram, 0xcbbb7c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ad4ac | 200 |
| expr_401 | ExprNode | (ram, 0xcbbb80, 4) (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4), (ram, 0xcbbb80, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ad4ac | 201 |
| expr_403 | ExprNode | (ram, 0xcbbb84, 4) (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4), (ram, 0xcbbb84, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ad4ac | 202 |
| expr_405 | ExprNode | (ram, 0xcbbb88, 1) (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1), (ram, 0xcbbb88, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5ad4ac | 203 |
| expr_407 | ExprNode | (ram, 0xcbbb90, 4) (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4), (ram, 0xcbbb90, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ad4ac | 204 |
| expr_409 | ExprNode | (ram, 0xcbbb98, 1) (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1), (ram, 0xcbbb98, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5ad4ac | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffee78, 4) (stack, 0xffffffffffffee78, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x5ad4ac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffee7c, 4) (stack, 0xffffffffffffee7c, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x5ad4ac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffee80, 4) (stack, 0xffffffffffffee80, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x5ad4ac | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffee88, 4) (stack, 0xffffffffffffee88, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x5ad4ac | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffee8c, 4) (stack, 0xffffffffffffee8c, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x5ad4ac | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffee90, 4) (stack, 0xffffffffffffee90, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x5ad4ac | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffee98, 8) (stack, 0xffffffffffffee98, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x5ad4ac | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffeea0, 4) (stack, 0xffffffffffffeea0, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x5ad4ac | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffeea8, 8) (stack, 0xffffffffffffeea8, 8), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x5ad4ac | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ad408 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5ad40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5ad40c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5ad410 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ad410 | if ((unique, 0x31600, 1)) goto (ram, 0x5adad8, 1) |  | (ram, 0x5adad8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5ad414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5ad414 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5ad418 | (unique, 0x24300, 1) = int_and((unique, 0x10000dbf, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000dbf, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5ad418 | (unique, 0x10000dbf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000dbf, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5ad41c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5ad420 | if ((register, 0x108, 1)) goto (ram, 0x5adad8, 1) |  | (ram, 0x5adad8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5ad430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 12 | 0x5ad434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 13 | 0x5ad438 | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 14 | 0x5ad43c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeec, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | inferred |
| 15 | 0x5ad440 | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 16 | 0x5ad444 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 17 | 0x5ad448 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 18 | 0x5ad44c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 19 | 0x5ad450 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 20 | 0x5ad454 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 21 | 0x5ad458 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 22 | 0x5ad45c | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 23 | 0x5ad470 | (ram, 0x5c02e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (register, 0x4060, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 24 | 0x5ad470 | (ram, 0xcbbb70, 4) = indirect((ram, 0xcbbb70, 4), (const, 0x9d, 4)) | (ram, 0xcbbb70, 4) | (ram, 0xcbbb70, 4), (const, 0x9d, 4) | inferred |
| 25 | 0x5ad470 | (ram, 0xcbbb74, 4) = indirect((ram, 0xcbbb74, 4), (const, 0x9d, 4)) | (ram, 0xcbbb74, 4) | (ram, 0xcbbb74, 4), (const, 0x9d, 4) | inferred |
| 26 | 0x5ad470 | (ram, 0xcbbb78, 4) = indirect((ram, 0xcbbb78, 4), (const, 0x9d, 4)) | (ram, 0xcbbb78, 4) | (ram, 0xcbbb78, 4), (const, 0x9d, 4) | inferred |
| 27 | 0x5ad470 | (ram, 0xcbbb7c, 4) = indirect((ram, 0xcbbb7c, 4), (const, 0x9d, 4)) | (ram, 0xcbbb7c, 4) | (ram, 0xcbbb7c, 4), (const, 0x9d, 4) | inferred |
| 28 | 0x5ad470 | (ram, 0xcbbb80, 4) = indirect((ram, 0xcbbb80, 4), (const, 0x9d, 4)) | (ram, 0xcbbb80, 4) | (ram, 0xcbbb80, 4), (const, 0x9d, 4) | inferred |
| 29 | 0x5ad470 | (ram, 0xcbbb84, 4) = indirect((ram, 0xcbbb84, 4), (const, 0x9d, 4)) | (ram, 0xcbbb84, 4) | (ram, 0xcbbb84, 4), (const, 0x9d, 4) | inferred |
| 30 | 0x5ad470 | (ram, 0xcbbb88, 1) = indirect((ram, 0xcbbb88, 1), (const, 0x9d, 4)) | (ram, 0xcbbb88, 1) | (ram, 0xcbbb88, 1), (const, 0x9d, 4) | inferred |
| 31 | 0x5ad470 | (ram, 0xcbbb90, 4) = indirect((ram, 0xcbbb90, 4), (const, 0x9d, 4)) | (ram, 0xcbbb90, 4) | (ram, 0xcbbb90, 4), (const, 0x9d, 4) | inferred |
| 32 | 0x5ad470 | (ram, 0xcbbb98, 1) = indirect((ram, 0xcbbb98, 1), (const, 0x9d, 4)) | (ram, 0xcbbb98, 1) | (ram, 0xcbbb98, 1), (const, 0x9d, 4) | inferred |
| 33 | 0x5ad470 | (stack, 0xffffffffffffee78, 4) = indirect((stack, 0xffffffffffffee78, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffee78, 4) | (stack, 0xffffffffffffee78, 4), (const, 0x9d, 4) | inferred |
| 34 | 0x5ad470 | (stack, 0xffffffffffffee7c, 4) = indirect((stack, 0xffffffffffffee7c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffee7c, 4) | (stack, 0xffffffffffffee7c, 4), (const, 0x9d, 4) | inferred |
| 35 | 0x5ad470 | (stack, 0xffffffffffffee80, 4) = indirect((stack, 0xffffffffffffee80, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffee80, 4) | (stack, 0xffffffffffffee80, 4), (const, 0x9d, 4) | inferred |
| 36 | 0x5ad470 | (stack, 0xffffffffffffee88, 4) = indirect((stack, 0xffffffffffffee88, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffee88, 4) | (stack, 0xffffffffffffee88, 4), (const, 0x9d, 4) | inferred |
| 37 | 0x5ad470 | (stack, 0xffffffffffffee8c, 4) = indirect((stack, 0xffffffffffffee8c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffee8c, 4) | (stack, 0xffffffffffffee8c, 4), (const, 0x9d, 4) | inferred |
| 38 | 0x5ad470 | (stack, 0xffffffffffffee90, 4) = indirect((stack, 0xffffffffffffee90, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffee90, 4) | (stack, 0xffffffffffffee90, 4), (const, 0x9d, 4) | inferred |
| 39 | 0x5ad470 | (stack, 0xffffffffffffee98, 8) = indirect((stack, 0xffffffffffffee98, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffee98, 8) | (stack, 0xffffffffffffee98, 8), (const, 0x9d, 4) | inferred |
| 40 | 0x5ad470 | (stack, 0xffffffffffffeea0, 4) = indirect((stack, 0xffffffffffffeea0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffeea0, 4) | (stack, 0xffffffffffffeea0, 4), (const, 0x9d, 4) | inferred |
| 41 | 0x5ad470 | (stack, 0xffffffffffffeea8, 8) = indirect((stack, 0xffffffffffffeea8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffeea8, 8) | (stack, 0xffffffffffffeea8, 8), (const, 0x9d, 4) | inferred |
| 42 | 0x5ad470 | (stack, 0xffffffffffffeeb0, 4) = indirect((stack, 0xffffffffffffeeb0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffeeb0, 4) | (stack, 0xffffffffffffeeb0, 4), (const, 0x9d, 4) | inferred |
| 43 | 0x5ad470 | (stack, 0xffffffffffffeeb8, 4) = indirect((stack, 0xffffffffffffeeb8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffeeb8, 4) | (stack, 0xffffffffffffeeb8, 4), (const, 0x9d, 4) | inferred |
| 44 | 0x5ad470 | (stack, 0xffffffffffffeebc, 4) = indirect((stack, 0xffffffffffffeebc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffeebc, 4) | (stack, 0xffffffffffffeebc, 4), (const, 0x9d, 4) | inferred |
| 45 | 0x5ad470 | (stack, 0xffffffffffffeec0, 4) = indirect((stack, 0xffffffffffffeec0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffeec0, 4) | (stack, 0xffffffffffffeec0, 4), (const, 0x9d, 4) | inferred |
| 46 | 0x5ad470 | (stack, 0xffffffffffffeec8, 2) = indirect((stack, 0xffffffffffffeec8, 2), (const, 0x9d, 4)) | (stack, 0xffffffffffffeec8, 2) | (stack, 0xffffffffffffeec8, 2), (const, 0x9d, 4) | inferred |
| 47 | 0x5ad470 | (stack, 0xffffffffffffeecc, 2) = indirect((stack, 0xffffffffffffeecc, 2), (const, 0x9d, 4)) | (stack, 0xffffffffffffeecc, 2) | (stack, 0xffffffffffffeecc, 2), (const, 0x9d, 4) | inferred |
| 48 | 0x5ad470 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x9d, 4) | inferred |
| 49 | 0x5ad470 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x9d, 4) | inferred |
| 50 | 0x5ad470 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x9d, 4) | inferred |
| 51 | 0x5ad470 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x9d, 4) | inferred |
| 52 | 0x5ad470 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x9d, 4) | inferred |
| 53 | 0x5ad470 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9d, 4) | inferred |
| 54 | 0x5ad470 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9d, 4) | inferred |
| 55 | 0x5ad470 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9d, 4) | inferred |
| 56 | 0x5ad470 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | inferred |
| 57 | 0x5ad470 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x9d, 4) | inferred |
| 58 | 0x5ad470 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x9d, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x9d, 4) | inferred |
| 59 | 0x5ad470 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x9d, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x9d, 4) | inferred |
| 60 | 0x5ad470 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x9d, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x9d, 4) | inferred |
| 61 | 0x5ad470 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x9d, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x9d, 4) | inferred |
| 62 | 0x5ad470 | (ram, 0x985c54, 4) = indirect((ram, 0x985c54, 4), (const, 0x9d, 4)) | (ram, 0x985c54, 4) | (ram, 0x985c54, 4), (const, 0x9d, 4) | inferred |
| 63 | 0x5ad470 | (ram, 0x985c78, 4) = indirect((ram, 0x985c78, 4), (const, 0x9d, 4)) | (ram, 0x985c78, 4) | (ram, 0x985c78, 4), (const, 0x9d, 4) | inferred |
| 64 | 0x5ad470 | (ram, 0x985c9c, 4) = indirect((ram, 0x985c9c, 4), (const, 0x9d, 4)) | (ram, 0x985c9c, 4) | (ram, 0x985c9c, 4), (const, 0x9d, 4) | inferred |
| 65 | 0x5ad470 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x9d, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x9d, 4) | inferred |
| 66 | 0x5ad470 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x9d, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x9d, 4) | inferred |
| 67 | 0x5ad470 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x9d, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x9d, 4) | inferred |
| 68 | 0x5ad470 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x9d, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x9d, 4) | inferred |
| 69 | 0x5ad470 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x9d, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x9d, 4) | inferred |
| 70 | 0x5ad470 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x9d, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x9d, 4) | inferred |
| 71 | 0x5ad470 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x9d, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x9d, 4) | inferred |
| 72 | 0x5ad470 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x9d, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x9d, 4) | inferred |
| 73 | 0x5ad470 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x9d, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x9d, 4) | inferred |
| 74 | 0x5ad470 | (ram, 0xcbba8e, 1) = indirect((ram, 0xcbba8e, 1), (const, 0x9d, 4)) | (ram, 0xcbba8e, 1) | (ram, 0xcbba8e, 1), (const, 0x9d, 4) | inferred |
| 75 | 0x5ad470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 76 | 0x5ad470 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9d, 4) | inferred |
| 77 | 0x5ad470 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x9d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x9d, 4) | inferred |
| 78 | 0x5ad470 | (unique, 0x10000d7f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000d7f, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x5ad48c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000372, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000372, 1), (const, 0x0, 1) | inferred |
| 80 | 0x5ad48c | if ((unique, 0x30c00, 1)) goto (ram, 0x5ad4ac, 1) |  | (ram, 0x5ad4ac, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x5ad48c | (unique, 0x10000372, 1) = int_and((ram, 0xcbbb88, 1), (const, 0x1, 1)) | (unique, 0x10000372, 1) | (ram, 0xcbbb88, 1), (const, 0x1, 1) | inferred |
| 82 | 0x5ad498 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000440, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000440, 8) | inferred |
| 83 | 0x5ad498 | (ram, 0xcbbb70, 4) = indirect((ram, 0xcbbb70, 4), (const, 0xbc, 4)) | (ram, 0xcbbb70, 4) | (ram, 0xcbbb70, 4), (const, 0xbc, 4) | inferred |
| 84 | 0x5ad498 | (ram, 0xcbbb74, 4) = indirect((ram, 0xcbbb74, 4), (const, 0xbc, 4)) | (ram, 0xcbbb74, 4) | (ram, 0xcbbb74, 4), (const, 0xbc, 4) | inferred |
| 85 | 0x5ad498 | (ram, 0xcbbb78, 4) = indirect((ram, 0xcbbb78, 4), (const, 0xbc, 4)) | (ram, 0xcbbb78, 4) | (ram, 0xcbbb78, 4), (const, 0xbc, 4) | inferred |
| 86 | 0x5ad498 | (ram, 0xcbbb7c, 4) = indirect((ram, 0xcbbb7c, 4), (const, 0xbc, 4)) | (ram, 0xcbbb7c, 4) | (ram, 0xcbbb7c, 4), (const, 0xbc, 4) | inferred |
| 87 | 0x5ad498 | (ram, 0xcbbb80, 4) = indirect((ram, 0xcbbb80, 4), (const, 0xbc, 4)) | (ram, 0xcbbb80, 4) | (ram, 0xcbbb80, 4), (const, 0xbc, 4) | inferred |
| 88 | 0x5ad498 | (ram, 0xcbbb84, 4) = indirect((ram, 0xcbbb84, 4), (const, 0xbc, 4)) | (ram, 0xcbbb84, 4) | (ram, 0xcbbb84, 4), (const, 0xbc, 4) | inferred |
| 89 | 0x5ad498 | (ram, 0xcbbb88, 1) = indirect((ram, 0xcbbb88, 1), (const, 0xbc, 4)) | (ram, 0xcbbb88, 1) | (ram, 0xcbbb88, 1), (const, 0xbc, 4) | inferred |
| 90 | 0x5ad498 | (ram, 0xcbbb90, 4) = indirect((ram, 0xcbbb90, 4), (const, 0xbc, 4)) | (ram, 0xcbbb90, 4) | (ram, 0xcbbb90, 4), (const, 0xbc, 4) | inferred |
| 91 | 0x5ad498 | (ram, 0xcbbb98, 1) = indirect((ram, 0xcbbb98, 1), (const, 0xbc, 4)) | (ram, 0xcbbb98, 1) | (ram, 0xcbbb98, 1), (const, 0xbc, 4) | inferred |
| 92 | 0x5ad498 | (stack, 0xffffffffffffee78, 4) = indirect((stack, 0xffffffffffffee78, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffee78, 4) | (stack, 0xffffffffffffee78, 4), (const, 0xbc, 4) | inferred |
| 93 | 0x5ad498 | (stack, 0xffffffffffffee7c, 4) = indirect((stack, 0xffffffffffffee7c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffee7c, 4) | (stack, 0xffffffffffffee7c, 4), (const, 0xbc, 4) | inferred |
| 94 | 0x5ad498 | (stack, 0xffffffffffffee80, 4) = indirect((stack, 0xffffffffffffee80, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffee80, 4) | (stack, 0xffffffffffffee80, 4), (const, 0xbc, 4) | inferred |
| 95 | 0x5ad498 | (stack, 0xffffffffffffee88, 4) = indirect((stack, 0xffffffffffffee88, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffee88, 4) | (stack, 0xffffffffffffee88, 4), (const, 0xbc, 4) | inferred |
| 96 | 0x5ad498 | (stack, 0xffffffffffffee8c, 4) = indirect((stack, 0xffffffffffffee8c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffee8c, 4) | (stack, 0xffffffffffffee8c, 4), (const, 0xbc, 4) | inferred |
| 97 | 0x5ad498 | (stack, 0xffffffffffffee90, 4) = indirect((stack, 0xffffffffffffee90, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffee90, 4) | (stack, 0xffffffffffffee90, 4), (const, 0xbc, 4) | inferred |
| 98 | 0x5ad498 | (stack, 0xffffffffffffee98, 8) = indirect((stack, 0xffffffffffffee98, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffee98, 8) | (stack, 0xffffffffffffee98, 8), (const, 0xbc, 4) | inferred |
| 99 | 0x5ad498 | (stack, 0xffffffffffffeea0, 4) = indirect((stack, 0xffffffffffffeea0, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffeea0, 4) | (stack, 0xffffffffffffeea0, 4), (const, 0xbc, 4) | inferred |
| 100 | 0x5ad498 | (stack, 0xffffffffffffeea8, 8) = indirect((stack, 0xffffffffffffeea8, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffeea8, 8) | (stack, 0xffffffffffffeea8, 8), (const, 0xbc, 4) | inferred |
| 101 | 0x5ad498 | (stack, 0xffffffffffffeeb0, 4) = indirect((stack, 0xffffffffffffeeb0, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffeeb0, 4) | (stack, 0xffffffffffffeeb0, 4), (const, 0xbc, 4) | inferred |
| 102 | 0x5ad498 | (stack, 0xffffffffffffeeb8, 4) = indirect((stack, 0xffffffffffffeeb8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffeeb8, 4) | (stack, 0xffffffffffffeeb8, 4), (const, 0xbc, 4) | inferred |
| 103 | 0x5ad498 | (stack, 0xffffffffffffeebc, 4) = indirect((stack, 0xffffffffffffeebc, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffeebc, 4) | (stack, 0xffffffffffffeebc, 4), (const, 0xbc, 4) | inferred |
| 104 | 0x5ad498 | (stack, 0xffffffffffffeec0, 4) = indirect((stack, 0xffffffffffffeec0, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffeec0, 4) | (stack, 0xffffffffffffeec0, 4), (const, 0xbc, 4) | inferred |
| 105 | 0x5ad498 | (stack, 0xffffffffffffeec8, 2) = indirect((stack, 0xffffffffffffeec8, 2), (const, 0xbc, 4)) | (stack, 0xffffffffffffeec8, 2) | (stack, 0xffffffffffffeec8, 2), (const, 0xbc, 4) | inferred |
| 106 | 0x5ad498 | (stack, 0xffffffffffffeecc, 2) = indirect((stack, 0xffffffffffffeecc, 2), (const, 0xbc, 4)) | (stack, 0xffffffffffffeecc, 2) | (stack, 0xffffffffffffeecc, 2), (const, 0xbc, 4) | inferred |
| 107 | 0x5ad498 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xbc, 4) | inferred |
| 108 | 0x5ad498 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xbc, 4) | inferred |
| 109 | 0x5ad498 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xbc, 4) | inferred |
| 110 | 0x5ad498 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | inferred |
| 111 | 0x5ad498 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xbc, 4) | inferred |
| 112 | 0x5ad498 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbc, 4) | inferred |
| 113 | 0x5ad498 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbc, 4) | inferred |
| 114 | 0x5ad498 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbc, 4) | inferred |
| 115 | 0x5ad498 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbc, 4) | inferred |
| 116 | 0x5ad498 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xbc, 4) | inferred |
| 117 | 0x5ad498 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xbc, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xbc, 4) | inferred |
| 118 | 0x5ad498 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xbc, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xbc, 4) | inferred |
| 119 | 0x5ad498 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xbc, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xbc, 4) | inferred |
| 120 | 0x5ad498 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xbc, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xbc, 4) | inferred |
| 121 | 0x5ad498 | (ram, 0x985c54, 4) = indirect((ram, 0x985c54, 4), (const, 0xbc, 4)) | (ram, 0x985c54, 4) | (ram, 0x985c54, 4), (const, 0xbc, 4) | inferred |
| 122 | 0x5ad498 | (ram, 0x985c78, 4) = indirect((ram, 0x985c78, 4), (const, 0xbc, 4)) | (ram, 0x985c78, 4) | (ram, 0x985c78, 4), (const, 0xbc, 4) | inferred |
| 123 | 0x5ad498 | (ram, 0x985c9c, 4) = indirect((ram, 0x985c9c, 4), (const, 0xbc, 4)) | (ram, 0x985c9c, 4) | (ram, 0x985c9c, 4), (const, 0xbc, 4) | inferred |
| 124 | 0x5ad498 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xbc, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xbc, 4) | inferred |
| 125 | 0x5ad498 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xbc, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xbc, 4) | inferred |
| 126 | 0x5ad498 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xbc, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xbc, 4) | inferred |

---

[Next part →](CCam_Process_DW_BirdyCam_0x5ad3cc_2.md)