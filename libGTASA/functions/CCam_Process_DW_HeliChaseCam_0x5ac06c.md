_Part 1 of 2_ | [Next part](CCam_Process_DW_HeliChaseCam_0x5ac06c_2.md)

---

# Function: `Process_DW_HeliChaseCam`

> **Qualified Name:** `CCam::Process_DW_HeliChaseCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ac06c` |
| **Signature** | `bool Process_DW_HeliChaseCam(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 770 |
| **Body Range** | `0x5ac06c` .. `0x5acc73` |

## Function Metadata

**Comment:**

Camera.cpp:17640
DWARF DIE: 9662d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_DW_HeliChaseCam(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ac06c
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_HeliChaseCam(CCam * this, bool bCheckValid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetCoreDataForDWCineyCamMode @ 0x5c02e4 | CCam
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: Finalise_DW_CineyCams @ 0x5c06ec | CCam
 * TYPE: CCam * | CCam
 * TYPE: CHeliCamSettings * | CHeliCamSettings
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: RwReal * | RwReal
 * TYPE: float * | float
 * TYPE: bool * | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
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
 * TYPE: int32 * | int32
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17640
   DWARF DIE: 9662d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_DW_HeliChaseCam(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_HeliChaseCam(CCam *this,bool bCheckValid)

{
  CVector *vecEnd;
  RwReal *pRVar1;
  RwReal *pRVar2;
  RwReal *pRVar3;
  RwReal *pRVar4;
  int iVar5;
  int iVar6;
  CHeliCamSettings *pCVar7;
  CHeliCamSettings *pCVar8;
  int32 iVar9;
  RwReal RVar10;
  RwReal RVar11;
  uint32 uVar12;
  RwReal RVar13;
  RwReal RVar14;
  bool bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  CEntity *pCVar19;
  CEntity *pCVar20;
  int iVar21;
  bool *pbVar22;
  bool *pbVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int32 *piVar29;
  CHeliCamSettings *pCVar30;
  float *pfVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  float fVar45;
  undefined4 uVar46;
  CVector Coors;
  CVector Coors_00;
  CEntity *pCStack_178;
  CColPoint CStack_170;
  CColSphere CStack_140;
  float fStack_128;
  float local_124;
  CVector CStack_120;
  CVector CStack_110;
  CVector local_100;
  CVector local_f0;
  CVector CStack_e0;
  CVector local_d0;
  CVector local_c0;
  CVehicle *pCStack_b0;
  CEntity *local_a8;
  
                    /* Unresolved local var: float buildingCheckRadius@[???]
                       Unresolved local var: float slowDownDegree@[???]
                       Unresolved local var: int32 selectSettings@[???]
                       Unresolved local var: int32 camId@[???]
                       Unresolved local var: CHeliCamSettings * pS@[???]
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
                       Unresolved local var: int32 curTime@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float lenToCar@[???]
                       Unresolved local var: float newFOV@[???]
                       Unresolved local var: float lessFOV@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float roll@[???]
                       Unresolved local var: CVector toCar@[???]
                       Unresolved local var: float nearClip@[???] */
  TheCamera.m_bUseNearClipScript = false;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar16 = rand();
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((this->CamTargetEntity == (CEntity *)0x0) || (((byte)this->CamTargetEntity->m_info & 7) != 2))
  {
    return false;
  }
  iVar21 = (int)((float)(uVar16 & 0xffff) * 1.5258789e-05 * 0.0);
  pCVar30 = gHCM + iVar21;
  GetCoreDataForDWCineyCamMode
            (this,&local_a8,&pCStack_b0,&local_c0,&local_d0,&CStack_e0,&local_f0,&local_100,
             &CStack_110,&local_124,&CStack_120,&fStack_128,&CStack_140);
  uVar12 = CTimer::m_snTimeInMilliseconds;
  iVar9 = gDWCamMaxDurationMs[0];
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((gDWLastModeForCineyCam != 0x38) ||
     ((uint)gLastFrameProcessedDWCineyCam < CTimer::m_FrameCounter - 1)) {
    pCVar7 = gHCM + iVar21;
    pfVar31 = &pCVar7->heliSpeed;
                    /* Begin: lexical_block_2
                       Unresolved local var: bool bIsValid@[???] */
                    /* Begin: inline void SetDefault(CHeliCamSettings * this) */
    gHCM[iVar21].heliHeight = 55.0;
    gHCM[iVar21].heliOutSideOfVehicle = 50.0;
    pCVar7->heliSpeed = 50.0;
    pCVar7->behindStart = 30.0;
    gDWCineyCamStartTime = uVar12;
    gDWCineyCamEndTime = iVar9 + uVar12;
    gDWLastModeForCineyCam = 0x38;
    gHCM[iVar21].zoomFOVEnd = 22.0;
    gHCM[iVar21].heliSpeedLookInFrontMul = 1.0;
    gHCM[iVar21].zoomInTime = 0.05;
    gHCM[iVar21].zoomFOVStart = 70.0;
    gHCM[iVar21].heliRollScale = 0.0;
    gHCM[iVar21].heliClip = 10.0;
    piVar29 = &gHCM[iVar21].numAttemptsToFindAValidOne;
    *piVar29 = 8;
    gHCM[iVar21].gDefaultFramesOutOfSightBeforeWeLoseTheCar = 0x3c;
                    /* Begin: inline void Reset(CHeliCamSettings * this) */
    gHCM[iVar21].gHeliDistFOVZoomMore = 100.0;
    gHCM[iVar21].gHeliDistFOVZoomMoreMax = 110.0;
    gHCM[iVar21].gLessFOV = 10.0;
    gHCM[iVar21].gLenToCarToPushCameraOut = 5.0;
    pCVar7 = gHCM + iVar21;
    pCVar7->gRadiusOfSphereAroundHeli = 12.0;
    pCVar7->gZoomOutFOV = 48.0;
    gHCM[iVar21].timeToZoomOut = 0.75;
    gHCM[iVar21].gZoomBackOutSpeed = 4000;
    gHCM[iVar21].gbLockDest = false;
    gHCM[iVar21].gbHeliCollided = false;
    gHCM[iVar21].gbWeLostTheCar = false;
    pbVar22 = &gHCM[iVar21].gbNoZoom;
    *pbVar22 = false;
    gHCM[iVar21].gFramesBeenOutOfSight = 0x3c;
    pCVar8 = gHCM + iVar21;
    pCVar8->gLockDestTimeOut = 0x1e;
    pCVar8->gLockDestHeliTimeoutDefault = 0x1e;
    pbVar23 = &gHCM[iVar21].gZoomBackOut;
    *pbVar23 = false;
    gbExitCam[0] = false;
                    /* Begin: inline void RandomiseABit(CHeliCamSettings * this)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar17 = rand();
    *pfVar31 = *pfVar31 * ((float)iVar17 * 4.656613e-10 * 1.4 + 0.1);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    pfVar24 = &gHCM[iVar21].behindStart;
    *pfVar24 = *pfVar24 * ((float)iVar17 * 4.656613e-10 * 0.5 + 0.5);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    pfVar25 = &gHCM[iVar21].heliHeight;
    *pfVar25 = *pfVar25 * ((float)iVar17 * 4.656613e-10 * 0.5 + 0.5);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    pfVar26 = &gHCM[iVar21].heliOutSideOfVehicle;
    *pfVar26 = *pfVar26 * ((float)iVar17 * 4.656613e-10 * 0.5 + 0.5);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    RVar10 = gHandShaker[0].motion.super_RwV3d.x;
                    /* Begin: inline void Reset(CHandShaker * this) */
    gHandShaker[0].ang.super_RwV3d.x = 0.0;
    gHandShaker[0].ang.super_RwV3d.y = 0.0;
    gHCM[iVar21].zoomInTime = gHCM[iVar21].zoomInTime * ((float)iVar17 * 4.656613e-10 * 1.5 + 0.5);
    gHandShaker[0].ang.super_RwV3d.z = 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    RVar11 = gHandShaker[0].motion.super_RwV3d.y;
    fVar40 = (float)iVar17 * 4.656613e-10 * RVar10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    RVar10 = gHandShaker[0].motion.super_RwV3d.z;
    fVar41 = (float)iVar17 * 4.656613e-10 * RVar11 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    pCVar20 = local_a8;
    RVar14 = local_100.super_RwV3d.z;
    RVar13 = local_100.super_RwV3d.y;
    RVar11 = local_100.super_RwV3d.x;
                    /* Begin: lexical_block_2_4 - Disjoint
                       Unresolved local var: int32 i@[???] */
    gHandShaker[0].vel.super_RwV3d.z = (float)iVar17 * 4.656613e-10 * RVar10 + 0.0;
    gHandShaker[0].vel.super_RwV3d.x = fVar40;
    gHandShaker[0].vel.super_RwV3d.y = fVar41;
    if (0 < *piVar29) {
      iVar17 = 0;
      vecEnd = &gHCM[iVar21].heliMoveFrom;
      pRVar1 = &gHCM[iVar21].heliMoveFrom.super_RwV3d.y;
      pRVar2 = &gHCM[iVar21].heliMoveFrom.super_RwV3d.z;
      pRVar3 = &gHCM[iVar21].heliMoveTo.super_RwV3d.y;
      pRVar4 = &gHCM[iVar21].heliMoveTo.super_RwV3d.z;
      do {
                    /* Begin: lexical_block_2_4_0
                       Unresolved local var: float mul2@[???]
                       Unresolved local var: float mul1@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector fwd@[???]
                       Unresolved local var: bool bSign1@[???]
                       Unresolved local var: bool bSign2@[???]
                       Unresolved local var: CVector sideVec@[???]
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar40 = *pfVar24;
        (vecEnd->super_RwV3d).x = local_c0.super_RwV3d.x - fVar40 * RVar11;
        *pRVar1 = local_c0.super_RwV3d.y - fVar40 * RVar13;
        fVar37 = *pfVar31;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        (pCVar30->heliMoveTo).super_RwV3d.x = local_c0.super_RwV3d.x + fVar37 * RVar11;
        *pRVar3 = local_c0.super_RwV3d.y + fVar37 * RVar13;
        fVar41 = *pfVar25;
        *pRVar2 = fVar41 + (local_c0.super_RwV3d.z - fVar40 * RVar14);
        *pRVar4 = fVar41 + local_c0.super_RwV3d.z + fVar37 * RVar14;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
        uVar16 = rand();
        uVar18 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar40 = -1.0;
        if ((uVar16 & 1) == 0) {
          fVar40 = 1.0;
        }
        fVar41 = *pfVar26;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        Coors.super_RwV3d.x = (vecEnd->super_RwV3d).x + local_f0.super_RwV3d.x * fVar41 * fVar40;
        (vecEnd->super_RwV3d).x = Coors.super_RwV3d.x;
        Coors.super_RwV3d.y = *pRVar1 + local_f0.super_RwV3d.y * fVar41 * fVar40;
        *pRVar1 = Coors.super_RwV3d.y;
        Coors.super_RwV3d.z = *pRVar2 + fVar41 * 0.0 * fVar40;
        *pRVar2 = Coors.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar40 = -1.0;
        if ((uVar18 & 1) == 0) {
          fVar40 = 1.0;
        }
        (pCVar30->heliMoveTo).super_RwV3d.x =
             (pCVar30->heliMoveTo).super_RwV3d.x + local_f0.super_RwV3d.x * fVar41 * fVar40;
        *pRVar3 = *pRVar3 + local_f0.super_RwV3d.y * fVar41 * fVar40;
        *pRVar4 = *pRVar4 + fVar41 * 0.0 * fVar40;
        pCVar19 = CWorld::TestSphereAgainstWorld
                            (Coors,pCVar7->gRadiusOfSphereAroundHeli,(CEntity *)0x0,true,true,false,
                             false,false,false);
        if (pCVar19 == (CEntity *)0x0) {
          CWorld::pIgnoreEntity = pCVar20;
          bVar15 = CWorld::ProcessLineOfSight
                             (&local_c0,vecEnd,&CStack_170,&pCStack_178,true,true,false,false,false,
                              false,false,false);
          CWorld::pIgnoreEntity = (CEntity *)0x0;
          if (!bVar15) {
                    /* Begin: inline bool GetRandomTrueFalse(void) */
            iVar17 = rand();
            *pbVar22 = (bool)((byte)iVar17 & 1);
                    /* Begin: inline bool GetRandomTrueFalse(void) */
            iVar17 = rand();
            *pbVar23 = (bool)((byte)iVar17 & 1);
            goto LAB_005ac620;
          }
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < *piVar29);
    }
                    /* Begin: inline void Reset(CHeliCamSettings * this) */
    gHCM[iVar21].gbLockDest = false;
    gHCM[iVar21].gbHeliCollided = false;
    gHCM[iVar21].gbWeLostTheCar = false;
    *pbVar22 = false;
    gHCM[iVar21].gZoomOutFOV = gHCM[iVar21].zoomFOVStart - gHCM[iVar21].zoomFOVEnd;
    gHCM[iVar21].gFramesBeenOutOfSight = gHCM[iVar21].gDefaultFramesOutOfSightBeforeWeLoseTheCar;
    pCVar8->gLockDestTimeOut = gHCM[iVar21].gLockDestHeliTimeoutDefault;
    *pbVar23 = false;
    gbExitCam[0] = true;
    return false;
  }
LAB_005ac620:
  if (gbExitCam[0] != false) {
    return false;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar39 = gHCM[iVar21].heliSpeedLookInFrontMul;
  uVar44 = gHCM[iVar21].heliMoveFrom.super_RwV3d.x;
  uVar46 = gHCM[iVar21].heliMoveFrom.super_RwV3d.y;
  fVar38 = gHCM[iVar21].heliMoveFrom.super_RwV3d.z;
  fVar37 = gHCM[iVar21].heliMoveTo.super_RwV3d.z;
  fVar41 = gHCM[iVar21].gLenToCarToPushCameraOut;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  uVar32 = (pCVar30->heliMoveTo).super_RwV3d.x;
  uVar33 = (pCVar30->heliMoveTo).super_RwV3d.y;
  fVar42 = local_c0.super_RwV3d.x +
           local_100.super_RwV3d.x + local_100.super_RwV3d.x * local_124 * fVar39;
  fVar43 = local_c0.super_RwV3d.y +
           local_100.super_RwV3d.y + local_100.super_RwV3d.y * local_124 * fVar39;
  fVar35 = (float)(int)(uVar12 - gDWCineyCamStartTime) /
           (float)(gDWCineyCamEndTime - gDWCineyCamStartTime);
  fVar45 = (float)uVar44 + ((float)uVar32 - (float)uVar44) * fVar35;
  fVar40 = (float)uVar46 + ((float)uVar33 - (float)uVar46) * fVar35;
  *(float *)((ulong)&local_c0 | 4) = fVar43;
  fVar38 = fVar38 + (fVar37 - fVar38) * fVar35;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar37 = fVar42 - fVar45;
  fVar34 = fVar43 - fVar40;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar36 = SQRT(fVar37 * fVar37 + fVar34 * fVar34);
  fVar39 = local_100.super_RwV3d.z + fVar39 * local_124 * local_100.super_RwV3d.z +
           local_c0.super_RwV3d.z;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  *(float *)((ulong)&local_d0 | 4) = fVar40;
  if (fVar36 < fVar41) {
    fVar36 = 1.0 / fVar36;
    fVar45 = fVar42 - fVar36 * fVar37 * fVar41;
    fVar40 = fVar43 - fVar41 * fVar36 * fVar34;
    local_d0.super_RwV3d.y = fVar40;
  }
  fVar41 = gHCM[iVar21].zoomFOVEnd;
  local_d0.super_RwV3d.x = fVar45;
  local_d0.super_RwV3d.z = fVar38;
  local_c0.super_RwV3d.x = fVar42;
  local_c0.super_RwV3d.z = fVar39;
  if ((fVar35 < gHCM[iVar21].zoomInTime) && (gHCM[iVar21].gbNoZoom == false)) {
    fVar34 = gHCM[iVar21].zoomFOVStart;
                    /* Begin: inline float Sin(float f) */
    fVar37 = sinf(((fVar35 * (-1.0 / gHCM[iVar21].zoomInTime) * 180.0 + 270.0) * 3.1415927) / 180.0)
    ;
    fVar41 = fVar34 + (fVar37 * 0.5 + 0.5) * (fVar41 - fVar34);
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar37 = gHCM[iVar21].gHeliDistFOVZoomMore;
  fVar34 = SQRT((fVar40 - fVar43) * (fVar40 - fVar43) + (fVar45 - fVar42) * (fVar45 - fVar42) +
                (fVar38 - fVar39) * (fVar38 - fVar39));
  fVar36 = 0.0;
  if (fVar37 < fVar34) {
                    /* Begin: lexical_block_11
                       Unresolved local var: float t@[???] */
    fVar34 = (fVar34 - fVar37) / (gHCM[iVar21].gHeliDistFOVZoomMoreMax - fVar37);
    fVar37 = 0.0;
    if ((0.0 <= fVar34) && (fVar37 = 1.0, fVar34 <= 1.0)) {
      fVar37 = fVar34;
    }
    fVar37 = sinf(((270.0 - fVar37 * 180.0) * 3.1415927) / 180.0);
    fVar36 = (fVar37 * 0.5 + 0.5) * gHCM[iVar21].gLessFOV + 0.0;
  }
  pbVar22 = &gHCM[iVar21].gbHeliCollided;
  fVar37 = gHCM[iVar21].heliRollScale;
  if ((*pbVar22 != false) ||
     (Coors_00.super_RwV3d.y = fVar40, Coors_00.super_RwV3d.x = fVar45,
     Coors_00.super_RwV3d.z = fVar38,
     pCVar20 = CWorld::TestSphereAgainstWorld
                         (Coors_00,15.0,(CEntity *)0x0,true,true,false,false,false,false),
     pCVar20 != (CEntity *)0x0)) {
    if (((Process_DW_HeliChaseCam(bool)::SlowPos & 1) == 0) &&
       (iVar17 = __cxa_guard_acquire(&Process_DW_HeliChaseCam(bool)::SlowPos), iVar17 != 0)) {
      __cxa_guard_release(&Process_DW_HeliChaseCam(bool)::SlowPos);
    }
    if (*pbVar22 == false) {
      Process_DW_HeliChaseCam::SlowPos.super_RwV3d.y = local_d0.super_RwV3d.y;
      Process_DW_HeliChaseCam::SlowPos.super_RwV3d.x = local_d0.super_RwV3d.x;
      *pbVar22 = true;
      Process_DW_HeliChaseCam::SlowPos.super_RwV3d.z = local_d0.super_RwV3d.z;
      Process_DW_HeliChaseCam::gTimeSlowTime = 99;
    }
    else {
      iVar17 = Process_DW_HeliChaseCam::gTimeSlowTime + -1;
      bVar15 = Process_DW_HeliChaseCam::gTimeSlowTime < 0;
      Process_DW_HeliChaseCam::gTimeSlowTime = iVar17;
      if (bVar15) {
        gbExitCam[0] = true;
        return false;
      }
    }
                    /* Begin: lexical_block_14
                       Unresolved local var: CVector d@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_d0.super_RwV3d.x =
         Process_DW_HeliChaseCam::SlowPos.super_RwV3d.x +
         (local_d0.super_RwV3d.x - Process_DW_HeliChaseCam::SlowPos.super_RwV3d.x) * 0.5;
    local_d0.super_RwV3d.y =
         Process_DW_HeliChaseCam::SlowPos.super_RwV3d.y +
         (local_d0.super_RwV3d.y - Process_DW_HeliChaseCam::SlowPos.super_RwV3d.y) * 0.5;
    local_d0.super_RwV3d.z =
         Process_DW_HeliChaseCam::SlowPos.super_RwV3d.z +
         (local_d0.super_RwV3d.z - Process_DW_HeliChaseCam::SlowPos.super_RwV3d.z) * 0.5;
  }
  fVar41 = fVar41 - fVar36;
  if (gHCM[iVar21].gbLockDest == false) {
                    /* Begin: lexical_block_15
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???] */
    CWorld::pIgnoreEntity = local_a8;
    bVar15 = CWorld::ProcessLineOfSight
                       (&local_c0,&local_d0,&CStack_170,&pCStack_178,true,true,false,false,false,
                        false,false,false);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
    if (bVar15) {
      bVar15 = gHCM[iVar21].gZoomBackOut;
      gHCM[iVar21].gbWeLostTheCar = true;
      iVar17 = gHCM[iVar21].gFramesBeenOutOfSight;
      if (bVar15 == false) {
        iVar5 = gHCM[iVar21].gDefaultFramesOutOfSightBeforeWeLoseTheCar;
        iVar6 = iVar5 + 3;
        if (-1 < iVar5) {
          iVar6 = iVar5;
        }
        if (iVar17 < iVar6 >> 2) {
          gHCM[iVar21].gFOVZoomBackOutFrom = fVar41;
          gHCM[iVar21].gZoomBackOut = true;
          iVar6 = gHCM[iVar21].gZoomBackOutSpeed;
          gHCM[iVar21].gZoomBackOutTimeStart = uVar12;
          gHCM[iVar21].gZoomBackOutTimeEnd = iVar6 + uVar12;
        }
      }
      gHCM[iVar21].gFramesBeenOutOfSight = iVar17 + -1;
      if (iVar17 == 0) {
        gHCM[iVar21].gLockedDest.super_RwV3d.z = local_c0.super_RwV3d.z;
        gHCM[iVar21].gLockedDest.super_RwV3d.x = local_c0.super_RwV3d.x;
        gHCM[iVar21].gLockedDest.super_RwV3d.y = local_c0.super_RwV3d.y;
        gHCM[iVar21].gbLockDest = true;
      }
    }
    else {
      iVar17 = gHCM[iVar21].gDefaultFramesOutOfSightBeforeWeLoseTheCar;
      if (gHCM[iVar21].gFramesBeenOutOfSight < iVar17) {
        iVar17 = gHCM[iVar21].gFramesBeenOutOfSight + 1;
      }
      gHCM[iVar21].gFramesBeenOutOfSight = iVar17;
    }
  }
  else {
    local_c0.super_RwV3d.z = gHCM[iVar21].gLockedDest.super_RwV3d.z;
    iVar17 = gHCM[iVar21].gLockDestTimeOut;
    uVar27 = gHCM[iVar21].gLockedDest.super_RwV3d.x;
    uVar28 = gHCM[iVar21].gLockedDest.super_RwV3d.y;
    gHCM[iVar21].gLockDestTimeOut = iVar17 + -1;
    local_c0.super_RwV3d.x = (RwReal)uVar27;
    local_c0.super_RwV3d.y = (RwReal)uVar28;
    if (iVar17 == 0) {
      gbExitCam[0] = true;
      return false;
    }
  }
  if (gHCM[iVar21].gZoomBackOut == false) {
    if (fVar35 < gHCM[iVar21].timeToZoomOut) goto LAB_005acbcc;
    gHCM[iVar21].gFOVZoomBackOutFrom = fVar41;
    gHCM[iVar21].gZoomBackOut = true;
    iVar17 = gHCM[iVar21].gZoomBackOutSpeed;
    gHCM[iVar21].gZoomBackOutTimeStart = uVar12;
    gHCM[iVar21].gZoomBackOutTimeEnd = iVar17 + uVar12;
  }
                    /* Begin: lexical_block_16
                       Unresolved local var: float zt@[???] */
  fVar41 = ((float)(int)uVar12 - (float)gHCM[iVar21].gZoomBackOutTimeStart) /
           ((float)gHCM[iVar21].gZoomBackOutTimeEnd - (float)gHCM[iVar21].gZoomBackOutTimeStart);
  fVar40 = 0.0;
  if ((0.0 <= fVar41) && (fVar40 = 180.0, fVar41 <= 1.0)) {
    fVar40 = fVar41 * 180.0;
  }
  fVar41 = gHCM[iVar21].gFOVZoomBackOutFrom;
  fVar40 = sinf(((270.0 - fVar40) * 3.1415927) / 180.0);
  fVar41 = fVar41 + (gHCM[iVar21].zoomFOVStart - fVar41) * (fVar40 * 0.5 + 0.5);
LAB_005acbcc:
                    /* Begin: inline bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId,
                       CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
                       Unresolved local var: float len@[???]
                       Unresolved local var: float * pMin@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if ((((gbExitCam[0] == false) &&
       (fVar40 = SQRT((local_c0.super_RwV3d.y - local_d0.super_RwV3d.y) *
                      (local_c0.super_RwV3d.y - local_d0.super_RwV3d.y) +
                      (local_c0.super_RwV3d.x - local_d0.super_RwV3d.x) *
                      (local_c0.super_RwV3d.x - local_d0.super_RwV3d.x) +
                      (local_c0.super_RwV3d.z - local_d0.super_RwV3d.z) *
                      (local_c0.super_RwV3d.z - local_d0.super_RwV3d.z)),
       gMovieCamMinDist[0] <= fVar40)) && (fVar40 <= gMovieCamMaxDist[0])) &&
     (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)) {
    Finalise_DW_CineyCams
              (this,&local_d0,&local_c0,fVar35 * fVar37,fVar41,local_c0.super_RwV3d.y,1.0);
    return true;
  }
  gbExitCam[0] = true;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ac0a8` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5ac0ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5ac0ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ac0ac` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ac0ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ac0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x5ac0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ac0b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x5ac0b4` | **CBRANCH** | `` | `(ram, 0x5ac630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5ac0b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x5ac0b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ac0bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001655, 1), (const, 0x7, 1)` | Bitwise AND |
| 44 | `0x5ac0bc` | **CAST** | `(unique, 0x10001655, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 45 | `0x5ac0c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 46 | `0x5ac0c4` | **CBRANCH** | `` | `(ram, 0x5ac630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5ac0d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 48 | `0x5ac0dc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 49 | `0x5ac0e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 50 | `0x5ac0e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 51 | `0x5ac0f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x5ac0f4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x5ac0f8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x5ac0f8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5ac0f8` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x1000062d, 8), (unique, 0x6db00, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5ac0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5ac100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5ac104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5ac108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5ac10c` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5ac110` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5ac114` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5ac118` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5ac11c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5ac120` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5ac124` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5ac128` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5ac13c` | **CALL** | `` | `(ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 143 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5ac13c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ac13c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5ac13c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5ac13c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5ac13c` | **COPY** | `(unique, 0x100015c1, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 179 | `0x5ac13c` | **COPY** | `(unique, 0x100015d1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 180 | `0x5ac154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x985518, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| 181 | `0x5ac15c` | **CBRANCH** | `` | `(ram, 0x5ac184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5ac178` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 183 | `0x5ac17c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10001656, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 184 | `0x5ac17c` | **CAST** | `(unique, 0x10001656, 4)` | `(ram, 0x985c40, 4)` | Type cast without changing bit representation |
| 185 | `0x5ac180` | **CBRANCH** | `` | `(ram, 0x5ac620, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 186 | `0x5ac1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001471, 8), (const, 0x425c0000, 4)` | Store value to memory address |
| 187 | `0x5ac1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001481, 8), (const, 0x42480000, 4)` | Store value to memory address |
| 188 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5ac1c8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5ac1c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5ac1c8` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5ac1c8` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5ac1c8` | **PTRADD** | `(unique, 0x10000e35, 8)` | `(unique, 0x100006b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5ac1c8` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x10000e35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5ac1c8` | **PTRADD** | `(unique, 0x10000e45, 8)` | `(unique, 0x100006d5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5ac1c8` | **PTRSUB** | `(unique, 0x10001471, 8)` | `(unique, 0x10000e45, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5ac1c8` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(unique, 0x10000e45, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5ac1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001479, 8), (const, 0x42480000, 4)` | Store value to memory address |
| 236 | `0x5ac1c8` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(unique, 0x10000e35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5ac1c8` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(unique, 0x10000e35, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5ac1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001489, 8), (const, 0x41f00000, 4)` | Store value to memory address |
| 239 | `0x5ac1d4` | **COPY** | `(ram, 0x985c44, 4)` | `(unique, 0x100015d1, 4)` | Direct copy/assignment of a value |
| 240 | `0x5ac1d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100015c1, 4), (unique, 0x100015d1, 4)` | Integer addition |
| 241 | `0x5ac1f0` | **COPY** | `(ram, 0x985518, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 242 | `0x5ac210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001491, 8), (const, 0x41b00000, 4)` | Store value to memory address |
| 243 | `0x5ac210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a1, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 244 | `0x5ac210` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5ac210` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5ac210` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5ac210` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5ac210` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5ac210` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5ac210` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5ac210` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5ac210` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5ac210` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(unique, 0x23d00, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5ac210` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5ac210` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5ac210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5ac210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5ac210` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5ac210` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5ac210` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5ac210` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5ac210` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5ac210` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5ac210` | **PTRADD** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000705, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5ac210` | **PTRADD** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000775, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x5ac210` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(unique, 0x10000e65, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5ac210` | **PTRSUB** | `(unique, 0x10001499, 8)` | `(unique, 0x10000e65, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5ac210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001499, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 297 | `0x5ac210` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(unique, 0x10000e55, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5ac210` | **PTRSUB** | `(unique, 0x100014a9, 8)` | `(unique, 0x10000e55, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5ac210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a9, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 300 | `0x5ac214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x5ac214` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5ac214` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5ac214` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5ac214` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5ac214` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5ac214` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5ac214` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5ac214` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5ac214` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5ac214` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5ac214` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5ac214` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5ac214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5ac214` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5ac214` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5ac214` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5ac214` | **PTRADD** | `(unique, 0x10000e75, 8)` | `(unique, 0x100007b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5ac214` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x10000e75, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5ac214` | **PTRSUB** | `(unique, 0x100014b9, 8)` | `(unique, 0x10000e75, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5ac214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b9, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 329 | `0x5ac21c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x8, 4)` | Store value to memory address |
| 330 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5ac21c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5ac21c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5ac21c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5ac21c` | **PTRADD** | `(unique, 0x10000e85, 8)` | `(unique, 0x10000875, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x5ac21c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000e85, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5ac220` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x3c, 4)` | Store value to memory address |
| 357 | `0x5ac220` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5ac220` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5ac220` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5ac220` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5ac220` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5ac220` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5ac220` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5ac220` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5ac220` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5ac220` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5ac220` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5ac220` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5ac220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5ac220` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5ac220` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5ac220` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5ac220` | **PTRADD** | `(unique, 0x10000e95, 8)` | `(unique, 0x100008b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x5ac220` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000e95, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5ac238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014c1, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 384 | `0x5ac238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014d1, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 385 | `0x5ac238` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5ac238` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5ac238` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5ac238` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5ac238` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5ac238` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5ac238` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5ac238` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5ac238` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5ac238` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5ac238` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5ac238` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5ac238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5ac238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5ac238` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5ac238` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5ac238` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5ac238` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5ac238` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5ac238` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5ac238` | **PTRADD** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000925, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x5ac238` | **PTRADD** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000955, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x5ac238` | **PTRSUB** | `(unique, 0x100014c1, 8)` | `(unique, 0x10000ea5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5ac238` | **PTRSUB** | `(unique, 0x100014c9, 8)` | `(unique, 0x10000ea5, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5ac238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014c9, 8), (const, 0x42dc0000, 4)` | Store value to memory address |
| 438 | `0x5ac238` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(unique, 0x10000eb5, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5ac238` | **PTRSUB** | `(unique, 0x100014d9, 8)` | `(unique, 0x10000eb5, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5ac238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014d9, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 441 | `0x5ac240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014e1, 8), (const, 0x41400000, 4)` | Store value to memory address |
| 442 | `0x5ac240` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5ac240` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5ac240` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5ac240` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5ac240` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5ac240` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5ac240` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5ac240` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5ac240` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5ac240` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5ac240` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5ac240` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5ac240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5ac240` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5ac240` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5ac240` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5ac240` | **PTRADD** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000975, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x5ac240` | **PTRSUB** | `(register, 0x4078, 8)` | `(unique, 0x10000ec5, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5ac240` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x10000ec5, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5ac240` | **PTRSUB** | `(unique, 0x100014e9, 8)` | `(unique, 0x10000ec5, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5ac240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014e9, 8), (const, 0x42400000, 4)` | Store value to memory address |
| 471 | `0x5ac248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 472 | `0x5ac248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xfa0, 4)` | Store value to memory address |
| 473 | `0x5ac248` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5ac248` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5ac248` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5ac248` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5ac248` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5ac248` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5ac248` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5ac248` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5ac248` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5ac248` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5ac248` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5ac248` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5ac248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5ac248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5ac248` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5ac248` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5ac248` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5ac248` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5ac248` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5ac248` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5ac248` | **PTRADD** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000aa5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x5ac248` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ed5, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5ac248` | **PTRADD** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000ab5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x5ac248` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000ee5, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5ac24c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1)` | Store value to memory address |
| 526 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5ac24c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5ac24c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5ac24c` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x5ac24c` | **PTRADD** | `(unique, 0x10000ef5, 8)` | `(unique, 0x100007e5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x5ac24c` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000ef5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5ac250` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 1)` | Store value to memory address |
| 553 | `0x5ac250` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5ac250` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5ac250` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5ac250` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5ac250` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5ac250` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5ac250` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5ac250` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5ac250` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5ac250` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5ac250` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5ac250` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5ac250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5ac250` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5ac250` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5ac250` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5ac250` | **PTRADD** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000885, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x5ac250` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000f05, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5ac254` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 580 | `0x5ac254` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5ac254` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5ac254` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5ac254` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5ac254` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5ac254` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5ac254` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5ac254` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5ac254` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5ac254` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5ac254` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5ac254` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5ac254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5ac254` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5ac254` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5ac254` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5ac254` | **PTRADD** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000995, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x5ac254` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000f15, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5ac258` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 607 | `0x5ac258` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5ac258` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5ac258` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5ac258` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5ac258` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5ac258` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5ac258` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5ac258` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5ac258` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5ac258` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5ac258` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5ac258` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5ac258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5ac258` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5ac258` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5ac258` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5ac258` | **PTRADD** | `(unique, 0x10000f25, 8)` | `(unique, 0x100009c5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x5ac258` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000f25, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5ac26c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x3c, 4)` | Store value to memory address |
| 634 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5ac26c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5ac26c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5ac26c` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5ac26c` | **PTRADD** | `(unique, 0x10000f35, 8)` | `(unique, 0x100008d5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x5ac26c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000f35, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5ac270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014f1, 8), (const, 0x1e, 4)` | Store value to memory address |
| 661 | `0x5ac270` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5ac270` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5ac270` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5ac270` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5ac270` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5ac270` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5ac270` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5ac270` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5ac270` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5ac270` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5ac270` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5ac270` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5ac270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5ac270` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5ac270` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5ac270` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5ac270` | **PTRADD** | `(unique, 0x10000f45, 8)` | `(unique, 0x100007f5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x5ac270` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000f45, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5ac270` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(unique, 0x10000f45, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5ac270` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(unique, 0x10000f45, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5ac270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014f9, 8), (const, 0x1e, 4)` | Store value to memory address |
| 690 | `0x5ac27c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 691 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5ac27c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5ac27c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5ac27c` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5ac27c` | **PTRADD** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000a15, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x5ac27c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000f55, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5ac280` | **COPY** | `(ram, 0xcbba8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 718 | `0x5ac2a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 719 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5ac2a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5ac2a0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5ac2a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5ac2bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 755 | `0x5ac2c0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 756 | `0x5ac2c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 757 | `0x5ac2c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 758 | `0x5ac2c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 759 | `0x5ac2cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 760 | `0x5ac2d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 761 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5ac2d0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5ac2d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5ac2d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 786 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5ac2d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5ac2d4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5ac2d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5ac2dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 822 | `0x5ac2dc` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5ac2dc` | **PTRADD** | `(unique, 0x10000f65, 8)` | `(unique, 0x100006c5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x5ac2dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000f65, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5ac2e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 826 | `0x5ac2e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 827 | `0x5ac2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 828 | `0x5ac2ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 829 | `0x5ac2f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 830 | `0x5ac2f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 831 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5ac2f8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5ac2f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5ac2fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 856 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5ac2fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5ac2fc` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5ac2fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5ac304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 892 | `0x5ac304` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x5ac304` | **PTRADD** | `(unique, 0x10000f75, 8)` | `(unique, 0x100006e5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x5ac304` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000f75, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5ac308` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 896 | `0x5ac30c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 897 | `0x5ac310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 898 | `0x5ac310` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 899 | `0x5ac314` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 900 | `0x5ac31c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 901 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5ac31c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5ac31c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5ac320` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 926 | `0x5ac320` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5ac320` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5ac320` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5ac320` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5ac320` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5ac320` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5ac320` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5ac320` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5ac320` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5ac320` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5ac320` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5ac320` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5ac320` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5ac320` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5ac320` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5ac320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5ac320` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5ac320` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5ac328` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 962 | `0x5ac328` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5ac328` | **PTRADD** | `(unique, 0x10000f85, 8)` | `(unique, 0x100006f5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x5ac328` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000f85, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5ac32c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 966 | `0x5ac330` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 967 | `0x5ac334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 968 | `0x5ac334` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 969 | `0x5ac338` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 970 | `0x5ac340` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 971 | `0x5ac340` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5ac340` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5ac340` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5ac340` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5ac340` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5ac340` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5ac340` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5ac340` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5ac340` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5ac340` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5ac340` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5ac340` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5ac340` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5ac340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5ac340` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5ac340` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5ac344` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 996 | `0x5ac344` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5ac344` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5ac344` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5ac344` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5ac344` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5ac344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5ac344` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5ac344` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5ac344` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5ac344` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5ac344` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5ac344` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5ac344` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5ac344` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5ac344` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5ac344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5ac344` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5ac344` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5ac344` | **COPY** | `(unique, 0x100015c5, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 1032 | `0x5ac34c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1033 | `0x5ac34c` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5ac34c` | **PTRADD** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000715, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x5ac34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f95, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5ac354` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1037 | `0x5ac35c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1038 | `0x5ac364` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1039 | `0x5ac364` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1040 | `0x5ac368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1041 | `0x5ac36c` | **PIECE** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4fc, 4), (ram, 0xcba4f8, 4)` | Concatenate two values into a larger one |
| 1042 | `0x5ac36c` | **COPY** | `(ram, 0xcba4f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1043 | `0x5ac36c` | **COPY** | `(ram, 0xcba4fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x5ac370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1045 | `0x5ac370` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5ac370` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5ac370` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5ac370` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5ac370` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5ac370` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5ac370` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5ac370` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5ac370` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5ac370` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5ac370` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5ac370` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5ac370` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5ac370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5ac370` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5ac370` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5ac370` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5ac370` | **PTRADD** | `(unique, 0x10000fa5, 8)` | `(unique, 0x10000725, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x5ac370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x5ac374` | **COPY** | `(ram, 0xcba500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1072 | `0x5ac378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1073 | `0x5ac378` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5ac378` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5ac378` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5ac378` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5ac378` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5ac378` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5ac378` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5ac378` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5ac378` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5ac378` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5ac378` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5ac378` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5ac378` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5ac378` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5ac378` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5ac378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5ac378` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5ac378` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5ac378` | **COPY** | `(unique, 0x100015c9, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 1109 | `0x5ac380` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1110 | `0x5ac384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1111 | `0x5ac38c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100015c5, 4)` | Floating-point multiplication |
| 1112 | `0x5ac38c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1113 | `0x5ac390` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1114 | `0x5ac390` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5ac390` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5ac390` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5ac390` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5ac390` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5ac390` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5ac390` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5ac390` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5ac390` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5ac390` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5ac390` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5ac390` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5ac390` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5ac390` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5ac390` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5ac390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5ac390` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5ac390` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5ac390` | **COPY** | `(unique, 0x100015cd, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 1150 | `0x5ac398` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1151 | `0x5ac39c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1152 | `0x5ac3a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100015c9, 4)` | Floating-point multiplication |
| 1153 | `0x5ac3a0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1154 | `0x5ac3a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1155 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5ac3a4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5ac3a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5ac3a4` | **COPY** | `(unique, 0x100015d5, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1191 | `0x5ac3a4` | **COPY** | `(unique, 0x100015d9, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 1192 | `0x5ac3a4` | **COPY** | `(unique, 0x100015dd, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1193 | `0x5ac3a4` | **COPY** | `(unique, 0x100015e1, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 1194 | `0x5ac3a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1195 | `0x5ac3ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1196 | `0x5ac3b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1197 | `0x5ac3b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100015cd, 4)` | Floating-point multiplication |
| 1198 | `0x5ac3b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1199 | `0x5ac3c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1200 | `0x5ac3c8` | **CBRANCH** | `` | `(ram, 0x5ac56c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x5ac3c8` | **COPY** | `(unique, 0x10001645, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1202 | `0x5ac3c8` | **COPY** | `(unique, 0x1000164d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1203 | `0x5ac3f0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1204 | `0x5ac3fc` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x5ac3fc` | **PTRADD** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000665, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x5ac3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fb5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x5ac400` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x5ac400` | **PTRADD** | `(unique, 0x10000fc5, 8)` | `(unique, 0x10000685, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x5ac400` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000fc5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x5ac400` | **PTRSUB** | `(unique, 0x10001326, 8)` | `(unique, 0x10000fcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x5ac400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001326, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x5ac404` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x5ac404` | **PTRADD** | `(unique, 0x10000fdd, 8)` | `(unique, 0x10000695, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x5ac404` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000fdd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5ac404` | **PTRSUB** | `(unique, 0x10001336, 8)` | `(unique, 0x10000fe5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x5ac404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5ac408` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5ac408` | **PTRADD** | `(unique, 0x10000ff5, 8)` | `(unique, 0x10000635, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x5ac408` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000ff5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5ac408` | **PTRSUB** | `(unique, 0x10001346, 8)` | `(unique, 0x10000ffd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x5ac408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001346, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x5ac40c` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x5ac40c` | **PTRADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000645, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x5ac40c` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x1000100d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5ac40c` | **PTRSUB** | `(unique, 0x10001356, 8)` | `(unique, 0x10001015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5ac40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001356, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5ac410` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1228 | `0x5ac410` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1229 | `0x5ac414` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5ac414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(unique, 0x10001645, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(unique, 0x1000164d, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(register, 0x5000, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x5ac414` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x5ac41c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1264 | `0x5ac424` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x100015d5, 4)` | Floating-point multiplication |
| 1265 | `0x5ac424` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1266 | `0x5ac428` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x100015d9, 4)` | Floating-point multiplication |
| 1267 | `0x5ac428` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1268 | `0x5ac42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001366, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1269 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5ac42c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5ac42c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5ac42c` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5ac42c` | **PTRSUB** | `(unique, 0x10001366, 8)` | `(unique, 0x10000c55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5ac430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1296 | `0x5ac430` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5ac430` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5ac430` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5ac430` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5ac430` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5ac430` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5ac430` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5ac430` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5ac430` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5ac430` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5ac430` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5ac430` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5ac430` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5ac430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5ac430` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5ac430` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5ac434` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1321 | `0x5ac43c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100015d5, 4)` | Floating-point multiplication |
| 1322 | `0x5ac43c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1323 | `0x5ac440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100015d9, 4)` | Floating-point multiplication |
| 1324 | `0x5ac440` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1325 | `0x5ac444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001456, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1326 | `0x5ac444` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5ac444` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5ac444` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5ac444` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5ac444` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5ac444` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5ac444` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5ac444` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5ac444` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5ac444` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5ac444` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5ac444` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5ac444` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5ac444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5ac444` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5ac444` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5ac444` | **PTRSUB** | `(unique, 0x1000136e, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x5ac444` | **PTRSUB** | `(unique, 0x10001416, 8)` | `(unique, 0x1000136e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x5ac444` | **PTRSUB** | `(unique, 0x10001456, 8)` | `(unique, 0x10001416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x5ac448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1354 | `0x5ac448` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5ac448` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5ac448` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5ac448` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5ac448` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5ac448` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5ac448` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5ac448` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5ac448` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5ac448` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5ac448` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5ac448` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5ac448` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5ac448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5ac448` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5ac448` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5ac44c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1379 | `0x5ac450` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x100015dd, 4)` | Floating-point multiplication |
| 1380 | `0x5ac450` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1381 | `0x5ac454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100015dd, 4)` | Floating-point multiplication |
| 1382 | `0x5ac454` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1383 | `0x5ac458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1384 | `0x5ac45c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1385 | `0x5ac460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1386 | `0x5ac460` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5ac460` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5ac460` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5ac460` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5ac460` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5ac460` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5ac460` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5ac460` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5ac460` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5ac460` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5ac460` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5ac460` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5ac460` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5ac460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5ac460` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5ac460` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5ac464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1411 | `0x5ac464` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5ac464` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5ac464` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5ac464` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5ac464` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5ac464` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5ac464` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5ac464` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5ac464` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5ac464` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5ac464` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5ac464` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5ac464` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5ac464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5ac464` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5ac464` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5ac468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1436 | `0x5ac468` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5ac468` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5ac468` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5ac468` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5ac468` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5ac468` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5ac468` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5ac468` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5ac468` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5ac468` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5ac468` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5ac468` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5ac468` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5ac468` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5ac468` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5ac468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5ac468` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5ac468` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5ac470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1470 | `0x5ac470` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5ac470` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5ac470` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5ac470` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5ac470` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5ac470` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5ac470` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5ac470` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5ac470` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5ac470` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5ac470` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5ac470` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5ac470` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5ac470` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5ac470` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5ac470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5ac470` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5ac470` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5ac478` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001376, 8)` | Load value from memory address |
| 1504 | `0x5ac478` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x5ac478` | **PTRSUB** | `(unique, 0x10001376, 8)` | `(unique, 0x10000c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x5ac47c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000527, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1507 | `0x5ac47c` | **INT_AND** | `(unique, 0x10000527, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1508 | `0x5ac480` | **CBRANCH** | `` | `(ram, 0x5ac484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x5ac480` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1510 | `0x5ac480` | **COPY** | `(unique, 0x100015f5, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1511 | `0x5ac484` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1512 | `0x5ac484` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100015f5, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5ac488` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1514 | `0x5ac488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1515 | `0x5ac494` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1516 | `0x5ac498` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1517 | `0x5ac498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1518 | `0x5ac49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1519 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5ac49c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5ac49c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5ac49c` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x5ac49c` | **PTRSUB** | `(unique, 0x1000137e, 8)` | `(unique, 0x10000c65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5ac4a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1546 | `0x5ac4a4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1547 | `0x5ac4a8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1548 | `0x5ac4b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1549 | `0x5ac4b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1550 | `0x5ac4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1551 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5ac4b4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5ac4b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5ac4b8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1576 | `0x5ac4c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1577 | `0x5ac4c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1578 | `0x5ac4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1579 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5ac4cc` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5ac4cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5ac4d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000145e, 8)` | Load value from memory address |
| 1604 | `0x5ac4d0` | **PTRSUB** | `(unique, 0x10001386, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x5ac4d0` | **PTRSUB** | `(unique, 0x1000141e, 8)` | `(unique, 0x10001386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5ac4d0` | **PTRSUB** | `(unique, 0x1000145e, 8)` | `(unique, 0x1000141e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x5ac4d4` | **CBRANCH** | `` | `(ram, 0x5ac4d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x5ac4d4` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1609 | `0x5ac4d4` | **COPY** | `(unique, 0x100015f1, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1610 | `0x5ac4d8` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100015f1, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5ac4e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1612 | `0x5ac4e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1613 | `0x5ac4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001466, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1614 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5ac4e4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5ac4e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5ac4e4` | **PTRSUB** | `(unique, 0x1000138e, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x5ac4e4` | **PTRSUB** | `(unique, 0x10001426, 8)` | `(unique, 0x1000138e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x5ac4e4` | **PTRSUB** | `(unique, 0x10001466, 8)` | `(unique, 0x10001426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x5ac4e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1642 | `0x5ac4ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1643 | `0x5ac4ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1644 | `0x5ac4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1645 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5ac4f0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5ac4f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5ac4f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1670 | `0x5ac4f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1671 | `0x5ac4f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1672 | `0x5ac4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1673 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5ac4fc` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5ac4fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5ac500` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 1698 | `0x5ac504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (cons...` | Direct function call |
| 1699 | `0x5ac504` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1700 | `0x5ac504` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1701 | `0x5ac504` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5ac504` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5ac504` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5ac504` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5ac504` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5ac504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5ac504` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5ac504` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5ac504` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5ac504` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5ac504` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5ac504` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5ac504` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5ac504` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5ac504` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5ac504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5ac504` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5ac504` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5ac508` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1735 | `0x5ac508` | **CBRANCH** | `` | `(ram, 0x5ac55c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1736 | `0x5ac518` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x5ac51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x5ac520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x5ac53c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100015e1, 8)` | Direct copy/assignment of a value |
| 1740 | `0x5ac550` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1741 | `0x5ac550` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5ac550` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5ac550` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5ac550` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5ac550` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5ac550` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5ac550` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5ac550` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5ac550` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5ac550` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5ac550` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5ac550` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5ac550` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5ac550` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5ac550` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5ac550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5ac550` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5ac550` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5ac554` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1775 | `0x5ac558` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1776 | `0x5ac558` | **CBRANCH** | `` | `(ram, 0x5ac5e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1777 | `0x5ac55c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1778 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x5ac55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x5ac55c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x5ac560` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 1812 | `0x5ac568` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1813 | `0x5ac568` | **CBRANCH** | `` | `(ram, 0x5ac414, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1814 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(unique, 0x10001645, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(unique, 0x1000164d, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(register, 0x5000, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x5ac56c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x5ac570` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5ac570` | **PTRADD** | `(unique, 0x10001025, 8)` | `(unique, 0x10000755, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1839 | `0x5ac570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001025, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5ac574` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x5ac574` | **PTRADD** | `(unique, 0x10001035, 8)` | `(unique, 0x10000785, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1842 | `0x5ac574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001035, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5ac57c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1)` | Store value to memory address |
| 1844 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5ac57c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5ac57c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5ac584` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 1)` | Store value to memory address |
| 1868 | `0x5ac584` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5ac584` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5ac584` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5ac584` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5ac584` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5ac584` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5ac584` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5ac584` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5ac584` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5ac584` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5ac584` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5ac584` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5ac584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5ac584` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5ac584` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5ac58c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 1892 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5ac58c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5ac58c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5ac594` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 1916 | `0x5ac594` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5ac594` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5ac594` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5ac594` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5ac594` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5ac594` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5ac594` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5ac594` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5ac594` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5ac594` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5ac594` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5ac594` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5ac594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5ac594` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5ac594` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5ac598` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1940 | `0x5ac59c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1941 | `0x5ac5a0` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x5ac5a0` | **PTRADD** | `(unique, 0x10001045, 8)` | `(unique, 0x10000985, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1943 | `0x5ac5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001045, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x5ac5a8` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x5ac5a8` | **PTRADD** | `(unique, 0x10001055, 8)` | `(unique, 0x10000825, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 1946 | `0x5ac5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001055, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x5ac5ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1948 | `0x5ac5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1949 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5ac5b0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5ac5b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5ac5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1973 | `0x5ac5bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1974 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5ac5bc` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5ac5bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5ac5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1998 | `0x5ac5cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1999 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5ac5cc` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5ac5cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5ac5d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 2023 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5ac5d4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5ac5d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5ac5e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2047 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5ac5e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5ac5e8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5ac5e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5ac5f0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000538, 1), (const, 0x1, 1)` | Bitwise AND |
| 2081 | `0x5ac5f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000165a, 1)` | Store value to memory address |
| 2082 | `0x5ac5f4` | **SUBPIECE** | `(unique, 0x10000538, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2083 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5ac5f4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5ac5f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5ac5f4` | **CAST** | `(unique, 0x1000165a, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 2108 | `0x5ac5f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2109 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5ac5f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5ac5f8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5ac5f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5ac600` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000053a, 1), (const, 0x1, 1)` | Bitwise AND |
| 2143 | `0x5ac60c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000165b, 1)` | Store value to memory address |
| 2144 | `0x5ac60c` | **SUBPIECE** | `(unique, 0x1000053a, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2145 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5ac60c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5ac60c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5ac60c` | **CAST** | `(unique, 0x1000165b, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 2170 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x5ac620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x5ac620` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x5ac62c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbba8c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2204 | `0x5ac62c` | **CBRANCH** | `` | `(ram, 0x5ac664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2205 | `0x5ac634` | **COPY** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4)` | Direct copy/assignment of a value |
| 2206 | `0x5ac634` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2207 | `0x5ac634` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2208 | `0x5ac634` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2209 | `0x5ac634` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2210 | `0x5ac634` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2211 | `0x5ac634` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2212 | `0x5ac634` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2213 | `0x5ac634` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2214 | `0x5ac634` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2215 | `0x5ac634` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2216 | `0x5ac634` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2217 | `0x5ac634` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2218 | `0x5ac634` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2219 | `0x5ac634` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2220 | `0x5ac634` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2221 | `0x5ac634` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2222 | `0x5ac634` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2223 | `0x5ac634` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2224 | `0x5ac634` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2225 | `0x5ac634` | **COPY** | `(ram, 0xcbba8c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2226 | `0x5ac634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2227 | `0x5ac634` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2228 | `0x5ac634` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2229 | `0x5ac660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2230 | `0x5ac660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2231 | `0x5ac660` | **COPY** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4)` | Direct copy/assignment of a value |
| 2232 | `0x5ac660` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2233 | `0x5ac660` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2234 | `0x5ac660` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2235 | `0x5ac660` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2236 | `0x5ac660` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2237 | `0x5ac660` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2238 | `0x5ac660` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2239 | `0x5ac660` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2240 | `0x5ac660` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2241 | `0x5ac660` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2242 | `0x5ac660` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2243 | `0x5ac660` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2244 | `0x5ac660` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2245 | `0x5ac660` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2246 | `0x5ac660` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2247 | `0x5ac660` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2248 | `0x5ac660` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2249 | `0x5ac660` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2250 | `0x5ac660` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2251 | `0x5ac660` | **COPY** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1)` | Direct copy/assignment of a value |
| 2252 | `0x5ac660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2253 | `0x5ac660` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2254 | `0x5ac660` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2255 | `0x5ac660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2256 | `0x5ac660` | **COPY** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4)` | Direct copy/assignment of a value |
| 2257 | `0x5ac660` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2258 | `0x5ac660` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2259 | `0x5ac660` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2260 | `0x5ac660` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2261 | `0x5ac660` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2262 | `0x5ac660` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2263 | `0x5ac660` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2264 | `0x5ac660` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2265 | `0x5ac660` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2266 | `0x5ac660` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2267 | `0x5ac660` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2268 | `0x5ac660` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2269 | `0x5ac660` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2270 | `0x5ac660` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2271 | `0x5ac660` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2272 | `0x5ac660` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2273 | `0x5ac660` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2274 | `0x5ac660` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2275 | `0x5ac660` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2276 | `0x5ac660` | **COPY** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1)` | Direct copy/assignment of a value |
| 2277 | `0x5ac660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2278 | `0x5ac660` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2279 | `0x5ac660` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2280 | `0x5ac660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2281 | `0x5ac660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2282 | `0x5ac660` | **COPY** | `(ram, 0x985cb8, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2283 | `0x5ac660` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2284 | `0x5ac660` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2285 | `0x5ac660` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2286 | `0x5ac660` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2287 | `0x5ac660` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2288 | `0x5ac660` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2289 | `0x5ac660` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2290 | `0x5ac660` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2291 | `0x5ac660` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2292 | `0x5ac660` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2293 | `0x5ac660` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2294 | `0x5ac660` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2295 | `0x5ac660` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2296 | `0x5ac660` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2297 | `0x5ac660` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2298 | `0x5ac660` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2299 | `0x5ac660` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2300 | `0x5ac660` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2301 | `0x5ac660` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2302 | `0x5ac660` | **COPY** | `(ram, 0xcbba8c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2303 | `0x5ac660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2304 | `0x5ac660` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2305 | `0x5ac660` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2306 | `0x5ac660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2307 | `0x5ac660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2308 | `0x5ac660` | **COPY** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4)` | Direct copy/assignment of a value |
| 2309 | `0x5ac660` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2310 | `0x5ac660` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2311 | `0x5ac660` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2312 | `0x5ac660` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2313 | `0x5ac660` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2314 | `0x5ac660` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2315 | `0x5ac660` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2316 | `0x5ac660` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2317 | `0x5ac660` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2318 | `0x5ac660` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2319 | `0x5ac660` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2320 | `0x5ac660` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2321 | `0x5ac660` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2322 | `0x5ac660` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2323 | `0x5ac660` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2324 | `0x5ac660` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2325 | `0x5ac660` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2326 | `0x5ac660` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2327 | `0x5ac660` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2328 | `0x5ac660` | **COPY** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1)` | Direct copy/assignment of a value |
| 2329 | `0x5ac660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2330 | `0x5ac660` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2331 | `0x5ac660` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2332 | `0x5ac660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2333 | `0x5ac660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2334 | `0x5ac660` | **COPY** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4)` | Direct copy/assignment of a value |
| 2335 | `0x5ac660` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2336 | `0x5ac660` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2337 | `0x5ac660` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2338 | `0x5ac660` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2339 | `0x5ac660` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2340 | `0x5ac660` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2341 | `0x5ac660` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2342 | `0x5ac660` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2343 | `0x5ac660` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2344 | `0x5ac660` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2345 | `0x5ac660` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2346 | `0x5ac660` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2347 | `0x5ac660` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2348 | `0x5ac660` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2349 | `0x5ac660` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2350 | `0x5ac660` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2351 | `0x5ac660` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2352 | `0x5ac660` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2353 | `0x5ac660` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2354 | `0x5ac660` | **COPY** | `(ram, 0xcbba8c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2355 | `0x5ac660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2356 | `0x5ac660` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2357 | `0x5ac660` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2358 | `0x5ac660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2359 | `0x5ac660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2360 | `0x5ac660` | **COPY** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4)` | Direct copy/assignment of a value |
| 2361 | `0x5ac660` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2362 | `0x5ac660` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2363 | `0x5ac660` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2364 | `0x5ac660` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2365 | `0x5ac660` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2366 | `0x5ac660` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2367 | `0x5ac660` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2368 | `0x5ac660` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2369 | `0x5ac660` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2370 | `0x5ac660` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2371 | `0x5ac660` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2372 | `0x5ac660` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2373 | `0x5ac660` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2374 | `0x5ac660` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2375 | `0x5ac660` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2376 | `0x5ac660` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2377 | `0x5ac660` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2378 | `0x5ac660` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2379 | `0x5ac660` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2380 | `0x5ac660` | **COPY** | `(ram, 0xcbba8c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2381 | `0x5ac660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2382 | `0x5ac660` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2383 | `0x5ac660` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2384 | `0x5ac660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2385 | `0x5ac660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2386 | `0x5ac660` | **COPY** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4)` | Direct copy/assignment of a value |
| 2387 | `0x5ac660` | **COPY** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8)` | Direct copy/assignment of a value |
| 2388 | `0x5ac660` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4)` | Direct copy/assignment of a value |
| 2389 | `0x5ac660` | **COPY** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1)` | Direct copy/assignment of a value |
| 2390 | `0x5ac660` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 2391 | `0x5ac660` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 2392 | `0x5ac660` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 2393 | `0x5ac660` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 2394 | `0x5ac660` | **COPY** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4)` | Direct copy/assignment of a value |
| 2395 | `0x5ac660` | **COPY** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4)` | Direct copy/assignment of a value |
| 2396 | `0x5ac660` | **COPY** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4)` | Direct copy/assignment of a value |
| 2397 | `0x5ac660` | **COPY** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8)` | Direct copy/assignment of a value |
| 2398 | `0x5ac660` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 2399 | `0x5ac660` | **COPY** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4)` | Direct copy/assignment of a value |
| 2400 | `0x5ac660` | **COPY** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4)` | Direct copy/assignment of a value |
| 2401 | `0x5ac660` | **COPY** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4)` | Direct copy/assignment of a value |
| 2402 | `0x5ac660` | **COPY** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4)` | Direct copy/assignment of a value |
| 2403 | `0x5ac660` | **COPY** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4)` | Direct copy/assignment of a value |
| 2404 | `0x5ac660` | **COPY** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4)` | Direct copy/assignment of a value |
| 2405 | `0x5ac660` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 2406 | `0x5ac660` | **COPY** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1)` | Direct copy/assignment of a value |
| 2407 | `0x5ac660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2408 | `0x5ac660` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2409 | `0x5ac660` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2410 | `0x5ac660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2411 | `0x5ac688` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2412 | `0x5ac688` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x5ac688` | **PTRADD** | `(unique, 0x10001065, 8)` | `(unique, 0x100007a5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2414 | `0x5ac688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001065, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5ac694` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2416 | `0x5ac694` | **PTRADD** | `(unique, 0x10001075, 8)` | `(unique, 0x10000675, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2417 | `0x5ac694` | **PTRSUB** | `(unique, 0x10001501, 8)` | `(unique, 0x10001075, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x5ac694` | **PTRSUB** | `(unique, 0x10001509, 8)` | `(unique, 0x10001501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x5ac694` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(unique, 0x10001509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2420 | `0x5ac694` | **PTRSUB** | `(unique, 0x10001519, 8)` | `(unique, 0x10001075, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x5ac694` | **PTRSUB** | `(unique, 0x10001521, 8)` | `(unique, 0x10001519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x5ac694` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(unique, 0x10001521, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2423 | `0x5ac694` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10001511, 8)` | Load value from memory address |
| 2424 | `0x5ac694` | **LOAD** | `(register, 0x5224, 4)` | `(const, 0x1b1, 4), (unique, 0x10001529, 8)` | Load value from memory address |
| 2425 | `0x5ac698` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2426 | `0x5ac698` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x5ac698` | **PTRADD** | `(unique, 0x10001085, 8)` | `(unique, 0x100006a5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2428 | `0x5ac698` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x10001085, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x5ac698` | **PTRSUB** | `(unique, 0x1000139e, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x5ac698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000139e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x5ac69c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2432 | `0x5ac69c` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x5ac69c` | **PTRADD** | `(unique, 0x1000109d, 8)` | `(unique, 0x10000655, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2434 | `0x5ac69c` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x1000109d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x5ac69c` | **PTRSUB** | `(unique, 0x100013ae, 8)` | `(unique, 0x100010a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2436 | `0x5ac69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2437 | `0x5ac6a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2438 | `0x5ac6a0` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2439 | `0x5ac6a0` | **PTRADD** | `(unique, 0x100010b5, 8)` | `(unique, 0x10000965, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2440 | `0x5ac6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b5, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x5ac6a8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xfffffffffffffedc, 4)` | Floating-point multiplication |
| 2442 | `0x5ac6a8` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xfffffffffffffedc, 4)` | Floating-point multiplication |
| 2443 | `0x5ac6ac` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2444 | `0x5ac6ac` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2445 | `0x5ac6ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff00, 4), (register, 0x4800, 4)` | Floating-point addition |
| 2446 | `0x5ac6ac` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x4804, 4)` | Floating-point addition |
| 2447 | `0x5ac6b4` | **PTRSUB** | `(unique, 0x10001531, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x5ac6b4` | **PTRSUB** | `(unique, 0x10001539, 8)` | `(unique, 0x10001531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2449 | `0x5ac6b4` | **PTRSUB** | `(unique, 0x10001541, 8)` | `(unique, 0x10001539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x5ac6b4` | **PTRSUB** | `(unique, 0x10001549, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x5ac6b4` | **PTRSUB** | `(unique, 0x10001551, 8)` | `(unique, 0x10001549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x5ac6b4` | **PTRSUB** | `(unique, 0x10001559, 8)` | `(unique, 0x10001551, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x5ac6b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001541, 8)` | Load value from memory address |
| 2454 | `0x5ac6b4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001559, 8)` | Load value from memory address |
| 2455 | `0x5ac6b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 2456 | `0x5ac6bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 2457 | `0x5ac6c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100015d1, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 2458 | `0x5ac6c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2459 | `0x5ac6c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2460 | `0x5ac6c8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000165c, 4)` | P-code operation |
| 2461 | `0x5ac6c8` | **CAST** | `(unique, 0x1000165c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 2462 | `0x5ac6cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x5ac6d0` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 2464 | `0x5ac6d4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2465 | `0x5ac6d4` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5064, 4)` | Floating-point addition |
| 2466 | `0x5ac6dc` | **INT_OR** | `(unique, 0x10001668, 8)` | `(unique, 0x10001660, 8), (const, 0x4, 8)` | Bitwise OR |
| 2467 | `0x5ac6dc` | **CAST** | `(unique, 0x10001660, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2468 | `0x5ac6dc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001668, 8)` | Type cast without changing bit representation |
| 2469 | `0x5ac6e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001670, 4), (unique, 0x10001674, 4)` | Floating-point subtraction |
| 2470 | `0x5ac6e0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10001678, 4), (unique, 0x1000167c, 4)` | Floating-point subtraction |
| 2471 | `0x5ac6e0` | **CAST** | `(unique, 0x10001670, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 2472 | `0x5ac6e0` | **CAST** | `(unique, 0x10001674, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 2473 | `0x5ac6e0` | **CAST** | `(unique, 0x10001678, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 2474 | `0x5ac6e0` | **CAST** | `(unique, 0x1000167c, 4)` | `(register, 0x5224, 4)` | Type cast without changing bit representation |
| 2475 | `0x5ac6e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point division |
| 2476 | `0x5ac6e8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2477 | `0x5ac6ec` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2478 | `0x5ac6ec` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2479 | `0x5ac6ec` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x10001680, 4), (register, 0x4800, 4)` | Floating-point addition |
| 2480 | `0x5ac6ec` | **FLOAT_ADD** | `(register, 0x5224, 4)` | `(unique, 0x10001684, 4), (register, 0x4804, 4)` | Floating-point addition |
| 2481 | `0x5ac6ec` | **CAST** | `(unique, 0x10001680, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 2482 | `0x5ac6ec` | **CAST** | `(unique, 0x10001684, 4)` | `(register, 0x5224, 4)` | Type cast without changing bit representation |
| 2483 | `0x5ac6f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5204, 4)` | Store value to memory address |
| 2484 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5ac6f0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5ac6f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5ac6f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2509 | `0x5ac6f4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2510 | `0x5ac6fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 2511 | `0x5ac6fc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5204, 4), (register, 0x5224, 4)` | Floating-point subtraction |
| 2512 | `0x5ac704` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2513 | `0x5ac704` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2514 | `0x5ac708` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 2515 | `0x5ac70c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x5ac710` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2517 | `0x5ac714` | **INT_OR** | `(unique, 0x10001690, 8)` | `(unique, 0x10001688, 8), (const, 0x4, 8)` | Bitwise OR |
| 2518 | `0x5ac714` | **CAST** | `(unique, 0x10001688, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2519 | `0x5ac714` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001690, 8)` | Type cast without changing bit representation |
| 2520 | `0x5ac71c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 2521 | `0x5ac720` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2522 | `0x5ac72c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5224, 4)` | Store value to memory address |
| 2523 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5ac72c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5ac72c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5ac738` | **CBRANCH** | `` | `(ram, 0x5ac758, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2548 | `0x5ac73c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2549 | `0x5ac740` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2550 | `0x5ac744` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2551 | `0x5ac748` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2552 | `0x5ac748` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2553 | `0x5ac74c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2554 | `0x5ac74c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5204, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2555 | `0x5ac754` | **BRANCH** | `` | `(ram, 0x5ac75c, 1)` | Unconditional jump to target address |
| 2556 | `0x5ac754` | **COPY** | `(unique, 0x10001615, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2557 | `0x5ac75c` | **MULTIEQUAL** | `(unique, 0x1000040c, 4)` | `(register, 0x5120, 4), (register, 0x5224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x5ac75c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x5ac75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10001615, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x5ac764` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2561 | `0x5ac764` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x5ac764` | **PTRADD** | `(unique, 0x100010c5, 8)` | `(unique, 0x10000735, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2563 | `0x5ac764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x5ac76c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2565 | `0x5ac76c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x5ac76c` | **PTRADD** | `(unique, 0x100010d5, 8)` | `(unique, 0x10000795, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2567 | `0x5ac76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x5ac770` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2569 | `0x5ac774` | **CBRANCH** | `` | `(ram, 0x5ac7e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2570 | `0x5ac774` | **COPY** | `(unique, 0x1000160d, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 2571 | `0x5ac774` | **COPY** | `(unique, 0x1000161d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2572 | `0x5ac774` | **COPY** | `(unique, 0x1000162d, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2573 | `0x5ac774` | **COPY** | `(unique, 0x1000163d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2574 | `0x5ac780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2575 | `0x5ac780` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x5ac780` | **PTRADD** | `(unique, 0x100010e5, 8)` | `(unique, 0x100009b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2577 | `0x5ac780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010e5, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x5ac784` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2579 | `0x5ac784` | **CBRANCH** | `` | `(ram, 0x5ac7e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2580 | `0x5ac794` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 2581 | `0x5ac7b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2582 | `0x5ac7b8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2583 | `0x5ac7b8` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x5ac7b8` | **PTRADD** | `(unique, 0x100010f5, 8)` | `(unique, 0x10000745, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2585 | `0x5ac7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x5ac7bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 2587 | `0x5ac7bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x43870000, 4)` | Floating-point addition |
| 2588 | `0x5ac7c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2589 | `0x5ac7c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2590 | `0x5ac7cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2591 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5ac7cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000160d, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5ac7cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5ac7cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000161d, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5ac7cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000162d, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5ac7cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5ac7cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000163d, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5ac7cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5ac7cc` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5ac7cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5ac7d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2623 | `0x5ac7d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 2624 | `0x5ac7dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 2625 | `0x5ac7e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2626 | `0x5ac7e0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2627 | `0x5ac7e4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x5ac7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000160d, 4), (unique, 0x1000160d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x5ac7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x5ac7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000161d, 4), (unique, 0x1000161d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x5ac7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000162d, 4), (unique, 0x1000162d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x5ac7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x5ac7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000163d, 4), (unique, 0x1000163d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x5ac7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x5ac7e4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x5ac7e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000040c, 4), (register, 0x5204, 4)` | Floating-point subtraction |
| 2660 | `0x5ac7f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 2661 | `0x5ac7f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2662 | `0x5ac7f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2663 | `0x5ac7f8` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2664 | `0x5ac7f8` | **PTRADD** | `(unique, 0x10001105, 8)` | `(unique, 0x10000915, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2665 | `0x5ac7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001105, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2666 | `0x5ac7fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2667 | `0x5ac800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2668 | `0x5ac800` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2669 | `0x5ac804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2670 | `0x5ac804` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2671 | `0x5ac808` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 2672 | `0x5ac810` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2673 | `0x5ac814` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2674 | `0x5ac814` | **CBRANCH** | `` | `(ram, 0x5ac898, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2675 | `0x5ac820` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2676 | `0x5ac820` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2677 | `0x5ac820` | **PTRADD** | `(unique, 0x10001115, 8)` | `(unique, 0x10000935, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2678 | `0x5ac820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001115, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x5ac824` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2680 | `0x5ac830` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2681 | `0x5ac834` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2682 | `0x5ac838` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2683 | `0x5ac83c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2684 | `0x5ac840` | **CBRANCH** | `` | `(ram, 0x5ac854, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2685 | `0x5ac840` | **COPY** | `(unique, 0x100015f9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2686 | `0x5ac848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2687 | `0x5ac84c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2688 | `0x5ac84c` | **CBRANCH** | `` | `(ram, 0x5ac854, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2689 | `0x5ac84c` | **COPY** | `(unique, 0x100015fd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2690 | `0x5ac850` | **COPY** | `(unique, 0x10001601, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2691 | `0x5ac854` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100015f9, 4), (unique, 0x100015fd, 4), (unique, 0x10001601...` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x5ac86c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 2693 | `0x5ac86c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2694 | `0x5ac870` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2695 | `0x5ac874` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2696 | `0x5ac878` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2697 | `0x5ac878` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5ac878` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5ac878` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5ac878` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5ac878` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5ac878` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5ac878` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5ac878` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5ac878` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5ac878` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5ac878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5ac878` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5ac878` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5ac878` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5ac878` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5ac878` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5ac878` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5ac878` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5ac878` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5ac878` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5ac878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5ac878` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5ac878` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5ac884` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2729 | `0x5ac884` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2730 | `0x5ac884` | **PTRADD** | `(unique, 0x10001125, 8)` | `(unique, 0x10000945, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2731 | `0x5ac884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001125, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2732 | `0x5ac890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2733 | `0x5ac890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 2734 | `0x5ac894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2735 | `0x5ac894` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 2736 | `0x5ac898` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x5ac898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x5ac898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x5ac898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x5ac898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x5ac898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x5ac898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x5ac898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x5ac898` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x5ac8a0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 2769 | `0x5ac8a0` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5ac8a0` | **PTRADD** | `(unique, 0x10001135, 8)` | `(unique, 0x10000895, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2771 | `0x5ac8a0` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10001135, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x5ac8a4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2773 | `0x5ac8a4` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x5ac8a4` | **PTRADD** | `(unique, 0x10001145, 8)` | `(unique, 0x100007c5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 2775 | `0x5ac8a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001145, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x5ac8a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2777 | `0x5ac8a8` | **CBRANCH** | `` | `(ram, 0x5ac8e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2778 | `0x5ac8d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x41700000, 4), (con...` | Direct function call |
| 2779 | `0x5ac8d8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2780 | `0x5ac8d8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2781 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5ac8d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5ac8d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5ac8d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5ac8d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5ac8d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5ac8d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5ac8d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5ac8d8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5ac8d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5ac8d8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2813 | `0x5ac8d8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x1000040c, 4)` | Direct copy/assignment of a value |
| 2814 | `0x5ac8d8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 2815 | `0x5ac8dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2816 | `0x5ac8dc` | **CBRANCH** | `` | `(ram, 0x5ac9b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2817 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x5ac8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x5ac8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x5ac8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x5ac8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x5ac8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x5ac8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x5ac8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5ac8e0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5ac8ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000052b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2849 | `0x5ac8ec` | **CBRANCH** | `` | `(ram, 0x5ac90c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2850 | `0x5ac8ec` | **INT_AND** | `(unique, 0x1000052b, 1)` | `(ram, 0xcbbb40, 1), (const, 0x1, 1)` | Bitwise AND |
| 2851 | `0x5ac8f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000ae5, 8)` | Direct function call |
| 2852 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5ac8f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5ac8f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5ac8f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5ac8f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5ac8f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5ac8f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5ac8f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5ac8f8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5ac8f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5ac8f8` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(const, 0x0, 8), (const, 0xcbbb40, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x5ac8fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2885 | `0x5ac8fc` | **CBRANCH** | `` | `(ram, 0x5ac90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2886 | `0x5ac908` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000aed, 8)` | Direct function call |
| 2887 | `0x5ac908` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5ac908` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5ac908` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5ac908` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5ac908` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5ac908` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5ac908` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5ac908` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5ac908` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5ac908` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5ac908` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5ac908` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5ac908` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5ac908` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5ac908` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5ac908` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5ac908` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5ac908` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5ac908` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5ac908` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5ac908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5ac908` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5ac908` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5ac908` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(const, 0x0, 8), (const, 0xcbbb40, 8)` | Pointer subtraction or struct field offset access |
| 2919 | `0x5ac90c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 2920 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x5ac90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x5ac90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x5ac90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5ac90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x5ac90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x5ac90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x5ac90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x5ac90c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x5ac910` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2952 | `0x5ac910` | **CBRANCH** | `` | `(ram, 0x5ac950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2953 | `0x5ac91c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x985cb8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2954 | `0x5ac924` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0x985cb8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2955 | `0x5ac924` | **CBRANCH** | `` | `(ram, 0x5ac97c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2956 | `0x5ac924` | **COPY** | `(unique, 0x10001605, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2957 | `0x5ac954` | **PIECE** | `(unique, 0x10000544, 8)` | `(unique, 0x10000548, 4), (unique, 0x10000544, 4)` | Concatenate two values into a larger one |
| 2958 | `0x5ac954` | **COPY** | `(unique, 0x10000548, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 2959 | `0x5ac954` | **COPY** | `(unique, 0x10000544, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 2960 | `0x5ac96c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1)` | Store value to memory address |
| 2961 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5ac96c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5ac96c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5ac96c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5ac96c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5ac96c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5ac96c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5ac96c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5ac96c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5ac970` | **COPY** | `(ram, 0xcbbb3c, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 2983 | `0x5ac978` | **COPY** | `(ram, 0x985cb8, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| 2984 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(unique, 0x10001605, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (unique, 0x10000544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x5ac97c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x5ac98c` | **SUBPIECE** | `(ram, 0xcbbb34, 4)` | `(ram, 0xcbbb34, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3009 | `0x5ac98c` | **SUBPIECE** | `(ram, 0xcbbb38, 4)` | `(ram, 0xcbbb34, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3010 | `0x5ac998` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (ram, 0xcbbb34, 4)` | Floating-point subtraction |
| 3011 | `0x5ac99c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff34, 4), (ram, 0xcbbb38, 4)` | Floating-point subtraction |
| 3012 | `0x5ac9a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff38, 4), (ram, 0xcbbb3c, 4)` | Floating-point subtraction |
| 3013 | `0x5ac9a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3014 | `0x5ac9a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbbb34, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3015 | `0x5ac9a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3016 | `0x5ac9a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcbbb38, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3017 | `0x5ac9ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3018 | `0x5ac9ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcbbb3c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3019 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5ac9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x5ac9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x5ac9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x5ac9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x5ac9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x5ac9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5ac9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x5ac9b8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x5ac9c0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 3051 | `0x5ac9c0` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x5ac9c0` | **PTRADD** | `(unique, 0x10001155, 8)` | `(unique, 0x100007d5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3053 | `0x5ac9c0` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10001155, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x5ac9c4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 3055 | `0x5ac9c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3056 | `0x5ac9c8` | **CBRANCH** | `` | `(ram, 0x5ac9f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3057 | `0x5ac9d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3058 | `0x5ac9d4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3059 | `0x5ac9d4` | **PTRADD** | `(unique, 0x10001165, 8)` | `(unique, 0x10000855, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3060 | `0x5ac9d4` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(unique, 0x10001165, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x5ac9d4` | **PTRSUB** | `(unique, 0x100013c6, 8)` | `(unique, 0x1000116d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3062 | `0x5ac9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x5ac9d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3064 | `0x5ac9d8` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x5ac9d8` | **PTRADD** | `(unique, 0x1000117d, 8)` | `(unique, 0x10000805, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3066 | `0x5ac9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000117d, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x5ac9dc` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x5ac9dc` | **PTRADD** | `(unique, 0x1000118d, 8)` | `(unique, 0x10000835, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3069 | `0x5ac9dc` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(unique, 0x1000118d, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x5ac9dc` | **PTRSUB** | `(unique, 0x10001569, 8)` | `(unique, 0x10001561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x5ac9dc` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(unique, 0x10001569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x5ac9dc` | **PTRSUB** | `(unique, 0x10001579, 8)` | `(unique, 0x1000118d, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3073 | `0x5ac9dc` | **PTRSUB** | `(unique, 0x10001581, 8)` | `(unique, 0x10001579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x5ac9dc` | **PTRSUB** | `(unique, 0x10001589, 8)` | `(unique, 0x10001581, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x5ac9dc` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10001571, 8)` | Load value from memory address |
| 3076 | `0x5ac9dc` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10001589, 8)` | Load value from memory address |
| 3077 | `0x5ac9e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3078 | `0x5ac9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 3079 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5ac9ec` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5ac9ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5ac9ec` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x5ac9ec` | **PTRADD** | `(unique, 0x1000119d, 8)` | `(unique, 0x10000815, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3105 | `0x5ac9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000119d, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x5ac9f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3107 | `0x5ac9f0` | **CBRANCH** | `` | `(ram, 0x5acaf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3108 | `0x5ac9f0` | **COPY** | `(unique, 0x10001629, 4)` | `(unique, 0x10001698, 4)` | Direct copy/assignment of a value |
| 3109 | `0x5ac9f0` | **COPY** | `(unique, 0x10001635, 4)` | `(unique, 0x1000169c, 4)` | Direct copy/assignment of a value |
| 3110 | `0x5ac9f0` | **CAST** | `(unique, 0x10001698, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 3111 | `0x5ac9f0` | **CAST** | `(unique, 0x1000169c, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 3112 | `0x5aca04` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x5aca08` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x5aca0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x5aca10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x5aca28` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 3117 | `0x5aca40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 3118 | `0x5aca40` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5aca40` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5aca40` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5aca40` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5aca40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5aca40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5aca40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5aca40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5aca40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5aca40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5aca40` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5aca40` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5aca40` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5aca40` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5aca40` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5aca40` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5aca40` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5aca40` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5aca40` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5aca40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5aca40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5aca40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5aca48` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3149 | `0x5aca4c` | **CBRANCH** | `` | `(ram, 0x5acadc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3150 | `0x5aca54` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 3151 | `0x5aca54` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x5aca54` | **PTRADD** | `(unique, 0x100011ad, 8)` | `(unique, 0x10000a25, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3153 | `0x5aca54` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100011ad, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3154 | `0x5aca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3155 | `0x5aca58` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5aca58` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5aca58` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5aca58` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5aca58` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5aca58` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5aca58` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5aca58` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5aca58` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5aca58` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5aca58` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5aca58` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5aca58` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5aca58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5aca58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5aca58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5aca58` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x5aca58` | **PTRADD** | `(unique, 0x100011bd, 8)` | `(unique, 0x100009a5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3181 | `0x5aca58` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100011bd, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x5aca60` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3183 | `0x5aca60` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3184 | `0x5aca60` | **PTRADD** | `(unique, 0x100011cd, 8)` | `(unique, 0x100008e5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3185 | `0x5aca60` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100011cd, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x5aca68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3187 | `0x5aca68` | **CBRANCH** | `` | `(ram, 0x5acaac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3188 | `0x5aca74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3189 | `0x5aca74` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3190 | `0x5aca74` | **PTRADD** | `(unique, 0x100011dd, 8)` | `(unique, 0x100008a5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3191 | `0x5aca74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011dd, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3192 | `0x5aca78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 3193 | `0x5aca7c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3194 | `0x5aca80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3195 | `0x5aca80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015e9, 4), (unique, 0x100015ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x5aca80` | **COPY** | `(unique, 0x100015e9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3197 | `0x5aca80` | **COPY** | `(unique, 0x100015ed, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 3198 | `0x5aca84` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 3199 | `0x5aca88` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x49300, 4), (unique, 0x8100, 4)` | Signed integer less-than (<) |
| 3200 | `0x5aca88` | **CBRANCH** | `` | `(ram, 0x5acaac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 3201 | `0x5aca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 3202 | `0x5aca98` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5aca98` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5aca98` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5aca98` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5aca98` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5aca98` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5aca98` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5aca98` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5aca98` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5aca98` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5aca98` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5aca98` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5aca98` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5aca98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5aca98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5aca98` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5aca98` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3227 | `0x5aca98` | **PTRADD** | `(unique, 0x100011ed, 8)` | `(unique, 0x100009d5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3228 | `0x5aca98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ed, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3229 | `0x5aca9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1)` | Store value to memory address |
| 3230 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5aca9c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5aca9c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5acaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3255 | `0x5acaa0` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3256 | `0x5acaa0` | **PTRADD** | `(unique, 0x100011fd, 8)` | `(unique, 0x10000ac5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3257 | `0x5acaa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011fd, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x5acaa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100015d1, 4)` | Integer addition |
| 3259 | `0x5acaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100015d1, 4)` | Store value to memory address |
| 3260 | `0x5acaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 3261 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5acaa8` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5acaa8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5acaa8` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3310 | `0x5acaa8` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3311 | `0x5acaa8` | **PTRADD** | `(unique, 0x1000120d, 8)` | `(unique, 0x10000a35, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3312 | `0x5acaa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000120d, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3313 | `0x5acaa8` | **PTRADD** | `(unique, 0x1000121d, 8)` | `(unique, 0x10000a65, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3314 | `0x5acaa8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000121d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3315 | `0x5acaac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3316 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x5acaac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x5acab0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 3341 | `0x5acab0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5acab0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5acab0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5acab0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5acab0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5acab0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5acab0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5acab0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5acab0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5acab0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5acab0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5acab0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5acab0` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5acab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5acab0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5acab0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5acab4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3366 | `0x5acab4` | **CBRANCH** | `` | `(ram, 0x5acaf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3367 | `0x5acacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 3368 | `0x5acacc` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5acacc` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5acacc` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5acacc` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5acacc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5acacc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5acacc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5acacc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5acacc` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5acacc` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5acacc` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5acacc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5acacc` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5acacc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5acacc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5acacc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5acacc` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x5acacc` | **PTRADD** | `(unique, 0x1000122d, 8)` | `(unique, 0x10000865, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3394 | `0x5acacc` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x1000122d, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x5acacc` | **PTRSUB** | `(unique, 0x100013de, 8)` | `(unique, 0x10001235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x5acacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x5acad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a1, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 3398 | `0x5acad0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5acad0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5acad0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5acad0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5acad0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5acad0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5acad0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5acad0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5acad0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5acad0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5acad0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5acad0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5acad0` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5acad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5acad0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5acad0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5acad0` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3423 | `0x5acad0` | **PTRADD** | `(unique, 0x10001245, 8)` | `(unique, 0x10000845, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3424 | `0x5acad0` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(unique, 0x10001245, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3425 | `0x5acad0` | **PTRSUB** | `(unique, 0x10001599, 8)` | `(unique, 0x10001591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3426 | `0x5acad0` | **PTRSUB** | `(unique, 0x100015a1, 8)` | `(unique, 0x10001599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3427 | `0x5acad0` | **PTRSUB** | `(unique, 0x100015a9, 8)` | `(unique, 0x10001245, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3428 | `0x5acad0` | **PTRSUB** | `(unique, 0x100015b1, 8)` | `(unique, 0x100015a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x5acad0` | **PTRSUB** | `(unique, 0x100015b9, 8)` | `(unique, 0x100015b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x5acad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b9, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 3431 | `0x5acad4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1)` | Store value to memory address |
| 3432 | `0x5acad4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5acad4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5acad4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5acad4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5acad4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5acad4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5acad4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5acad4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5acad4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5acad4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5acad4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5acad4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5acad4` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5acad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5acad4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5acad4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5acad8` | **BRANCH** | `` | `(ram, 0x5acaf4, 1)` | Unconditional jump to target address |
| 3457 | `0x5acae0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3458 | `0x5acae0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3459 | `0x5acae0` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3460 | `0x5acae0` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x5acae0` | **PTRADD** | `(unique, 0x10001255, 8)` | `(unique, 0x100008c5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3462 | `0x5acae0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001255, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3463 | `0x5acae0` | **PTRADD** | `(unique, 0x10001265, 8)` | `(unique, 0x100008f5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3464 | `0x5acae0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10001265, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3465 | `0x5acaec` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 3466 | `0x5acaec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 3467 | `0x5acaec` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 3468 | `0x5acaec` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x47c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x5acaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 3470 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5acaf0` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5acaf0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5acaf0` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3495 | `0x5acaf0` | **PTRADD** | `(unique, 0x10001275, 8)` | `(unique, 0x10000905, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3496 | `0x5acaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001275, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3497 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4), (ram, 0x985cb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x5acaf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x5acaf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x5acaf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x5acaf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001629, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x5acaf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10001635, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x5acaf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4), (ram, 0x985c4c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4), (ram, 0x985c70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4), (ram, 0x985c94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xcba510, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xcba514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xcba518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xcba51c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xcba520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xcba524, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x5acaf4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x5acafc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3528 | `0x5acafc` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3529 | `0x5acafc` | **PTRADD** | `(unique, 0x10001285, 8)` | `(unique, 0x10000a05, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3530 | `0x5acafc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10001285, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3531 | `0x5acb00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3532 | `0x5acb00` | **CBRANCH** | `` | `(ram, 0x5acb3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3533 | `0x5acb0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3534 | `0x5acb0c` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x5acb0c` | **PTRADD** | `(unique, 0x10001295, 8)` | `(unique, 0x10000a95, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3536 | `0x5acb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001295, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x5acb14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3538 | `0x5acb18` | **CBRANCH** | `` | `(ram, 0x5acbcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3539 | `0x5acb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 3540 | `0x5acb28` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5acb28` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5acb28` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5acb28` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5acb28` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5acb28` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5acb28` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5acb28` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5acb28` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5acb28` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5acb28` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5acb28` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5acb28` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5acb28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5acb28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5acb28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5acb28` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x5acb28` | **PTRADD** | `(unique, 0x100012a5, 8)` | `(unique, 0x100009e5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3566 | `0x5acb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a5, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3567 | `0x5acb2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 3568 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5acb2c` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5acb2c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5acb30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3593 | `0x5acb30` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x5acb30` | **PTRADD** | `(unique, 0x100012b5, 8)` | `(unique, 0x10000ad5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3595 | `0x5acb30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012b5, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x5acb34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100015d1, 4)` | Integer addition |
| 3597 | `0x5acb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100015d1, 4)` | Store value to memory address |
| 3598 | `0x5acb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 3599 | `0x5acb38` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5acb38` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5acb38` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5acb38` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5acb38` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5acb38` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5acb38` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5acb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5acb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5acb38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5acb38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5acb38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5acb38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5acb38` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3648 | `0x5acb38` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x5acb38` | **PTRADD** | `(unique, 0x100012c5, 8)` | `(unique, 0x10000a45, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3650 | `0x5acb38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012c5, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x5acb38` | **PTRADD** | `(unique, 0x100012d5, 8)` | `(unique, 0x10000a75, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3652 | `0x5acb38` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100012d5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3653 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x5acb3c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x5acb44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3678 | `0x5acb44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3679 | `0x5acb44` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3680 | `0x5acb44` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3681 | `0x5acb44` | **PTRADD** | `(unique, 0x100012e5, 8)` | `(unique, 0x10000a55, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3682 | `0x5acb44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012e5, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x5acb44` | **PTRADD** | `(unique, 0x100012f5, 8)` | `(unique, 0x10000a85, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3684 | `0x5acb44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012f5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x5acb48` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100016a0, 4)` | P-code operation |
| 3686 | `0x5acb48` | **CAST** | `(unique, 0x100016a0, 4)` | `(unique, 0x100015d1, 4)` | Type cast without changing bit representation |
| 3687 | `0x5acb4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3688 | `0x5acb50` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3689 | `0x5acb54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3690 | `0x5acb58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3691 | `0x5acb5c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 3692 | `0x5acb60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 3693 | `0x5acb64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3694 | `0x5acb68` | **CBRANCH** | `` | `(ram, 0x5acb80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3695 | `0x5acb70` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 3696 | `0x5acb78` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 3697 | `0x5acb78` | **CBRANCH** | `` | `(ram, 0x5acb80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3698 | `0x5acb7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 3699 | `0x5acb80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x5acba4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3701 | `0x5acba4` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3702 | `0x5acba4` | **PTRADD** | `(unique, 0x10001305, 8)` | `(unique, 0x100009f5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3703 | `0x5acba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001305, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3704 | `0x5acba8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3705 | `0x5acbac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3706 | `0x5acbb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 3707 | `0x5acbb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 3708 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5acbb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5acbb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5acbb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5acbb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5acbb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5acbb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x5acbb4` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5acbb4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5acbb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3739 | `0x5acbb8` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(const, 0x0, 8), (const, 0xcbba98, 8)` | Pointer subtraction or struct field offset access |
| 3740 | `0x5acbb8` | **PTRADD** | `(unique, 0x10001315, 8)` | `(unique, 0x10000765, 8), (register, 0x40e0, 8), (const, 0x9c, 8)` | Pointer arithmetic with element-size scaling |
| 3741 | `0x5acbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001315, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3742 | `0x5acbc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3743 | `0x5acbc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 3744 | `0x5acbc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 3745 | `0x5acbc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3746 | `0x5acbc8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3747 | `0x5acbcc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (ram, 0x985cb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (ram, 0xcbbb34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (ram, 0xcbbb3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (ram, 0xcbbb40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x5acbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x5acbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x5acbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x5acbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x5acbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x5acbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (ram, 0x985c4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (ram, 0x985c70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (ram, 0x985c94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (ram, 0xcba4f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (ram, 0xcba510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (ram, 0xcba514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (ram, 0xcba518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (ram, 0xcba51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (ram, 0xcba520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (ram, 0xcba524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (ram, 0xcbba8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x5acbcc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x5acbd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbba8c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3779 | `0x5acbd0` | **CBRANCH** | `` | `(ram, 0x5acc64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3780 | `0x5acbf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 3781 | `0x5acbf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 3782 | `0x5acbf4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 3783 | `0x5acbf8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3784 | `0x5acbf8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 3785 | `0x5acc00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3786 | `0x5acc00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3787 | `0x5acc08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 3788 | `0x5acc0c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3789 | `0x5acc10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985c70, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3790 | `0x5acc14` | **CBRANCH** | `` | `(ram, 0x5acc64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3791 | `0x5acc28` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x985c94, 4)` | Floating-point less-than-or-equal |
| 3792 | `0x5acc28` | **CBRANCH** | `` | `(ram, 0x5acc64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3793 | `0x5acc38` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100016a4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3794 | `0x5acc38` | **CBRANCH** | `` | `(ram, 0x5acc64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3795 | `0x5acc38` | **CAST** | `(unique, 0x100016a4, 4)` | `(ram, 0x985c48, 4)` | Type cast without changing bit representation |
| 3796 | `0x5acc44` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3797 | `0x5acc48` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3798 | `0x5acc4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3799 | `0x5acc58` | **CALL** | `` | `(ram, 0x5c06ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3800 | `0x5acc58` | **INDIRECT** | `(ram, 0x985cb8, 4)` | `(ram, 0x985cb8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x5acc58` | **INDIRECT** | `(ram, 0xcbbb34, 8)` | `(ram, 0xcbbb34, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x5acc58` | **INDIRECT** | `(ram, 0xcbbb3c, 4)` | `(ram, 0xcbbb3c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x5acc58` | **INDIRECT** | `(ram, 0xcbbb40, 1)` | `(ram, 0xcbbb40, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x5acc58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x5acc58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x5acc58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5acc58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5acc58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5acc58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5acc58` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5acc58` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5acc58` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5acc58` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5acc58` | **INDIRECT** | `(ram, 0x985c4c, 4)` | `(ram, 0x985c4c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5acc58` | **INDIRECT** | `(ram, 0x985c70, 4)` | `(ram, 0x985c70, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5acc58` | **INDIRECT** | `(ram, 0x985c94, 4)` | `(ram, 0x985c94, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba4f8, 8)` | `(ram, 0xcba4f8, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba510, 4)` | `(ram, 0xcba510, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba514, 4)` | `(ram, 0xcba514, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba518, 4)` | `(ram, 0xcba518, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba51c, 4)` | `(ram, 0xcba51c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba520, 4)` | `(ram, 0xcba520, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba524, 4)` | `(ram, 0xcba524, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5acc58` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5acc58` | **INDIRECT** | `(ram, 0xcbba8c, 1)` | `(ram, 0xcbba8c, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5acc58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5acc58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5acc58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 184 | 14930 | 14746 |
| pCVar8 | (unique, 0x10000f45, 8) | ? | — | 15068 | 15664 | 596 |
| pCVar7 | (unique, 0x10000e35, 8) | ? | — | 15034 | 15643 | 609 |
| pCVar7 | (unique, 0x10000ec5, 8) | ? | — | 15052 | 15661 | 609 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 2550 | 3154 | 604 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 2572 | 2577 | 5 |
| iVar6 | (unique, 0x100015e9, 4) | ? | — | 3154 | 15719 | 12565 |
| iVar6 | (unique, 0x100015ed, 4) | ? | — | 3154 | 15720 | 12566 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 2526 | 15720 | 13194 |
| uVar12 | (unique, 0x100015d1, 4) | ? | — | 271 | 15763 | 15492 |
| RVar11 | (unique, 0x100015c9, 4) | ? | — | 620 | 15712 | 15092 |
| RVar11 | (unique, 0x100015d5, 4) | ? | — | 769 | 15715 | 14946 |
| RVar10 | (unique, 0x100015c5, 4) | ? | — | 600 | 15711 | 15111 |
| RVar10 | (unique, 0x100015cd, 4) | ? | — | 638 | 15713 | 15075 |
| iVar9 | (unique, 0x100015c1, 4) | ? | — | 275 | 15710 | 15435 |
| vecEnd | (unique, 0x23700, 8) | ? | — | 1019 | 15083 | 14064 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 820 | 15222 | 14402 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 796 | 15221 | 14425 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 818 | 15220 | 14402 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 776 | 15219 | 14443 |
| pfVar24 | (register, 0x4040, 8) | ? | — | 438 | 15073 | 14635 |
| pbVar23 | (register, 0x4040, 8) | ? | — | 367 | 15071 | 14704 |
| pbVar22 | (register, 0x4040, 8) | ? | — | 348 | 15065 | 14717 |
| pbVar22 | (register, 0x4098, 8) | ? | — | 1843 | 15131 | 13288 |
| iVar21 | (register, 0x4040, 4) | ? | — | 125 | 15638 | 15513 |
| uVar28 | (register, 0x4054, 4) | ? | — | 15700 | 15762 | 62 |
| uVar27 | (register, 0x4050, 4) | ? | — | 15699 | 15761 | 62 |
| pfVar26 | (register, 0x4040, 8) | ? | — | 503 | 15077 | 14574 |
| pfVar25 | (register, 0x4040, 8) | ? | — | 473 | 15075 | 14602 |
| uVar16 | (register, 0x4000, 4) | ? | — | 69 | 98 | 29 |
| uVar16 | (register, 0x4000, 4) | ? | — | 822 | 9368 | 8546 |
| bVar15 | (unique, 0x30c00, 1) | ? | — | 1934 | 1936 | 2 |
| bVar15 | (unique, 0x49f00, 1) | ? | — | 2510 | 2520 | 10 |
| bVar15 | (register, 0x4000, 1) | ? | — | 1019 | 1025 | 6 |
| bVar15 | (register, 0x4000, 1) | ? | — | 2497 | 2506 | 9 |
| RVar14 | (unique, 0x100015dd, 4) | ? | — | 803 | 15717 | 14914 |
| RVar13 | (unique, 0x100015d9, 4) | ? | — | 771 | 15716 | 14945 |
| pCVar20 | (unique, 0x100015e1, 8) | ? | — | 1001 | 15718 | 14717 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1879 | 1880 | 1 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 969 | 970 | 1 |
| uVar18 | (register, 0x4000, 4) | ? | — | 825 | 860 | 35 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 1034 | 8888 | 7854 |
| iVar17 | (unique, 0x3c500, 4) | ? | — | 2637 | 3159 | 522 |
| iVar17 | (unique, 0x3c500, 4) | ? | — | 2634 | 3159 | 525 |
| iVar17 | (unique, 0x47c00, 4) | ? | — | 2614 | 3159 | 545 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 2054 | 2068 | 14 |
| iVar17 | (unique, 0x48f00, 4) | ? | — | 2123 | 2128 | 5 |
| iVar17 | (unique, 0x49300, 4) | ? | — | 2517 | 2591 | 74 |
| iVar17 | (unique, 0x78c00, 4) | ? | — | 1928 | 15726 | 13798 |
| iVar17 | (register, 0x4000, 4) | ? | — | 387 | 415 | 28 |
| iVar17 | (register, 0x4000, 4) | ? | — | 435 | 443 | 8 |
| iVar17 | (register, 0x4000, 4) | ? | — | 470 | 478 | 8 |
| iVar17 | (register, 0x4000, 4) | ? | — | 500 | 508 | 8 |
| iVar17 | (register, 0x4000, 4) | ? | — | 530 | 540 | 10 |
| iVar17 | (register, 0x4000, 4) | ? | — | 577 | 584 | 7 |
| iVar17 | (register, 0x4000, 4) | ? | — | 603 | 610 | 7 |
| iVar17 | (register, 0x4000, 4) | ? | — | 623 | 627 | 4 |
| iVar17 | (register, 0x4000, 4) | ? | — | 1239 | 9379 | 8140 |
| iVar17 | (register, 0x4000, 4) | ? | — | 1248 | 9381 | 8133 |
| iVar17 | (register, 0x4000, 4) | ? | — | 1906 | 1907 | 1 |
| iVar17 | (register, 0x40d8, 4) | ? | — | 1034 | 8888 | 7854 |
| iVar17 | (register, 0x40d8, 4) | ? | — | 8887 | 8888 | 1 |
| bCheckValid | (register, 0x4008, 1) | ? | — | — | — | — |
| fVar38 | (register, 0x50a0, 4) | ? | — | 1322 | 1424 | 102 |
| fVar38 | (register, 0x5100, 4) | ? | — | 1424 | 15732 | 14308 |
| fVar37 | (unique, 0x100015f9, 4) | ? | — | 9039 | 15723 | 6684 |
| fVar37 | (unique, 0x100015fd, 4) | ? | — | 9039 | 15724 | 6685 |
| fVar37 | (unique, 0x10001601, 4) | ? | — | 9039 | 15725 | 6686 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1625 | 1639 | 14 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1667 | 1729 | 62 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1803 | 9039 | 7236 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1816 | 1835 | 19 |
| fVar37 | (register, 0x5020, 4) | ? | — | 1431 | 1504 | 73 |
| fVar37 | (register, 0x5060, 4) | ? | — | 778 | 805 | 27 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 1328 | 1407 | 79 |
| fVar37 | (register, 0x5160, 4) | ? | — | 1846 | 2436 | 590 |
| fVar36 | (register, 0x5040, 4) | ? | — | 1494 | 1504 | 10 |
| fVar36 | (register, 0x5040, 4) | ? | — | 1449 | 9036 | 7587 |
| fVar36 | (register, 0x51a0, 4) | ? | — | 2040 | 9116 | 7076 |
| fVar36 | (register, 0x51a0, 4) | ? | — | 7992 | 9116 | 1124 |
| fVar36 | (register, 0x51a0, 4) | ? | — | 1838 | 9116 | 7278 |
| fVar35 | (register, 0x5040, 4) | ? | — | 1402 | 9257 | 7855 |
| fVar42 | (register, 0x5200, 4) | ? | — | 1388 | 15736 | 14348 |
| fVar41 | (register, 0x5000, 4) | ? | — | 1334 | 9036 | 7702 |
| fVar41 | (register, 0x5020, 4) | ? | — | 798 | 812 | 14 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2178 | 9282 | 7104 |
| fVar41 | (register, 0x5040, 4) | ? | — | 855 | 890 | 35 |
| fVar41 | (register, 0x5100, 4) | ? | — | 2446 | 9324 | 6878 |
| fVar41 | (register, 0x5100, 4) | ? | — | 2040 | 9324 | 7284 |
| fVar41 | (register, 0x5100, 4) | ? | — | 2298 | 9324 | 7026 |
| fVar41 | (register, 0x5100, 4) | ? | — | 2257 | 2298 | 41 |
| fVar41 | (register, 0x5160, 4) | ? | — | 621 | 15744 | 15123 |
| fVar41 | (register, 0x5180, 4) | ? | — | 2040 | 9063 | 7023 |
| fVar41 | (register, 0x5180, 4) | ? | — | 1532 | 9063 | 7531 |
| fVar41 | (register, 0x5180, 4) | ? | — | 1647 | 9063 | 7416 |
| fVar40 | (unique, 0x1000040c, 4) | ? | — | 1649 | 15688 | 14039 |
| fVar40 | (unique, 0x100015f1, 4) | ? | — | 6900 | 15721 | 8821 |
| fVar40 | (unique, 0x100015f5, 4) | ? | — | 8924 | 15722 | 6798 |
| fVar40 | (register, 0x5000, 4) | ? | — | 762 | 803 | 41 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2262 | 9286 | 7024 |
| fVar40 | (register, 0x5000, 4) | ? | — | 5152 | 9286 | 4134 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2206 | 9286 | 7080 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2227 | 9286 | 7059 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2278 | 2290 | 12 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2363 | 9341 | 6978 |
| fVar40 | (register, 0x5060, 4) | ? | — | 875 | 8924 | 8049 |
| fVar40 | (register, 0x5060, 4) | ? | — | 8924 | 8925 | 1 |
| fVar40 | (register, 0x50c0, 4) | ? | — | 938 | 6900 | 5962 |
| fVar40 | (register, 0x50c0, 4) | ? | — | 929 | 6900 | 5971 |
| fVar40 | (register, 0x5120, 4) | ? | — | 1512 | 15730 | 14218 |
| fVar40 | (register, 0x5140, 4) | ? | — | 601 | 15742 | 15141 |
| fVar40 | (register, 0x5224, 4) | ? | — | 1416 | 9056 | 7640 |
| fVar39 | (register, 0x50e0, 4) | ? | — | 1302 | 1375 | 73 |
| fVar39 | (register, 0x51a0, 4) | ? | — | 1460 | 15740 | 14280 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 969 | 2752 | 1783 |
| pfVar31 | (register, 0x40e0, 8) | ? | — | 410 | 15035 | 14625 |
| pCVar30 | (register, 0x40d0, 8) | ? | — | 14932 | 15681 | 749 |
| piVar29 | (register, 0x40a0, 8) | ? | — | 306 | 15045 | 14739 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1681 | 1716 | 35 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1734 | 15725 | 13991 |
| fVar34 | (register, 0x5024, 4) | ? | — | 1432 | 1499 | 67 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 1603 | 1647 | 44 |
| uVar33 | (register, 0x5024, 4) | ? | — | 15686 | 15755 | 69 |
| uVar32 | (register, 0x5020, 4) | ? | — | 15685 | 15753 | 68 |
| Coors_00 | (VARIABLE, 0x0, 12) | ? | — | 1879 | 2758 | 879 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11218 | 11218 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11218 | 11219 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11219 | 11220 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11220 | 11221 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11221 | 11222 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11222 | 11223 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11223 | 11224 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11224 | 11225 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11225 | 11226 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 11226 | 11227 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 870 | 11227 | 10357 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11077 | 11077 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11077 | 11078 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11078 | 11119 | 41 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11079 | 11080 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11080 | 11081 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11081 | 11082 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11082 | 11083 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11083 | 11084 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11084 | 11085 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11085 | 11086 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11086 | 15715 | 4629 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11087 | 11122 | 35 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11087 | 11088 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11088 | 11089 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11089 | 11120 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11090 | 11120 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11120 | 11122 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11091 | 11092 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11092 | 11119 | 27 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1343 | 11119 | 9776 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11029 | 11029 | 0 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11029 | 11030 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11030 | 11071 | 41 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11031 | 11032 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11032 | 11033 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11033 | 11034 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11034 | 11035 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11035 | 11036 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11036 | 11037 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11037 | 11038 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11038 | 11074 | 36 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11039 | 11074 | 35 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11039 | 11040 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11040 | 11041 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11041 | 11072 | 31 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11042 | 11072 | 30 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11072 | 11074 | 2 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11043 | 11044 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 11044 | 11071 | 27 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1343 | 11071 | 9728 |
| local_c0 | (unique, 0x48f00, 4) | ? | — | 2051 | 11596 | 9545 |
| local_c0 | (unique, 0x1000163d, 4) | ? | — | 11574 | 15740 | 4166 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11558 | 11558 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11558 | 11559 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11559 | 11600 | 41 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11560 | 11561 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11561 | 11562 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11562 | 11563 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11563 | 11564 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11564 | 11565 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11565 | 11566 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11566 | 11567 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11567 | 11603 | 36 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 804 | 11603 | 10799 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11568 | 11569 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11569 | 11570 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11570 | 11601 | 31 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11571 | 11601 | 30 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11601 | 11603 | 2 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11572 | 11573 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11573 | 11600 | 27 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 1460 | 11600 | 10140 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11574 | 11599 | 25 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11575 | 11599 | 24 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11575 | 11597 | 22 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11576 | 11598 | 22 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11576 | 11598 | 22 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11577 | 11598 | 21 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11577 | 11594 | 17 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11578 | 11594 | 16 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11594 | 11595 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11579 | 11595 | 16 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 2603 | 11596 | 8993 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11580 | 11596 | 16 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11580 | 11592 | 12 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 2336 | 11592 | 9256 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 11581 | 11581 | 0 |
| local_d0 | (unique, 0x1000160d, 4) | ? | — | 11332 | 15728 | 4396 |
| local_d0 | (register, 0x5000, 4) | ? | — | 2023 | 11353 | 9330 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11332 | 11357 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11333 | 11357 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11333 | 11355 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11334 | 11356 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11334 | 11356 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11335 | 11356 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11335 | 11352 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11336 | 11352 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2007 | 15691 | 13684 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11337 | 11354 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11337 | 11354 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11338 | 11354 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11338 | 11350 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2330 | 11350 | 9020 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 11339 | 11339 | 0 |
| uVar46 | (register, 0x5224, 4) | ? | — | 15677 | 15758 | 81 |
| fVar45 | (register, 0x5220, 4) | ? | — | 1656 | 15728 | 14072 |
| fVar45 | (register, 0x5220, 4) | ? | — | 1510 | 9057 | 7547 |
| fVar45 | (register, 0x5220, 4) | ? | — | 1415 | 9057 | 7642 |
| uVar44 | (register, 0x5220, 4) | ? | — | 15676 | 15757 | 81 |
| fVar43 | (register, 0x5204, 4) | ? | — | 1389 | 1649 | 260 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11605 | 11605 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11605 | 11606 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11606 | 11647 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11607 | 11608 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11608 | 11609 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11609 | 11610 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11610 | 11611 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11611 | 11612 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11612 | 11613 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11613 | 11614 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11614 | 15718 | 4104 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11615 | 11650 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11615 | 11616 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11616 | 11617 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11617 | 11648 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11618 | 11648 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11648 | 11650 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11619 | 11620 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11620 | 11647 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11621 | 11647 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11621 | 11646 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11622 | 11646 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11622 | 11644 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11623 | 11645 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11623 | 11645 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11624 | 11645 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11624 | 11641 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11625 | 11641 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 11641 | 11642 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2478 | 11642 | 9164 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| bCheckValid | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar15 | bool | (register, 0x4000, 1) |
| bVar15 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x3b200, 4) | 0x5aca80 | INT_SRIGHT@0x5aca84 |
| iVar17 | (unique, 0x3c500, 4) | 0x5acaec | STORE@0x5acaf0 |
| iVar17 | (register, 0x40d8, 4) | 0x5ac414 | INT_ADD@0x5ac560 |
| fVar37 | (register, 0x5000, 4) | 0x5ac854 | FLOAT_MULT@0x5ac86c |
| fVar36 | (register, 0x51a0, 4) | 0x5ac898 | FLOAT_SUB@0x5ac9c4 |
| fVar41 | (register, 0x5100, 4) | 0x5acbcc | CALL@0x5acc58 |
| fVar41 | (register, 0x5180, 4) | 0x5ac7e4 | FLOAT_SUB@0x5ac9c4 |
| fVar40 | (unique, 0x1000040c, 4) | 0x5ac75c | FLOAT_SUB@0x5ac7e8, COPY@0x5ac8d8 |
| fVar40 | (register, 0x5000, 4) | 0x5acb80 | FLOAT_SUB@0x5acba8 |
| fVar40 | (register, 0x5060, 4) | 0x5ac484 | FLOAT_MULT@0x5ac498, FLOAT_MULT@0x5ac4b0, FLOAT_MULT@0x5ac4c8 |
| fVar40 | (register, 0x50c0, 4) | 0x5ac4d8 | FLOAT_MULT@0x5ac4e0, FLOAT_MULT@0x5ac4ec, FLOAT_MULT@0x5ac4f8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5ac414 | INDIRECT@0x5ac468 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5ac55c | MULTIEQUAL@0x5ac414 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5ac620 | FLOAT_MULT@0x5ac6a8, FLOAT_ADD@0x5ac6ac |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x5ac414 | INDIRECT@0x5ac468 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x5ac55c | MULTIEQUAL@0x5ac414 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x5ac620 | FLOAT_MULT@0x5ac6a8, FLOAT_MULT@0x5ac6a8, FLOAT_MULT@0x5ac6b8 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac414 | FLOAT_SUB@0x5ac450, FLOAT_ADD@0x5ac454, INDIRECT@0x5ac468 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac55c | MULTIEQUAL@0x5ac414 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac620 | FLOAT_ADD@0x5ac71c |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac7e4 | INDIRECT@0x5ac878, MULTIEQUAL@0x5ac898 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac898 | INDIRECT@0x5ac8d8, MULTIEQUAL@0x5ac8e0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac8e0 | INDIRECT@0x5ac8f8, MULTIEQUAL@0x5ac90c |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac90c | MULTIEQUAL@0x5ac9b8 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5ac9b8 | INDIRECT@0x5aca40 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5acaf4 | INDIRECT@0x5acbb4, MULTIEQUAL@0x5acbcc |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x5acbcc | FLOAT_SUB@0x5acbf4, INDIRECT@0x5acc58 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5ac7e4 | INDIRECT@0x5ac878, MULTIEQUAL@0x5ac898 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5ac898 | INDIRECT@0x5ac8d8, MULTIEQUAL@0x5ac8e0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5ac8e0 | INDIRECT@0x5ac8f8, MULTIEQUAL@0x5ac90c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5ac90c | COPY@0x5ac954, FLOAT_SUB@0x5ac998 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5ac9b8 | INDIRECT@0x5aca40, MULTIEQUAL@0x5acaf4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5acaf4 | INDIRECT@0x5acbb4, MULTIEQUAL@0x5acbcc |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5acbcc | FLOAT_SUB@0x5acbf0, INDIRECT@0x5acc58 |
| fVar45 | (register, 0x5220, 4) | 0x5ac75c | COPY@0x5ac774, FLOAT_SUB@0x5ac7f0, COPY@0x5ac8d8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac414 | INDIRECT@0x5ac468 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac55c | MULTIEQUAL@0x5ac414 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac620 | INDIRECT@0x5ac7cc, MULTIEQUAL@0x5ac7e4, MULTIEQUAL@0x5ac7e4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac7e4 | INDIRECT@0x5ac878, MULTIEQUAL@0x5ac898 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac898 | INDIRECT@0x5ac8d8, MULTIEQUAL@0x5ac8e0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac8e0 | INDIRECT@0x5ac8f8, MULTIEQUAL@0x5ac90c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac90c | MULTIEQUAL@0x5ac9b8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5ac9b8 | COPY@0x5aca28 |

### SSA Def-Use Graph

Nodes: 266 | Edges: 765

## Decompiler AST

Nodes: 7726 | Edges: 7725

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ac06c | — |
| block_1 | BlockNode | B1 | 0x5ac0b8 | — |
| block_2 | BlockNode | B2 | 0x5ac630 | — |
| block_3 | BlockNode | B3 | 0x5ac0c8 | — |
| block_4 | BlockNode | B4 | 0x5ac160 | — |
| block_5 | BlockNode | B5 | 0x5ac184 | — |
| block_6 | BlockNode | B6 | 0x5ac3cc | — |
| block_7 | BlockNode | B7 | 0x5ac414 | — |
| block_8 | BlockNode | B8 | 0x5ac480 | — |
| block_9 | BlockNode | B9 | 0x5ac484 | — |
| block_10 | BlockNode | B10 | 0x5ac4d4 | — |
| block_11 | BlockNode | B11 | 0x5ac4d8 | — |
| block_12 | BlockNode | B12 | 0x5ac50c | — |
| block_13 | BlockNode | B13 | 0x5ac5e8 | — |
| block_14 | BlockNode | B14 | 0x5ac55c | — |
| block_15 | BlockNode | B15 | 0x5ac56c | — |
| block_16 | BlockNode | B16 | 0x5ac620 | — |
| block_17 | BlockNode | B17 | 0x5ac630 | — |
| block_18 | BlockNode | B18 | 0x5ac664 | — |
| block_19 | BlockNode | B19 | 0x5ac73c | — |
| block_20 | BlockNode | B20 | 0x5ac75c | — |
| block_21 | BlockNode | B21 | 0x5ac778 | — |
| block_22 | BlockNode | B22 | 0x5ac788 | — |
| block_23 | BlockNode | B23 | 0x5ac7e4 | — |
| block_24 | BlockNode | B24 | 0x5ac818 | — |
| block_25 | BlockNode | B25 | 0x5ac844 | — |
| block_26 | BlockNode | B26 | 0x5ac850 | — |
| block_27 | BlockNode | B27 | 0x5ac854 | — |
| block_28 | BlockNode | B28 | 0x5ac898 | — |
| block_29 | BlockNode | B29 | 0x5ac8ac | — |
| block_30 | BlockNode | B30 | 0x5ac8e0 | — |
| block_31 | BlockNode | B31 | 0x5ac8f0 | — |
| block_32 | BlockNode | B32 | 0x5ac900 | — |
| block_33 | BlockNode | B33 | 0x5ac90c | — |
| block_34 | BlockNode | B34 | 0x5ac950 | — |
| block_35 | BlockNode | B35 | 0x5ac914 | — |
| block_36 | BlockNode | B36 | 0x5ac634 | — |
| block_37 | BlockNode | B37 | 0x5ac97c | — |
| block_38 | BlockNode | B38 | 0x5ac9b8 | — |
| block_39 | BlockNode | B39 | 0x5ac9f8 | — |
| block_40 | BlockNode | B40 | 0x5acadc | — |
| block_41 | BlockNode | B41 | 0x5acaec | — |
| block_42 | BlockNode | B42 | 0x5acaec | — |
| block_43 | BlockNode | B43 | 0x5aca50 | — |
| block_44 | BlockNode | B44 | 0x5aca6c | — |
| block_45 | BlockNode | B45 | 0x5aca80 | — |
| block_46 | BlockNode | B46 | 0x5aca80 | — |
| block_47 | BlockNode | B47 | 0x5aca8c | — |
| block_48 | BlockNode | B48 | 0x5acaac | — |
| block_49 | BlockNode | B49 | 0x5acab8 | — |
| block_50 | BlockNode | B50 | 0x5ac9cc | — |
| block_51 | BlockNode | B51 | 0x5ac634 | — |
| block_52 | BlockNode | B52 | 0x5acaf4 | — |
| block_53 | BlockNode | B53 | 0x5acb04 | — |
| block_54 | BlockNode | B54 | 0x5acb1c | — |
| block_55 | BlockNode | B55 | 0x5acb3c | — |
| block_56 | BlockNode | B56 | 0x5acb6c | — |
| block_57 | BlockNode | B57 | 0x5acb7c | — |
| block_58 | BlockNode | B58 | 0x5acb80 | — |
| block_59 | BlockNode | B59 | 0x5acbcc | — |
| block_60 | BlockNode | B60 | 0x5acbd4 | — |
| block_61 | BlockNode | B61 | 0x5acc18 | — |
| block_62 | BlockNode | B62 | 0x5acc2c | — |
| block_63 | BlockNode | B63 | 0x5ac634 | — |
| block_64 | BlockNode | B64 | 0x5ac634 | — |
| stmt_0 | StmtNode | assignment | 0x5ac0a8 | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | call | 0x5ac0ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ac0ac | 2 |
| expr_5 | ExprNode | (ram, 0x985cb8, 4) (ram, 0x985cb8, 4), (const, 0x45, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ac0ac | 3 |
| expr_7 | ExprNode | (ram, 0xcbbb34, 8) (ram, 0xcbbb34, 8), (const, 0x45, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ac0ac | 4 |
| expr_9 | ExprNode | (ram, 0xcbbb3c, 4) (ram, 0xcbbb3c, 4), (const, 0x45, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ac0ac | 5 |
| expr_11 | ExprNode | (ram, 0xcbbb40, 1) (ram, 0xcbbb40, 1), (const, 0x45, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ac0ac | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x45, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ac0ac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ac0ac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ac0ac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ac0ac | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ac0ac | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ac0ac | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ac0ac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ac0ac | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ac0ac | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ac0ac | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ac0ac | 17 |
| expr_35 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ac0ac | 18 |
| expr_37 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ac0ac | 19 |
| expr_39 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ac0ac | 20 |
| expr_41 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ac0ac | 21 |
| expr_43 | ExprNode | (ram, 0x985c4c, 4) (ram, 0x985c4c, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ac0ac | 22 |
| expr_45 | ExprNode | (ram, 0x985c70, 4) (ram, 0x985c70, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ac0ac | 23 |
| expr_47 | ExprNode | (ram, 0x985c94, 4) (ram, 0x985c94, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ac0ac | 24 |
| expr_49 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ac0ac | 25 |
| expr_51 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ac0ac | 26 |
| expr_53 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ac0ac | 27 |
| expr_55 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ac0ac | 28 |
| expr_57 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ac0ac | 29 |
| expr_59 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ac0ac | 30 |
| expr_61 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ac0ac | 31 |
| expr_63 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ac0ac | 32 |
| expr_65 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ac0ac | 33 |
| expr_67 | ExprNode | (ram, 0xcbba8c, 1) (ram, 0xcbba8c, 1), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ac0ac | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ac0ac | 35 |
| expr_71 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ac0ac | 36 |
| expr_73 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5ac0b0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ac0b0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ac0b4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5ac0b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5ac630, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5ac0b8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ac0b8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ac0bc | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001655, 1), (const, 0x7, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ac0bc | 44 |
| expr_89 | ExprNode | (unique, 0x10001655, 1) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ac0c0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5ac0c4 | 46 |
| expr_93 | ExprNode | None (ram, 0x5ac630, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ac0d0 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ac0dc | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ac0e4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ac0e8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ac0f0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ac0f4 | 52 |
| expr_105 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ac0f4 | 53 |
| expr_107 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ac0f4 | 54 |
| expr_109 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ac0f4 | 55 |
| expr_111 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ac0f4 | 56 |
| expr_113 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ac0f4 | 57 |
| expr_115 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ac0f4 | 58 |
| expr_117 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ac0f4 | 59 |
| expr_119 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ac0f4 | 60 |
| expr_121 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ac0f4 | 61 |
| expr_123 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ac0f4 | 62 |
| expr_125 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ac0f4 | 63 |
| expr_127 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ac0f4 | 64 |
| expr_129 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ac0f4 | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ac0f4 | 66 |
| expr_133 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ac0f4 | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ac0f4 | 68 |
| expr_137 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ac0f4 | 69 |
| expr_139 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ac0f4 | 70 |
| expr_141 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ac0f4 | 71 |
| expr_143 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ac0f4 | 72 |
| expr_145 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ac0f4 | 73 |
| expr_147 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ac0f4 | 74 |
| expr_149 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ac0f4 | 75 |
| expr_151 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ac0f4 | 76 |
| expr_153 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ac0f4 | 77 |
| expr_155 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ac0f4 | 78 |
| expr_157 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ac0f4 | 79 |
| expr_159 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ac0f4 | 80 |
| expr_161 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ac0f4 | 81 |
| expr_163 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ac0f4 | 82 |
| expr_165 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ac0f4 | 83 |
| expr_167 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ac0f4 | 84 |
| expr_169 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ac0f4 | 85 |
| expr_171 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ac0f4 | 86 |
| expr_173 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ac0f4 | 87 |
| expr_175 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ac0f4 | 88 |
| expr_177 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ac0f4 | 89 |
| expr_179 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ac0f4 | 90 |
| expr_181 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ac0f4 | 91 |
| expr_183 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ac0f4 | 92 |
| expr_185 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ac0f4 | 93 |
| expr_187 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ac0f4 | 94 |
| expr_189 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ac0f4 | 95 |
| expr_191 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ac0f4 | 96 |
| expr_193 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ac0f4 | 97 |
| expr_195 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ac0f4 | 98 |
| expr_197 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ac0f4 | 99 |
| expr_199 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ac0f4 | 100 |
| expr_201 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ac0f4 | 101 |
| expr_203 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ac0f4 | 102 |
| expr_205 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ac0f4 | 103 |
| expr_207 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ac0f4 | 104 |
| expr_209 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ac0f4 | 105 |
| expr_211 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ac0f4 | 106 |
| expr_213 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ac0f4 | 107 |
| expr_215 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ac0f4 | 108 |
| expr_217 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ac0f4 | 109 |
| expr_219 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ac0f4 | 110 |
| expr_221 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ac0f4 | 111 |
| expr_223 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ac0f4 | 112 |
| expr_225 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ac0f4 | 113 |
| expr_227 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ac0f4 | 114 |
| expr_229 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ac0f4 | 115 |
| expr_231 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ac0f4 | 116 |
| expr_233 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ac0f4 | 117 |
| expr_235 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ac0f4 | 118 |
| expr_237 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ac0f4 | 119 |
| expr_239 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ac0f4 | 120 |
| expr_241 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ac0f4 | 121 |
| expr_243 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ac0f4 | 122 |
| expr_245 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ac0f4 | 123 |
| expr_247 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ac0f4 | 124 |
| expr_249 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ac0f4 | 125 |
| expr_251 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ac0f4 | 126 |
| expr_253 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ac0f8 | 127 |
| expr_255 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ac0f8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000062d, 8) (const, 0x0, 8), (const, 0xcbba98, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ac0f8 | 129 |
| expr_259 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000062d, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_260 | StmtNode | assignment | 0x5ac0fc | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ac100 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ac104 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ac108 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ac10c | 134 |
| expr_269 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ac110 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ac114 | 136 |
| expr_273 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ac118 | 137 |
| expr_275 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ac11c | 138 |
| expr_277 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ac120 | 139 |
| expr_279 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ac124 | 140 |
| expr_281 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ac128 | 141 |
| expr_283 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5ac13c | 142 |
| expr_285 | ExprNode | None (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_286 | StmtNode | assignment | 0x5ac13c | 143 |
| expr_287 | ExprNode | (ram, 0x985cb8, 4) (ram, 0x985cb8, 4), (const, 0xb8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ac13c | 144 |
| expr_289 | ExprNode | (ram, 0xcbbb34, 8) (ram, 0xcbbb34, 8), (const, 0xb8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ac13c | 145 |
| expr_291 | ExprNode | (ram, 0xcbbb3c, 4) (ram, 0xcbbb3c, 4), (const, 0xb8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ac13c | 146 |
| expr_293 | ExprNode | (ram, 0xcbbb40, 1) (ram, 0xcbbb40, 1), (const, 0xb8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ac13c | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0xb8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ac13c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xb8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ac13c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xb8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ac13c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ac13c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xb8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ac13c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xb8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ac13c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xb8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ac13c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ac13c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ac13c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ac13c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xb8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ac13c | 158 |
| expr_317 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0xb8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ac13c | 159 |
| expr_319 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xb8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ac13c | 160 |
| expr_321 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0xb8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ac13c | 161 |
| expr_323 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xb8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ac13c | 162 |
| expr_325 | ExprNode | (ram, 0x985c4c, 4) (ram, 0x985c4c, 4), (const, 0xb8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ac13c | 163 |
| expr_327 | ExprNode | (ram, 0x985c70, 4) (ram, 0x985c70, 4), (const, 0xb8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ac13c | 164 |
| expr_329 | ExprNode | (ram, 0x985c94, 4) (ram, 0x985c94, 4), (const, 0xb8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ac13c | 165 |
| expr_331 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0xb8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ac13c | 166 |
| expr_333 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xb8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ac13c | 167 |
| expr_335 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0xb8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ac13c | 168 |
| expr_337 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0xb8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ac13c | 169 |
| expr_339 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0xb8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ac13c | 170 |
| expr_341 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0xb8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ac13c | 171 |
| expr_343 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0xb8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ac13c | 172 |
| expr_345 | ExprNode | (ram, 0xcba524, 4) (ram, 0xcba524, 4), (const, 0xb8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ac13c | 173 |
| expr_347 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0xb8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ac13c | 174 |
| expr_349 | ExprNode | (ram, 0xcbba8c, 1) (ram, 0xcbba8c, 1), (const, 0xb8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ac13c | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ac13c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ac13c | 177 |
| expr_355 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xb8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ac13c | 178 |
| expr_357 | ExprNode | (unique, 0x100015c1, 4) (ram, 0x985c4c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ac13c | 179 |
| expr_359 | ExprNode | (unique, 0x100015d1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ac154 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (ram, 0x985518, 4), (const, 0x38, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5ac15c | 181 |
| expr_363 | ExprNode | None (ram, 0x5ac184, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ac178 | 182 |
| expr_365 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc590, 4), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ac17c | 183 |
| expr_367 | ExprNode | (register, 0x105, 1) (unique, 0x10001656, 4), (unique, 0x78c00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ac17c | 184 |
| expr_369 | ExprNode | (unique, 0x10001656, 4) (ram, 0x985c40, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x5ac180 | 185 |
| expr_371 | ExprNode | None (ram, 0x5ac620, 1), (register, 0x105, 1) | — | — |
| stmt_372 | StmtNode | store | 0x5ac1c8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001471, 8), (const, 0x425c0000, 4) | — | — |
| stmt_374 | StmtNode | store | 0x5ac1c8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001481, 8), (const, 0x42480000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ac1c8 | 188 |
| expr_377 | ExprNode | (ram, 0x985cb8, 4) (ram, 0x985cb8, 4), (const, 0xadb, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ac1c8 | 189 |
| expr_379 | ExprNode | (ram, 0x985cb8, 4) (ram, 0x985cb8, 4), (const, 0xadc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ac1c8 | 190 |
| expr_381 | ExprNode | (ram, 0xcbbb34, 8) (ram, 0xcbbb34, 8), (const, 0xadb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ac1c8 | 191 |
| expr_383 | ExprNode | (ram, 0xcbbb34, 8) (ram, 0xcbbb34, 8), (const, 0xadc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ac1c8 | 192 |
| expr_385 | ExprNode | (ram, 0xcbbb3c, 4) (ram, 0xcbbb3c, 4), (const, 0xadb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ac1c8 | 193 |
| expr_387 | ExprNode | (ram, 0xcbbb3c, 4) (ram, 0xcbbb3c, 4), (const, 0xadc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ac1c8 | 194 |
| expr_389 | ExprNode | (ram, 0xcbbb40, 1) (ram, 0xcbbb40, 1), (const, 0xadb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ac1c8 | 195 |
| expr_391 | ExprNode | (ram, 0xcbbb40, 1) (ram, 0xcbbb40, 1), (const, 0xadc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ac1c8 | 196 |
| expr_393 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xadb, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ac1c8 | 197 |
| expr_395 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xadc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ac1c8 | 198 |
| expr_397 | ExprNode | (ram, 0x985c4c, 4) (ram, 0x985c4c, 4), (const, 0xadb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5ac1c8 | 199 |
| expr_399 | ExprNode | (ram, 0x985c4c, 4) (ram, 0x985c4c, 4), (const, 0xadc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ac1c8 | 200 |
| expr_401 | ExprNode | (ram, 0x985c70, 4) (ram, 0x985c70, 4), (const, 0xadb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ac1c8 | 201 |
| expr_403 | ExprNode | (ram, 0x985c70, 4) (ram, 0x985c70, 4), (const, 0xadc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ac1c8 | 202 |
| expr_405 | ExprNode | (ram, 0x985c94, 4) (ram, 0x985c94, 4), (const, 0xadb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5ac1c8 | 203 |
| expr_407 | ExprNode | (ram, 0x985c94, 4) (ram, 0x985c94, 4), (const, 0xadc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ac1c8 | 204 |
| expr_409 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0xadb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5ac1c8 | 205 |
| expr_411 | ExprNode | (ram, 0xcba4f8, 8) (ram, 0xcba4f8, 8), (const, 0xadc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ac1c8 | 206 |
| expr_413 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xadb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ac1c8 | 207 |
| expr_415 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xadc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5ac1c8 | 208 |
| expr_417 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0xadb, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ac1c8 | 209 |
| expr_419 | ExprNode | (ram, 0xcba510, 4) (ram, 0xcba510, 4), (const, 0xadc, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5ac1c8 | 210 |
| expr_421 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0xadb, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5ac1c8 | 211 |
| expr_423 | ExprNode | (ram, 0xcba514, 4) (ram, 0xcba514, 4), (const, 0xadc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ac1c8 | 212 |
| expr_425 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0xadb, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5ac1c8 | 213 |
| expr_427 | ExprNode | (ram, 0xcba518, 4) (ram, 0xcba518, 4), (const, 0xadc, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5ac1c8 | 214 |
| expr_429 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0xadb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5ac1c8 | 215 |
| expr_431 | ExprNode | (ram, 0xcba51c, 4) (ram, 0xcba51c, 4), (const, 0xadc, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5ac1c8 | 216 |
| expr_433 | ExprNode | (ram, 0xcba520, 4) (ram, 0xcba520, 4), (const, 0xadb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ac0a8 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5ac0ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 2 | 0x5ac0ac | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x45, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x45, 4) | inferred |
| 3 | 0x5ac0ac | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x45, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x45, 4) | inferred |
| 4 | 0x5ac0ac | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x45, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x45, 4) | inferred |
| 5 | 0x5ac0ac | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x45, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x45, 4) | inferred |
| 6 | 0x5ac0ac | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x45, 4) | inferred |
| 7 | 0x5ac0ac | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x45, 4) | inferred |
| 8 | 0x5ac0ac | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x45, 4) | inferred |
| 9 | 0x5ac0ac | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x45, 4) | inferred |
| 10 | 0x5ac0ac | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x45, 4) | inferred |
| 11 | 0x5ac0ac | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x45, 4) | inferred |
| 12 | 0x5ac0ac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x45, 4) | inferred |
| 13 | 0x5ac0ac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x45, 4) | inferred |
| 14 | 0x5ac0ac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x45, 4) | inferred |
| 15 | 0x5ac0ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x45, 4) | inferred |
| 16 | 0x5ac0ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x45, 4) | inferred |
| 17 | 0x5ac0ac | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x45, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x45, 4) | inferred |
| 18 | 0x5ac0ac | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x45, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x45, 4) | inferred |
| 19 | 0x5ac0ac | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x45, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x45, 4) | inferred |
| 20 | 0x5ac0ac | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x45, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x45, 4) | inferred |
| 21 | 0x5ac0ac | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x45, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x45, 4) | inferred |
| 22 | 0x5ac0ac | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x45, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x45, 4) | inferred |
| 23 | 0x5ac0ac | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x45, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x45, 4) | inferred |
| 24 | 0x5ac0ac | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x45, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x45, 4) | inferred |
| 25 | 0x5ac0ac | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x45, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x45, 4) | inferred |
| 26 | 0x5ac0ac | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x45, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x45, 4) | inferred |
| 27 | 0x5ac0ac | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x45, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x45, 4) | inferred |
| 28 | 0x5ac0ac | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x45, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x45, 4) | inferred |
| 29 | 0x5ac0ac | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x45, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x45, 4) | inferred |
| 30 | 0x5ac0ac | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x45, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x45, 4) | inferred |
| 31 | 0x5ac0ac | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x45, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x45, 4) | inferred |
| 32 | 0x5ac0ac | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x45, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x45, 4) | inferred |
| 33 | 0x5ac0ac | (ram, 0xcbba8c, 1) = indirect((ram, 0xcbba8c, 1), (const, 0x45, 4)) | (ram, 0xcbba8c, 1) | (ram, 0xcbba8c, 1), (const, 0x45, 4) | inferred |
| 34 | 0x5ac0ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 35 | 0x5ac0ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x45, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x45, 4) | inferred |
| 36 | 0x5ac0ac | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x45, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x45, 4) | inferred |
| 37 | 0x5ac0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x5ac0b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 39 | 0x5ac0b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5ac0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5ac630, 1) |  | (ram, 0x5ac630, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x5ac0b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x5ac0b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 43 | 0x5ac0bc | (unique, 0x24300, 1) = int_and((unique, 0x10001655, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001655, 1), (const, 0x7, 1) | inferred |
| 44 | 0x5ac0bc | (unique, 0x10001655, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001655, 1) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x5ac0c0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 46 | 0x5ac0c4 | if ((register, 0x108, 1)) goto (ram, 0x5ac630, 1) |  | (ram, 0x5ac630, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5ac0d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 48 | 0x5ac0dc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 49 | 0x5ac0e4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 50 | 0x5ac0e8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5ac0f0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 53 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 54 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 55 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 56 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 57 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 58 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 59 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 60 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 61 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 62 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 63 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 64 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 65 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 66 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 67 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 68 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 69 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 70 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 71 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 72 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 73 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 74 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 75 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 76 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 77 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 78 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 79 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 80 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 81 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 82 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 83 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 84 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 85 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 86 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 87 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 88 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 89 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 90 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 91 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 92 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 93 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 94 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 95 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 96 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 97 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 98 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 99 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 100 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 101 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 102 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 103 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 104 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 105 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 106 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 107 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 108 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 109 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 110 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 111 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 112 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 113 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 114 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 115 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 116 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 117 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 118 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 119 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 120 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 121 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 122 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 123 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 124 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 125 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 126 | 0x5ac0f4 | (register, 0x40e0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40e0, 8) | (register, 0x4040, 4) | inferred |
| 127 | 0x5ac0f8 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 128 | 0x5ac0f8 | (unique, 0x1000062d, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x1000062d, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 129 | 0x5ac0f8 | (register, 0x40d0, 8) = ptradd((unique, 0x1000062d, 8), (unique, 0x6db00, 8), (const, 0x9c, 8)) | (register, 0x40d0, 8) | (unique, 0x1000062d, 8), (unique, 0x6db00, 8), (const, 0x9c, 8) | inferred |
| 130 | 0x5ac0fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 131 | 0x5ac100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 132 | 0x5ac104 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 133 | 0x5ac108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 134 | 0x5ac10c | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 135 | 0x5ac110 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 136 | 0x5ac114 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 137 | 0x5ac118 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 138 | 0x5ac11c | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 139 | 0x5ac120 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 140 | 0x5ac124 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 141 | 0x5ac128 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 142 | 0x5ac13c | (ram, 0x5c02e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (register, 0x4060, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 143 | 0x5ac13c | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0xb8, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0xb8, 4) | inferred |
| 144 | 0x5ac13c | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0xb8, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0xb8, 4) | inferred |
| 145 | 0x5ac13c | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0xb8, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0xb8, 4) | inferred |
| 146 | 0x5ac13c | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0xb8, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0xb8, 4) | inferred |
| 147 | 0x5ac13c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0xb8, 4) | inferred |
| 148 | 0x5ac13c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xb8, 4) | inferred |
| 149 | 0x5ac13c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xb8, 4) | inferred |
| 150 | 0x5ac13c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb8, 4) | inferred |
| 151 | 0x5ac13c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xb8, 4) | inferred |
| 152 | 0x5ac13c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xb8, 4) | inferred |
| 153 | 0x5ac13c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xb8, 4) | inferred |
| 154 | 0x5ac13c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb8, 4) | inferred |
| 155 | 0x5ac13c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb8, 4) | inferred |
| 156 | 0x5ac13c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | inferred |
| 157 | 0x5ac13c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xb8, 4) | inferred |
| 158 | 0x5ac13c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xb8, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xb8, 4) | inferred |
| 159 | 0x5ac13c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xb8, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xb8, 4) | inferred |
| 160 | 0x5ac13c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xb8, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xb8, 4) | inferred |
| 161 | 0x5ac13c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xb8, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xb8, 4) | inferred |
| 162 | 0x5ac13c | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0xb8, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0xb8, 4) | inferred |
| 163 | 0x5ac13c | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0xb8, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0xb8, 4) | inferred |
| 164 | 0x5ac13c | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0xb8, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0xb8, 4) | inferred |
| 165 | 0x5ac13c | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xb8, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xb8, 4) | inferred |
| 166 | 0x5ac13c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xb8, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xb8, 4) | inferred |
| 167 | 0x5ac13c | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xb8, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xb8, 4) | inferred |
| 168 | 0x5ac13c | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xb8, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xb8, 4) | inferred |
| 169 | 0x5ac13c | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xb8, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xb8, 4) | inferred |
| 170 | 0x5ac13c | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xb8, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xb8, 4) | inferred |
| 171 | 0x5ac13c | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xb8, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xb8, 4) | inferred |
| 172 | 0x5ac13c | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xb8, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xb8, 4) | inferred |
| 173 | 0x5ac13c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xb8, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xb8, 4) | inferred |
| 174 | 0x5ac13c | (ram, 0xcbba8c, 1) = indirect((ram, 0xcbba8c, 1), (const, 0xb8, 4)) | (ram, 0xcbba8c, 1) | (ram, 0xcbba8c, 1), (const, 0xb8, 4) | inferred |
| 175 | 0x5ac13c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 176 | 0x5ac13c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb8, 4) | inferred |
| 177 | 0x5ac13c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb8, 4) | inferred |
| 178 | 0x5ac13c | (unique, 0x100015c1, 4) = copy((ram, 0x985c4c, 4)) | (unique, 0x100015c1, 4) | (ram, 0x985c4c, 4) | inferred |
| 179 | 0x5ac13c | (unique, 0x100015d1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100015d1, 4) | (ram, 0xcdc558, 4) | inferred |
| 180 | 0x5ac154 | (register, 0x108, 1) = int_notequal((ram, 0x985518, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (ram, 0x985518, 4), (const, 0x38, 4) | inferred |
| 181 | 0x5ac15c | if ((register, 0x108, 1)) goto (ram, 0x5ac184, 1) |  | (ram, 0x5ac184, 1), (register, 0x108, 1) | inferred |
| 182 | 0x5ac178 | (unique, 0x78c00, 4) = (ram, 0xcdc590, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 183 | 0x5ac17c | (register, 0x105, 1) = int_less((unique, 0x10001656, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x10001656, 4), (unique, 0x78c00, 4) | inferred |
| 184 | 0x5ac17c | (unique, 0x10001656, 4) = cast((ram, 0x985c40, 4)) | (unique, 0x10001656, 4) | (ram, 0x985c40, 4) | inferred |
| 185 | 0x5ac180 | if ((register, 0x105, 1)) goto (ram, 0x5ac620, 1) |  | (ram, 0x5ac620, 1), (register, 0x105, 1) | inferred |
| 186 | 0x5ac1c8 | *((unique, 0x10001471, 8)) = (const, 0x425c0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001471, 8), (const, 0x425c0000, 4) | exact |
| 187 | 0x5ac1c8 | *((unique, 0x10001481, 8)) = (const, 0x42480000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001481, 8), (const, 0x42480000, 4) | exact |
| 188 | 0x5ac1c8 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0xadb, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0xadb, 4) | inferred |
| 189 | 0x5ac1c8 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0xadc, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0xadc, 4) | inferred |
| 190 | 0x5ac1c8 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0xadb, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0xadb, 4) | inferred |
| 191 | 0x5ac1c8 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0xadc, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0xadc, 4) | inferred |
| 192 | 0x5ac1c8 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0xadb, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0xadb, 4) | inferred |
| 193 | 0x5ac1c8 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0xadc, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0xadc, 4) | inferred |
| 194 | 0x5ac1c8 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0xadb, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0xadb, 4) | inferred |
| 195 | 0x5ac1c8 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0xadc, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0xadc, 4) | inferred |
| 196 | 0x5ac1c8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xadb, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xadb, 4) | inferred |
| 197 | 0x5ac1c8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xadc, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xadc, 4) | inferred |
| 198 | 0x5ac1c8 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0xadb, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0xadb, 4) | inferred |
| 199 | 0x5ac1c8 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0xadc, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0xadc, 4) | inferred |
| 200 | 0x5ac1c8 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0xadb, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0xadb, 4) | inferred |
| 201 | 0x5ac1c8 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0xadc, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0xadc, 4) | inferred |
| 202 | 0x5ac1c8 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0xadb, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0xadb, 4) | inferred |
| 203 | 0x5ac1c8 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0xadc, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0xadc, 4) | inferred |
| 204 | 0x5ac1c8 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xadb, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xadb, 4) | inferred |
| 205 | 0x5ac1c8 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xadc, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xadc, 4) | inferred |
| 206 | 0x5ac1c8 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xadb, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xadb, 4) | inferred |
| 207 | 0x5ac1c8 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xadc, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xadc, 4) | inferred |
| 208 | 0x5ac1c8 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xadb, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xadb, 4) | inferred |
| 209 | 0x5ac1c8 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xadc, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xadc, 4) | inferred |
| 210 | 0x5ac1c8 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xadb, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xadb, 4) | inferred |
| 211 | 0x5ac1c8 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xadc, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xadc, 4) | inferred |
| 212 | 0x5ac1c8 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xadb, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xadb, 4) | inferred |
| 213 | 0x5ac1c8 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xadc, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xadc, 4) | inferred |
| 214 | 0x5ac1c8 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xadb, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xadb, 4) | inferred |
| 215 | 0x5ac1c8 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xadc, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xadc, 4) | inferred |
| 216 | 0x5ac1c8 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xadb, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xadb, 4) | inferred |
| 217 | 0x5ac1c8 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xadc, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xadc, 4) | inferred |
| 218 | 0x5ac1c8 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xadb, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xadb, 4) | inferred |
| 219 | 0x5ac1c8 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xadc, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xadc, 4) | inferred |
| 220 | 0x5ac1c8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xadb, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xadb, 4) | inferred |
| 221 | 0x5ac1c8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xadc, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xadc, 4) | inferred |
| 222 | 0x5ac1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xadb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xadb, 4) | inferred |
| 223 | 0x5ac1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xadc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xadc, 4) | inferred |
| 224 | 0x5ac1c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xadb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xadb, 4) | inferred |
| 225 | 0x5ac1c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xadc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xadc, 4) | inferred |
| 226 | 0x5ac1c8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xadb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xadb, 4) | inferred |
| 227 | 0x5ac1c8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xadc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xadc, 4) | inferred |
| 228 | 0x5ac1c8 | (unique, 0x100006b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x100006b5, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 229 | 0x5ac1c8 | (unique, 0x100006d5, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x100006d5, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 230 | 0x5ac1c8 | (unique, 0x10000e35, 8) = ptradd((unique, 0x100006b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000e35, 8) | (unique, 0x100006b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 231 | 0x5ac1c8 | (register, 0x40e0, 8) = ptrsub((unique, 0x10000e35, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x10000e35, 8), (const, 0x18, 8) | inferred |
| 232 | 0x5ac1c8 | (unique, 0x10000e45, 8) = ptradd((unique, 0x100006d5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000e45, 8) | (unique, 0x100006d5, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 233 | 0x5ac1c8 | (unique, 0x10001471, 8) = ptrsub((unique, 0x10000e45, 8), (const, 0x20, 8)) | (unique, 0x10001471, 8) | (unique, 0x10000e45, 8), (const, 0x20, 8) | inferred |
| 234 | 0x5ac1c8 | (unique, 0x10001479, 8) = ptrsub((unique, 0x10000e45, 8), (const, 0x24, 8)) | (unique, 0x10001479, 8) | (unique, 0x10000e45, 8), (const, 0x24, 8) | inferred |
| 235 | 0x5ac1c8 | *((unique, 0x10001479, 8)) = (const, 0x42480000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001479, 8), (const, 0x42480000, 4) | exact |
| 236 | 0x5ac1c8 | (unique, 0x10001481, 8) = ptrsub((unique, 0x10000e35, 8), (const, 0x18, 8)) | (unique, 0x10001481, 8) | (unique, 0x10000e35, 8), (const, 0x18, 8) | inferred |
| 237 | 0x5ac1c8 | (unique, 0x10001489, 8) = ptrsub((unique, 0x10000e35, 8), (const, 0x1c, 8)) | (unique, 0x10001489, 8) | (unique, 0x10000e35, 8), (const, 0x1c, 8) | inferred |
| 238 | 0x5ac1c8 | *((unique, 0x10001489, 8)) = (const, 0x41f00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001489, 8), (const, 0x41f00000, 4) | exact |
| 239 | 0x5ac1d4 | (ram, 0x985c44, 4) = copy((unique, 0x100015d1, 4)) | (ram, 0x985c44, 4) | (unique, 0x100015d1, 4) | inferred |
| 240 | 0x5ac1d8 | (unique, 0x23d00, 4) = (unique, 0x100015c1, 4) + (unique, 0x100015d1, 4) | (unique, 0x23d00, 4) | (unique, 0x100015c1, 4), (unique, 0x100015d1, 4) | exact |
| 241 | 0x5ac1f0 | (ram, 0x985518, 4) = copy((const, 0x38, 4)) | (ram, 0x985518, 4) | (const, 0x38, 4) | inferred |
| 242 | 0x5ac210 | *((unique, 0x10001491, 8)) = (const, 0x41b00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001491, 8), (const, 0x41b00000, 4) | exact |
| 243 | 0x5ac210 | *((unique, 0x100014a1, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100014a1, 8), (const, 0x3d4ccccd, 4) | exact |
| 244 | 0x5ac210 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0xade, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0xade, 4) | inferred |
| 245 | 0x5ac210 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0xadf, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0xadf, 4) | inferred |
| 246 | 0x5ac210 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0xade, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0xade, 4) | inferred |
| 247 | 0x5ac210 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0xadf, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0xadf, 4) | inferred |
| 248 | 0x5ac210 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0xade, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0xade, 4) | inferred |
| 249 | 0x5ac210 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0xadf, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0xadf, 4) | inferred |
| 250 | 0x5ac210 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0xade, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0xade, 4) | inferred |
| 251 | 0x5ac210 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0xadf, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0xadf, 4) | inferred |
| 252 | 0x5ac210 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xade, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xade, 4) | inferred |
| 253 | 0x5ac210 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xadf, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xadf, 4) | inferred |
| 254 | 0x5ac210 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xade, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xade, 4) | inferred |
| 255 | 0x5ac210 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xadf, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xadf, 4) | inferred |
| 256 | 0x5ac210 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xade, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xade, 4) | inferred |
| 257 | 0x5ac210 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xadf, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xadf, 4) | inferred |
| 258 | 0x5ac210 | (ram, 0x985c48, 4) = indirect((unique, 0x23d00, 4), (const, 0xade, 4)) | (ram, 0x985c48, 4) | (unique, 0x23d00, 4), (const, 0xade, 4) | inferred |
| 259 | 0x5ac210 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xadf, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xadf, 4) | inferred |
| 260 | 0x5ac210 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0xade, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0xade, 4) | inferred |
| 261 | 0x5ac210 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0xadf, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0xadf, 4) | inferred |
| 262 | 0x5ac210 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0xade, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0xade, 4) | inferred |
| 263 | 0x5ac210 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0xadf, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0xadf, 4) | inferred |
| 264 | 0x5ac210 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0xade, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0xade, 4) | inferred |
| 265 | 0x5ac210 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0xadf, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0xadf, 4) | inferred |
| 266 | 0x5ac210 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xade, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xade, 4) | inferred |
| 267 | 0x5ac210 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0xadf, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0xadf, 4) | inferred |
| 268 | 0x5ac210 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xade, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xade, 4) | inferred |
| 269 | 0x5ac210 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xadf, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xadf, 4) | inferred |
| 270 | 0x5ac210 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xade, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xade, 4) | inferred |
| 271 | 0x5ac210 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0xadf, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0xadf, 4) | inferred |
| 272 | 0x5ac210 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xade, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xade, 4) | inferred |
| 273 | 0x5ac210 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0xadf, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0xadf, 4) | inferred |
| 274 | 0x5ac210 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xade, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xade, 4) | inferred |
| 275 | 0x5ac210 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0xadf, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0xadf, 4) | inferred |
| 276 | 0x5ac210 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xade, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xade, 4) | inferred |
| 277 | 0x5ac210 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0xadf, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0xadf, 4) | inferred |
| 278 | 0x5ac210 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xade, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xade, 4) | inferred |
| 279 | 0x5ac210 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0xadf, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0xadf, 4) | inferred |
| 280 | 0x5ac210 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xade, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xade, 4) | inferred |
| 281 | 0x5ac210 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0xadf, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0xadf, 4) | inferred |
| 282 | 0x5ac210 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xade, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xade, 4) | inferred |
| 283 | 0x5ac210 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xadf, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xadf, 4) | inferred |
| 284 | 0x5ac210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xade, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xade, 4) | inferred |
| 285 | 0x5ac210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xadf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xadf, 4) | inferred |
| 286 | 0x5ac210 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xade, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xade, 4) | inferred |
| 287 | 0x5ac210 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xadf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xadf, 4) | inferred |
| 288 | 0x5ac210 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xade, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xade, 4) | inferred |
| 289 | 0x5ac210 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xadf, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xadf, 4) | inferred |
| 290 | 0x5ac210 | (unique, 0x10000705, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x10000705, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 291 | 0x5ac210 | (unique, 0x10000775, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x10000775, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 292 | 0x5ac210 | (unique, 0x10000e55, 8) = ptradd((unique, 0x10000705, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000e55, 8) | (unique, 0x10000705, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 293 | 0x5ac210 | (unique, 0x10000e65, 8) = ptradd((unique, 0x10000775, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000e65, 8) | (unique, 0x10000775, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 294 | 0x5ac210 | (unique, 0x10001491, 8) = ptrsub((unique, 0x10000e65, 8), (const, 0x30, 8)) | (unique, 0x10001491, 8) | (unique, 0x10000e65, 8), (const, 0x30, 8) | inferred |
| 295 | 0x5ac210 | (unique, 0x10001499, 8) = ptrsub((unique, 0x10000e65, 8), (const, 0x34, 8)) | (unique, 0x10001499, 8) | (unique, 0x10000e65, 8), (const, 0x34, 8) | inferred |
| 296 | 0x5ac210 | *((unique, 0x10001499, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001499, 8), (const, 0x3f800000, 4) | exact |
| 297 | 0x5ac210 | (unique, 0x100014a1, 8) = ptrsub((unique, 0x10000e55, 8), (const, 0x28, 8)) | (unique, 0x100014a1, 8) | (unique, 0x10000e55, 8), (const, 0x28, 8) | inferred |
| 298 | 0x5ac210 | (unique, 0x100014a9, 8) = ptrsub((unique, 0x10000e55, 8), (const, 0x2c, 8)) | (unique, 0x100014a9, 8) | (unique, 0x10000e55, 8), (const, 0x2c, 8) | inferred |
| 299 | 0x5ac210 | *((unique, 0x100014a9, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014a9, 8), (const, 0x428c0000, 4) | exact |
| 300 | 0x5ac214 | *((unique, 0x100014b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100014b1, 8), (const, 0x0, 4) | exact |
| 301 | 0x5ac214 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x12e, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x12e, 4) | inferred |
| 302 | 0x5ac214 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x12e, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x12e, 4) | inferred |
| 303 | 0x5ac214 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x12e, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x12e, 4) | inferred |
| 304 | 0x5ac214 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x12e, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x12e, 4) | inferred |
| 305 | 0x5ac214 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x12e, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x12e, 4) | inferred |
| 306 | 0x5ac214 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x12e, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x12e, 4) | inferred |
| 307 | 0x5ac214 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x12e, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x12e, 4) | inferred |
| 308 | 0x5ac214 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x12e, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x12e, 4) | inferred |
| 309 | 0x5ac214 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x12e, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x12e, 4) | inferred |
| 310 | 0x5ac214 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x12e, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x12e, 4) | inferred |
| 311 | 0x5ac214 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x12e, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x12e, 4) | inferred |
| 312 | 0x5ac214 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x12e, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x12e, 4) | inferred |
| 313 | 0x5ac214 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x12e, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x12e, 4) | inferred |
| 314 | 0x5ac214 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x12e, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x12e, 4) | inferred |
| 315 | 0x5ac214 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x12e, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x12e, 4) | inferred |
| 316 | 0x5ac214 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x12e, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x12e, 4) | inferred |
| 317 | 0x5ac214 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x12e, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x12e, 4) | inferred |
| 318 | 0x5ac214 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x12e, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x12e, 4) | inferred |
| 319 | 0x5ac214 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x12e, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x12e, 4) | inferred |
| 320 | 0x5ac214 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x12e, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x12e, 4) | inferred |
| 321 | 0x5ac214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 322 | 0x5ac214 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12e, 4) | inferred |
| 323 | 0x5ac214 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x12e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x12e, 4) | inferred |
| 324 | 0x5ac214 | (unique, 0x100007b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x100007b5, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 325 | 0x5ac214 | (unique, 0x10000e75, 8) = ptradd((unique, 0x100007b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000e75, 8) | (unique, 0x100007b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 326 | 0x5ac214 | (unique, 0x100014b1, 8) = ptrsub((unique, 0x10000e75, 8), (const, 0x38, 8)) | (unique, 0x100014b1, 8) | (unique, 0x10000e75, 8), (const, 0x38, 8) | inferred |
| 327 | 0x5ac214 | (unique, 0x100014b9, 8) = ptrsub((unique, 0x10000e75, 8), (const, 0x3c, 8)) | (unique, 0x100014b9, 8) | (unique, 0x10000e75, 8), (const, 0x3c, 8) | inferred |
| 328 | 0x5ac214 | *((unique, 0x100014b9, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014b9, 8), (const, 0x41200000, 4) | exact |
| 329 | 0x5ac21c | *((register, 0x40a0, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x8, 4) | exact |
| 330 | 0x5ac21c | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x132, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x132, 4) | inferred |
| 331 | 0x5ac21c | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x132, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x132, 4) | inferred |
| 332 | 0x5ac21c | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x132, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x132, 4) | inferred |
| 333 | 0x5ac21c | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x132, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x132, 4) | inferred |
| 334 | 0x5ac21c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x132, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x132, 4) | inferred |
| 335 | 0x5ac21c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x132, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x132, 4) | inferred |
| 336 | 0x5ac21c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x132, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x132, 4) | inferred |
| 337 | 0x5ac21c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x132, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x132, 4) | inferred |
| 338 | 0x5ac21c | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x132, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x132, 4) | inferred |
| 339 | 0x5ac21c | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x132, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x132, 4) | inferred |
| 340 | 0x5ac21c | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x132, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x132, 4) | inferred |
| 341 | 0x5ac21c | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x132, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x132, 4) | inferred |
| 342 | 0x5ac21c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x132, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x132, 4) | inferred |
| 343 | 0x5ac21c | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x132, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x132, 4) | inferred |
| 344 | 0x5ac21c | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x132, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x132, 4) | inferred |
| 345 | 0x5ac21c | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x132, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x132, 4) | inferred |
| 346 | 0x5ac21c | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x132, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x132, 4) | inferred |
| 347 | 0x5ac21c | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x132, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x132, 4) | inferred |
| 348 | 0x5ac21c | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x132, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x132, 4) | inferred |
| 349 | 0x5ac21c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x132, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x132, 4) | inferred |
| 350 | 0x5ac21c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 351 | 0x5ac21c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x132, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x132, 4) | inferred |
| 352 | 0x5ac21c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x132, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x132, 4) | inferred |
| 353 | 0x5ac21c | (unique, 0x10000875, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x10000875, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 354 | 0x5ac21c | (unique, 0x10000e85, 8) = ptradd((unique, 0x10000875, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000e85, 8) | (unique, 0x10000875, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 355 | 0x5ac21c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000e85, 8), (const, 0x58, 8)) | (register, 0x40a0, 8) | (unique, 0x10000e85, 8), (const, 0x58, 8) | inferred |
| 356 | 0x5ac220 | *((register, 0x4050, 8)) = (const, 0x3c, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x3c, 4) | exact |
| 357 | 0x5ac220 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x135, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x135, 4) | inferred |
| 358 | 0x5ac220 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x135, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x135, 4) | inferred |
| 359 | 0x5ac220 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x135, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x135, 4) | inferred |
| 360 | 0x5ac220 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x135, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x135, 4) | inferred |
| 361 | 0x5ac220 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x135, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x135, 4) | inferred |
| 362 | 0x5ac220 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x135, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x135, 4) | inferred |
| 363 | 0x5ac220 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x135, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x135, 4) | inferred |
| 364 | 0x5ac220 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x135, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x135, 4) | inferred |
| 365 | 0x5ac220 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x135, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x135, 4) | inferred |
| 366 | 0x5ac220 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x135, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x135, 4) | inferred |
| 367 | 0x5ac220 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x135, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x135, 4) | inferred |
| 368 | 0x5ac220 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x135, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x135, 4) | inferred |
| 369 | 0x5ac220 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x135, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x135, 4) | inferred |
| 370 | 0x5ac220 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x135, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x135, 4) | inferred |
| 371 | 0x5ac220 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x135, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x135, 4) | inferred |
| 372 | 0x5ac220 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x135, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x135, 4) | inferred |
| 373 | 0x5ac220 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x135, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x135, 4) | inferred |
| 374 | 0x5ac220 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x135, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x135, 4) | inferred |
| 375 | 0x5ac220 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x135, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x135, 4) | inferred |
| 376 | 0x5ac220 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x135, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x135, 4) | inferred |
| 377 | 0x5ac220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 378 | 0x5ac220 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x135, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x135, 4) | inferred |
| 379 | 0x5ac220 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x135, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x135, 4) | inferred |
| 380 | 0x5ac220 | (unique, 0x100008b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x100008b5, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 381 | 0x5ac220 | (unique, 0x10000e95, 8) = ptradd((unique, 0x100008b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000e95, 8) | (unique, 0x100008b5, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 382 | 0x5ac220 | (register, 0x4050, 8) = ptrsub((unique, 0x10000e95, 8), (const, 0x60, 8)) | (register, 0x4050, 8) | (unique, 0x10000e95, 8), (const, 0x60, 8) | inferred |
| 383 | 0x5ac238 | *((unique, 0x100014c1, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014c1, 8), (const, 0x42c80000, 4) | exact |
| 384 | 0x5ac238 | *((unique, 0x100014d1, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014d1, 8), (const, 0x41200000, 4) | exact |
| 385 | 0x5ac238 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x13f, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x13f, 4) | inferred |
| 386 | 0x5ac238 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x141, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x141, 4) | inferred |
| 387 | 0x5ac238 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x13f, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x13f, 4) | inferred |
| 388 | 0x5ac238 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x141, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x141, 4) | inferred |
| 389 | 0x5ac238 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x13f, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x13f, 4) | inferred |
| 390 | 0x5ac238 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x141, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x141, 4) | inferred |
| 391 | 0x5ac238 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x13f, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x13f, 4) | inferred |
| 392 | 0x5ac238 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x141, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x141, 4) | inferred |
| 393 | 0x5ac238 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x13f, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x13f, 4) | inferred |
| 394 | 0x5ac238 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x141, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x141, 4) | inferred |
| 395 | 0x5ac238 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x13f, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x13f, 4) | inferred |
| 396 | 0x5ac238 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x141, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x141, 4) | inferred |
| 397 | 0x5ac238 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x13f, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x13f, 4) | inferred |
| 398 | 0x5ac238 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x141, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x141, 4) | inferred |
| 399 | 0x5ac238 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x13f, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x13f, 4) | inferred |
| 400 | 0x5ac238 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x141, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x141, 4) | inferred |
| 401 | 0x5ac238 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x13f, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x13f, 4) | inferred |
| 402 | 0x5ac238 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x141, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x141, 4) | inferred |
| 403 | 0x5ac238 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x13f, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x13f, 4) | inferred |
| 404 | 0x5ac238 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x141, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x141, 4) | inferred |
| 405 | 0x5ac238 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x13f, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x13f, 4) | inferred |
| 406 | 0x5ac238 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x141, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x141, 4) | inferred |
| 407 | 0x5ac238 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x13f, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x13f, 4) | inferred |
| 408 | 0x5ac238 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x141, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x141, 4) | inferred |
| 409 | 0x5ac238 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x13f, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x13f, 4) | inferred |
| 410 | 0x5ac238 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x141, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x141, 4) | inferred |
| 411 | 0x5ac238 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x13f, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x13f, 4) | inferred |
| 412 | 0x5ac238 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x141, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x141, 4) | inferred |
| 413 | 0x5ac238 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x13f, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x13f, 4) | inferred |
| 414 | 0x5ac238 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x141, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x141, 4) | inferred |
| 415 | 0x5ac238 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x13f, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x13f, 4) | inferred |
| 416 | 0x5ac238 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x141, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x141, 4) | inferred |
| 417 | 0x5ac238 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x13f, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x13f, 4) | inferred |
| 418 | 0x5ac238 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x141, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x141, 4) | inferred |
| 419 | 0x5ac238 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x13f, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x13f, 4) | inferred |
| 420 | 0x5ac238 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x141, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x141, 4) | inferred |
| 421 | 0x5ac238 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x13f, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x13f, 4) | inferred |
| 422 | 0x5ac238 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x141, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x141, 4) | inferred |
| 423 | 0x5ac238 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x13f, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x13f, 4) | inferred |
| 424 | 0x5ac238 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x141, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x141, 4) | inferred |
| 425 | 0x5ac238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 426 | 0x5ac238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 427 | 0x5ac238 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13f, 4) | inferred |
| 428 | 0x5ac238 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x141, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x141, 4) | inferred |
| 429 | 0x5ac238 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x13f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x13f, 4) | inferred |
| 430 | 0x5ac238 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x141, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x141, 4) | inferred |
| 431 | 0x5ac238 | (unique, 0x10000925, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x10000925, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 432 | 0x5ac238 | (unique, 0x10000955, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x10000955, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 433 | 0x5ac238 | (unique, 0x10000ea5, 8) = ptradd((unique, 0x10000925, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000ea5, 8) | (unique, 0x10000925, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 434 | 0x5ac238 | (unique, 0x10000eb5, 8) = ptradd((unique, 0x10000955, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000eb5, 8) | (unique, 0x10000955, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 435 | 0x5ac238 | (unique, 0x100014c1, 8) = ptrsub((unique, 0x10000ea5, 8), (const, 0x68, 8)) | (unique, 0x100014c1, 8) | (unique, 0x10000ea5, 8), (const, 0x68, 8) | inferred |
| 436 | 0x5ac238 | (unique, 0x100014c9, 8) = ptrsub((unique, 0x10000ea5, 8), (const, 0x6c, 8)) | (unique, 0x100014c9, 8) | (unique, 0x10000ea5, 8), (const, 0x6c, 8) | inferred |
| 437 | 0x5ac238 | *((unique, 0x100014c9, 8)) = (const, 0x42dc0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014c9, 8), (const, 0x42dc0000, 4) | exact |
| 438 | 0x5ac238 | (unique, 0x100014d1, 8) = ptrsub((unique, 0x10000eb5, 8), (const, 0x70, 8)) | (unique, 0x100014d1, 8) | (unique, 0x10000eb5, 8), (const, 0x70, 8) | inferred |
| 439 | 0x5ac238 | (unique, 0x100014d9, 8) = ptrsub((unique, 0x10000eb5, 8), (const, 0x74, 8)) | (unique, 0x100014d9, 8) | (unique, 0x10000eb5, 8), (const, 0x74, 8) | inferred |
| 440 | 0x5ac238 | *((unique, 0x100014d9, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014d9, 8), (const, 0x40a00000, 4) | exact |
| 441 | 0x5ac240 | *((unique, 0x100014e1, 8)) = (const, 0x41400000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014e1, 8), (const, 0x41400000, 4) | exact |
| 442 | 0x5ac240 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x145, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x145, 4) | inferred |
| 443 | 0x5ac240 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x145, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x145, 4) | inferred |
| 444 | 0x5ac240 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x145, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x145, 4) | inferred |
| 445 | 0x5ac240 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x145, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x145, 4) | inferred |
| 446 | 0x5ac240 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x145, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x145, 4) | inferred |
| 447 | 0x5ac240 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x145, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x145, 4) | inferred |
| 448 | 0x5ac240 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x145, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x145, 4) | inferred |
| 449 | 0x5ac240 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x145, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x145, 4) | inferred |
| 450 | 0x5ac240 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x145, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x145, 4) | inferred |
| 451 | 0x5ac240 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x145, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x145, 4) | inferred |
| 452 | 0x5ac240 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x145, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x145, 4) | inferred |
| 453 | 0x5ac240 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x145, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x145, 4) | inferred |
| 454 | 0x5ac240 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x145, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x145, 4) | inferred |
| 455 | 0x5ac240 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x145, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x145, 4) | inferred |
| 456 | 0x5ac240 | (ram, 0xcba514, 4) = indirect((ram, 0xcba514, 4), (const, 0x145, 4)) | (ram, 0xcba514, 4) | (ram, 0xcba514, 4), (const, 0x145, 4) | inferred |
| 457 | 0x5ac240 | (ram, 0xcba518, 4) = indirect((ram, 0xcba518, 4), (const, 0x145, 4)) | (ram, 0xcba518, 4) | (ram, 0xcba518, 4), (const, 0x145, 4) | inferred |
| 458 | 0x5ac240 | (ram, 0xcba51c, 4) = indirect((ram, 0xcba51c, 4), (const, 0x145, 4)) | (ram, 0xcba51c, 4) | (ram, 0xcba51c, 4), (const, 0x145, 4) | inferred |
| 459 | 0x5ac240 | (ram, 0xcba520, 4) = indirect((ram, 0xcba520, 4), (const, 0x145, 4)) | (ram, 0xcba520, 4) | (ram, 0xcba520, 4), (const, 0x145, 4) | inferred |
| 460 | 0x5ac240 | (ram, 0xcba524, 4) = indirect((ram, 0xcba524, 4), (const, 0x145, 4)) | (ram, 0xcba524, 4) | (ram, 0xcba524, 4), (const, 0x145, 4) | inferred |
| 461 | 0x5ac240 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x145, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x145, 4) | inferred |
| 462 | 0x5ac240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 463 | 0x5ac240 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x145, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x145, 4) | inferred |
| 464 | 0x5ac240 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x145, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x145, 4) | inferred |
| 465 | 0x5ac240 | (unique, 0x10000975, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba98, 8)) | (unique, 0x10000975, 8) | (const, 0x0, 8), (const, 0xcbba98, 8) | inferred |
| 466 | 0x5ac240 | (unique, 0x10000ec5, 8) = ptradd((unique, 0x10000975, 8), (register, 0x40e0, 8), (const, 0x9c, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x10000975, 8), (register, 0x40e0, 8), (const, 0x9c, 8) | inferred |
| 467 | 0x5ac240 | (register, 0x4078, 8) = ptrsub((unique, 0x10000ec5, 8), (const, 0x78, 8)) | (register, 0x4078, 8) | (unique, 0x10000ec5, 8), (const, 0x78, 8) | inferred |
| 468 | 0x5ac240 | (unique, 0x100014e1, 8) = ptrsub((unique, 0x10000ec5, 8), (const, 0x78, 8)) | (unique, 0x100014e1, 8) | (unique, 0x10000ec5, 8), (const, 0x78, 8) | inferred |
| 469 | 0x5ac240 | (unique, 0x100014e9, 8) = ptrsub((unique, 0x10000ec5, 8), (const, 0x7c, 8)) | (unique, 0x100014e9, 8) | (unique, 0x10000ec5, 8), (const, 0x7c, 8) | inferred |
| 470 | 0x5ac240 | *((unique, 0x100014e9, 8)) = (const, 0x42400000, 4) |  | (const, 0x1b1, 4), (unique, 0x100014e9, 8), (const, 0x42400000, 4) | exact |
| 471 | 0x5ac248 | *((unique, 0xef00, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f400000, 4) | exact |
| 472 | 0x5ac248 | *((unique, 0x73e00, 8)) = (const, 0xfa0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xfa0, 4) | exact |
| 473 | 0x5ac248 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x14a, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x14a, 4) | inferred |
| 474 | 0x5ac248 | (ram, 0x985cb8, 4) = indirect((ram, 0x985cb8, 4), (const, 0x14c, 4)) | (ram, 0x985cb8, 4) | (ram, 0x985cb8, 4), (const, 0x14c, 4) | inferred |
| 475 | 0x5ac248 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x14a, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x14a, 4) | inferred |
| 476 | 0x5ac248 | (ram, 0xcbbb34, 8) = indirect((ram, 0xcbbb34, 8), (const, 0x14c, 4)) | (ram, 0xcbbb34, 8) | (ram, 0xcbbb34, 8), (const, 0x14c, 4) | inferred |
| 477 | 0x5ac248 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x14a, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x14a, 4) | inferred |
| 478 | 0x5ac248 | (ram, 0xcbbb3c, 4) = indirect((ram, 0xcbbb3c, 4), (const, 0x14c, 4)) | (ram, 0xcbbb3c, 4) | (ram, 0xcbbb3c, 4), (const, 0x14c, 4) | inferred |
| 479 | 0x5ac248 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x14a, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x14a, 4) | inferred |
| 480 | 0x5ac248 | (ram, 0xcbbb40, 1) = indirect((ram, 0xcbbb40, 1), (const, 0x14c, 4)) | (ram, 0xcbbb40, 1) | (ram, 0xcbbb40, 1), (const, 0x14c, 4) | inferred |
| 481 | 0x5ac248 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x14a, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x14a, 4) | inferred |
| 482 | 0x5ac248 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x14c, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x14c, 4) | inferred |
| 483 | 0x5ac248 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x14a, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x14a, 4) | inferred |
| 484 | 0x5ac248 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x14c, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x14c, 4) | inferred |
| 485 | 0x5ac248 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x14a, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x14a, 4) | inferred |
| 486 | 0x5ac248 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x14c, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x14c, 4) | inferred |
| 487 | 0x5ac248 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x14a, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x14a, 4) | inferred |
| 488 | 0x5ac248 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x14c, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x14c, 4) | inferred |
| 489 | 0x5ac248 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x14a, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x14a, 4) | inferred |
| 490 | 0x5ac248 | (ram, 0x985c4c, 4) = indirect((ram, 0x985c4c, 4), (const, 0x14c, 4)) | (ram, 0x985c4c, 4) | (ram, 0x985c4c, 4), (const, 0x14c, 4) | inferred |
| 491 | 0x5ac248 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x14a, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x14a, 4) | inferred |
| 492 | 0x5ac248 | (ram, 0x985c70, 4) = indirect((ram, 0x985c70, 4), (const, 0x14c, 4)) | (ram, 0x985c70, 4) | (ram, 0x985c70, 4), (const, 0x14c, 4) | inferred |
| 493 | 0x5ac248 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x14a, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x14a, 4) | inferred |
| 494 | 0x5ac248 | (ram, 0x985c94, 4) = indirect((ram, 0x985c94, 4), (const, 0x14c, 4)) | (ram, 0x985c94, 4) | (ram, 0x985c94, 4), (const, 0x14c, 4) | inferred |
| 495 | 0x5ac248 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x14a, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x14a, 4) | inferred |
| 496 | 0x5ac248 | (ram, 0xcba4f8, 8) = indirect((ram, 0xcba4f8, 8), (const, 0x14c, 4)) | (ram, 0xcba4f8, 8) | (ram, 0xcba4f8, 8), (const, 0x14c, 4) | inferred |
| 497 | 0x5ac248 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x14a, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x14a, 4) | inferred |
| 498 | 0x5ac248 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x14c, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x14c, 4) | inferred |
| 499 | 0x5ac248 | (ram, 0xcba510, 4) = indirect((ram, 0xcba510, 4), (const, 0x14a, 4)) | (ram, 0xcba510, 4) | (ram, 0xcba510, 4), (const, 0x14a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -592 | local_250 | undefined8 | local | 0 | 0 | 0 |
| -584 | local_248 | undefined8 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined1 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined8 | local | 0 | 0 | 0 |
| -532 | local_214 | undefined4 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined1[16] | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined1[16] | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 65 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x5ac06c\n0x5ac0b4"]
    BB1["Block 1\n0x5ac0b8\n0x5ac0c4"]
    BB2["Block 2\n0x5ac630\n0x5ac660"]
    BB3["Block 3\n0x5ac0c8\n0x5ac15c"]
    BB4["Block 4\n0x5ac160\n0x5ac180"]
    BB5["Block 5\n0x5ac184\n0x5ac3c8"]
    BB6["Block 6\n0x5ac3cc\n0x5ac410"]
    BB7["Block 7\n0x5ac414\n0x5ac480"]
    BB8["Block 8\n0x5ac480\n0x5ac480"]
    BB9["Block 9\n0x5ac484\n0x5ac4d4"]
    BB10["Block 10\n0x5ac4d4\n0x5ac4d4"]
    BB11["Block 11\n0x5ac4d8\n0x5ac508"]
    BB12["Block 12\n0x5ac50c\n0x5ac558"]
    BB13["Block 13\n0x5ac5e8\n0x5ac61c"]
    BB14["Block 14\n0x5ac55c\n0x5ac568"]
    BB15["Block 15\n0x5ac56c\n0x5ac660"]
    BB16["Block 16\n0x5ac620\n0x5ac62c"]
    BB17["Block 17\n0x5ac630\n0x5ac660"]
    BB18["Block 18\n0x5ac664\n0x5ac738"]
    BB19["Block 19\n0x5ac73c\n0x5ac754"]
    BB20["Block 20\n0x5ac75c\n0x5ac774"]
    BB21["Block 21\n0x5ac778\n0x5ac784"]
    BB22["Block 22\n0x5ac788\n0x5ac7e0"]
    BB23["Block 23\n0x5ac7e4\n0x5ac814"]
    BB24["Block 24\n0x5ac818\n0x5ac840"]
    BB25["Block 25\n0x5ac844\n0x5ac84c"]
    BB26["Block 26\n0x5ac850\n0x5ac850"]
    BB27["Block 27\n0x5ac854\n0x5ac894"]
    BB28["Block 28\n0x5ac898\n0x5ac8a8"]
    BB29["Block 29\n0x5ac8ac\n0x5ac8dc"]
    BB30["Block 30\n0x5ac8e0\n0x5ac8ec"]
    BB31["Block 31\n0x5ac8f0\n0x5ac8fc"]
    BB32["Block 32\n0x5ac900\n0x5ac908"]
    BB33["Block 33\n0x5ac90c\n0x5ac910"]
    BB34["Block 34\n0x5ac950\n0x5ac978"]
    BB35["Block 35\n0x5ac914\n0x5ac924"]
    BB36["Block 36\n0x5ac634\n0x5ac94c"]
    BB37["Block 37\n0x5ac97c\n0x5ac9b4"]
    BB38["Block 38\n0x5ac9b8\n0x5ac9c8"]
    BB39["Block 39\n0x5ac9f8\n0x5aca4c"]
    BB40["Block 40\n0x5acadc\n0x5acaec"]
    BB41["Block 41\n0x5acaec\n0x5acaec"]
    BB42["Block 42\n0x5acaec\n0x5acaf0"]
    BB43["Block 43\n0x5aca50\n0x5aca68"]
    BB44["Block 44\n0x5aca6c\n0x5aca80"]
    BB45["Block 45\n0x5aca80\n0x5aca80"]
    BB46["Block 46\n0x5aca80\n0x5aca88"]
    BB47["Block 47\n0x5aca8c\n0x5acaa8"]
    BB48["Block 48\n0x5acaac\n0x5acab4"]
    BB49["Block 49\n0x5acab8\n0x5acad8"]
    BB50["Block 50\n0x5ac9cc\n0x5ac9f0"]
    BB51["Block 51\n0x5ac634\n0x5acc70"]
    BB52["Block 52\n0x5acaf4\n0x5acb00"]
    BB53["Block 53\n0x5acb04\n0x5acb18"]
    BB54["Block 54\n0x5acb1c\n0x5acb38"]
    BB55["Block 55\n0x5acb3c\n0x5acb68"]
    BB56["Block 56\n0x5acb6c\n0x5acb78"]
    BB57["Block 57\n0x5acb7c\n0x5acb7c"]
    BB58["Block 58\n0x5acb80\n0x5acbc8"]
    BB59["Block 59\n0x5acbcc\n0x5acbd0"]
    BB60["Block 60\n0x5acbd4\n0x5acc14"]
    BB61["Block 61\n0x5acc18\n0x5acc28"]
    BB62["Block 62\n0x5acc2c\n0x5acc38"]
    BB63["Block 63\n0x5ac634\n0x5acc60"]
    BB64["Block 64\n0x5ac634\n0x5acc70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB64
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB50
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40

---

[Next part →](CCam_Process_DW_HeliChaseCam_0x5ac06c_2.md)