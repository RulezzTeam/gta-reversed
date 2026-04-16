# Function: `Process_DW_PlaneCam1`

> **Qualified Name:** `CCam::Process_DW_PlaneCam1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ae2d0` |
| **Signature** | `bool Process_DW_PlaneCam1(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 319 |
| **Body Range** | `0x5ae2d0` .. `0x5ae7cb` |

## Function Metadata

**Comment:**

Camera.cpp:18461
DWARF DIE: 96806a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_DW_PlaneCam1(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ae2d0
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_PlaneCam1(CCam * this, bool bCheckValid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCoreDataForDWCineyCamMode @ 0x5c02e4 | CCam
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CalculateGroundHeight @ 0x5ba958 | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: Finalise_DW_CineyCams @ 0x5c06ec | CCam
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
 * TYPE: CCam * | CCam
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:18461
   DWARF DIE: 96806a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_DW_PlaneCam1(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_PlaneCam1(CCam *this,bool bCheckValid)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint32 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CEntity *pCStack_178;
  RwV3d local_170;
  RwV3d local_160;
  CColPoint CStack_150;
  CColSphere CStack_120;
  float fStack_108;
  float fStack_104;
  CVector CStack_100;
  CVector CStack_f0;
  RwV3d local_e0;
  RwV3d local_d0;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  CVehicle *pCStack_90;
  CEntity *local_88;
  
                    /* Unresolved local var: float gDistanceToGroundToDoThisCam@[???]
                       Unresolved local var: float theCameraRoughDistToGround@[???]
                       Unresolved local var: float planeCamDistForward@[???]
                       Unresolved local var: float planeCamDistSide@[???]
                       Unresolved local var: float planeCamDistUp@[???]
                       Unresolved local var: float planeAirWaveFloating@[???]
                       Unresolved local var: int planeAirWaveFloatingNumWaves@[???]
                       Unresolved local var: float planePitchYFactor@[???]
                       Unresolved local var: int32 gTimeOutDefaultPlaneCam1@[???]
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
                       Unresolved local var: float distanceToGround@[???]
                       Unresolved local var: int32 curTime@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector fwd@[???]
                       Unresolved local var: CVector right@[???]
                       Unresolved local var: float waveHeight@[???]
                       Unresolved local var: float newFOV@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???] */
  TheCamera.m_bUseNearClipScript = false;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((this->CamTargetEntity == (CEntity *)0x0) || (((byte)this->CamTargetEntity->m_info & 7) != 2))
  {
    TheCamera.m_bUseNearClipScript = false;
    return false;
  }
  GetCoreDataForDWCineyCamMode
            (this,&local_88,&pCStack_90,&local_a0,&local_b0,&local_c0,(CVector *)&local_d0,
             (CVector *)&local_e0,&CStack_f0,&fStack_104,&CStack_100,&fStack_108,&CStack_120);
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (80.0 <= local_a0.super_RwV3d.z) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((gDWLastModeForCineyCam == 0x3e) &&
       (CTimer::m_FrameCounter - 1 <= (uint)gLastFrameProcessedDWCineyCam)) {
                    /* Begin: inline float GetRoughDistanceToGround(CCamera * this)
                       Unresolved local var: float heightOfGround@[???]
                       Unresolved local var: float heightOfCam@[???] */
      fVar10 = CCamera::CalculateGroundHeight(&TheCamera,0);
      if (TheCamera.Cams[TheCamera.ActiveCam].Source.super_RwV3d.z - fVar10 < 30.0) {
        gbExitCam[6] = true;
        return false;
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bLineOfSightToVehicleIsNotClear@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
      gDWLastModeForCineyCam = 0x3e;
      gDWCineyCamEndTime = gDWCamMaxDurationMs[6] + CTimer::m_snTimeInMilliseconds;
      gbExitCam[6] = false;
      gDWCineyCamStartTime = CTimer::m_snTimeInMilliseconds;
      CWorld::pIgnoreEntity = local_88;
      bVar5 = CWorld::ProcessLineOfSight
                        (&local_a0,&local_b0,&CStack_150,(CEntity **)&local_160,true,true,false,
                         false,false,false,false,false);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      if (bVar5) {
        gbExitCam[6] = true;
        CWorld::pIgnoreEntity = (CEntity *)0x0;
        return false;
      }
      Process_DW_PlaneCam1::dirMove = 1.0;
      uVar6 = rand();
      if ((uVar6 & 1) != 0) {
        Process_DW_PlaneCam1::dirMove = -Process_DW_PlaneCam1::dirMove;
      }
      uVar6 = rand();
      if ((uVar6 & 1) != 0) {
        Process_DW_PlaneCam1::randSign = -1.0;
      }
    }
    local_160.z = local_e0.z;
    local_160.x = local_e0.x;
    local_160.y = local_e0.y;
    local_170.z = local_d0.z;
    iVar7 = gDWCineyCamEndTime - gDWCineyCamStartTime;
    iVar1 = uVar4 - gDWCineyCamStartTime;
    local_170.x = local_d0.x;
    local_170.y = local_d0.y;
    CVector::Normalise((CVector *)&local_160);
    CVector::Normalise((CVector *)&local_170);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar11 = local_a0.super_RwV3d.x + local_160.x * 10.0;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar12 = local_a0.super_RwV3d.y + local_160.y * 10.0;
    fVar13 = local_a0.super_RwV3d.z + local_160.z * 10.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = Process_DW_PlaneCam1::randSign * local_170.x;
                    /* Begin: inline float WaveFunc(float val, float min, float max, float freq)
                       Unresolved local var: float dx@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float tBig@[???]
                       Unresolved local var: float y@[???] */
    fVar15 = (float)iVar1 / (float)iVar7 + -0.5;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar10 = Process_DW_PlaneCam1::dirMove * fVar15 * local_c0.super_RwV3d.x * -150.0;
    fVar14 = Process_DW_PlaneCam1::randSign * local_170.y;
    fVar2 = Process_DW_PlaneCam1::dirMove * fVar15 * local_c0.super_RwV3d.y * -150.0;
    local_170.z = Process_DW_PlaneCam1::randSign * local_170.z;
    fVar3 = local_170.z * 30.0;
    local_170.y = fVar14;
    local_170.x = fVar8;
    fVar15 = fVar15 * local_c0.super_RwV3d.z * -150.0 * Process_DW_PlaneCam1::dirMove;
    fVar9 = sinf(((((float)(int)uVar4 - (float)gDWCineyCamStartTime) /
                  ((float)gDWCineyCamEndTime - (float)gDWCineyCamStartTime)) * 4.0 * 360.0 *
                 3.1415927) / 180.0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_b0.super_RwV3d.x =
         fVar11 + fVar8 * 30.0 + local_c0.super_RwV3d.x * 15.0 + fVar10 +
         local_c0.super_RwV3d.x * 0.5 * fVar9;
    local_b0.super_RwV3d.y =
         fVar12 + fVar14 * 30.0 + local_c0.super_RwV3d.y * 15.0 + fVar2 +
         local_c0.super_RwV3d.y * 0.5 * fVar9;
    local_b0.super_RwV3d.z =
         fVar13 + fVar3 + local_c0.super_RwV3d.z * 15.0 + fVar15 +
         local_c0.super_RwV3d.z * 0.5 * fVar9;
    CWorld::pIgnoreEntity = local_88;
    bVar5 = CWorld::ProcessLineOfSight
                      (&local_a0,&local_b0,&CStack_150,&pCStack_178,true,true,false,false,false,
                       false,false,false);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
    if (((Process_DW_PlaneCam1(bool)::timeoutPlaneCam1 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(&Process_DW_PlaneCam1(bool)::timeoutPlaneCam1), iVar7 != 0)) {
      Process_DW_PlaneCam1::timeoutPlaneCam1 = 100;
      __cxa_guard_release(&Process_DW_PlaneCam1(bool)::timeoutPlaneCam1);
    }
    if (bVar5) {
      iVar7 = Process_DW_PlaneCam1::timeoutPlaneCam1 + -1;
      if (Process_DW_PlaneCam1::timeoutPlaneCam1 == 0) {
        Process_DW_PlaneCam1::timeoutPlaneCam1 = Process_DW_PlaneCam1::timeoutPlaneCam1 + -1;
        gbExitCam[6] = true;
        return false;
      }
    }
    else {
      iVar7 = 100;
      if (Process_DW_PlaneCam1::timeoutPlaneCam1 < 0x65) {
        iVar7 = Process_DW_PlaneCam1::timeoutPlaneCam1 + 1;
      }
    }
                    /* Begin: inline bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId,
                       CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
                       Unresolved local var: float len@[???] */
    Process_DW_PlaneCam1::timeoutPlaneCam1 = iVar7;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((gbExitCam[6] == false) &&
         (fVar10 = SQRT((local_a0.super_RwV3d.y - local_b0.super_RwV3d.y) *
                        (local_a0.super_RwV3d.y - local_b0.super_RwV3d.y) +
                        (local_a0.super_RwV3d.x - local_b0.super_RwV3d.x) *
                        (local_a0.super_RwV3d.x - local_b0.super_RwV3d.x) +
                        (local_a0.super_RwV3d.z - local_b0.super_RwV3d.z) *
                        (local_a0.super_RwV3d.z - local_b0.super_RwV3d.z)),
         gMovieCamMinDist[6] <= fVar10)) && (fVar10 <= gMovieCamMaxDist[6])) &&
       (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)) {
      Finalise_DW_CineyCams(this,&local_b0,&local_a0,0.0,70.0,local_a0.super_RwV3d.y,1.0);
      return true;
    }
  }
  gbExitCam[6] = true;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ae304` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5ae308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5ae308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ae30c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5ae30c` | **CBRANCH** | `` | `(ram, 0x5ae390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ae310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5ae310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ae314` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000393, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5ae314` | **CAST** | `(unique, 0x10000393, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5ae318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5ae31c` | **CBRANCH** | `` | `(ram, 0x5ae390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5ae320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ae324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ae328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ae32c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffefc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ae330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ae334` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ae338` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ae33c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ae340` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ae344` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ae348` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ae34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ae360` | **CALL** | `` | `(ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 24 | `0x5ae360` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ae360` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ae360` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ae360` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ae360` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5ae360` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ae360` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ae360` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ae360` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ae360` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5ae360` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ae360` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ae360` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ae360` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ae360` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ae360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5ae360` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ae360` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ae360` | **COPY** | `(unique, 0x1000037f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 53 | `0x5ae360` | **CAST** | `(unique, 0x10000394, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 54 | `0x5ae360` | **CAST** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x5ae370` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than-or-equal |
| 56 | `0x5ae374` | **CBRANCH** | `` | `(ram, 0x5ae3bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5ae380` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5ae394` | **COPY** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4)` | Direct copy/assignment of a value |
| 74 | `0x5ae394` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4)` | Direct copy/assignment of a value |
| 75 | `0x5ae394` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4)` | Direct copy/assignment of a value |
| 76 | `0x5ae394` | **COPY** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1)` | Direct copy/assignment of a value |
| 77 | `0x5ae394` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 78 | `0x5ae394` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 79 | `0x5ae394` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 80 | `0x5ae394` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 81 | `0x5ae394` | **COPY** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4)` | Direct copy/assignment of a value |
| 82 | `0x5ae394` | **COPY** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4)` | Direct copy/assignment of a value |
| 83 | `0x5ae394` | **COPY** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4)` | Direct copy/assignment of a value |
| 84 | `0x5ae394` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 85 | `0x5ae394` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 86 | `0x5ae394` | **COPY** | `(ram, 0xcbba92, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x5ae394` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 88 | `0x5ae394` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 89 | `0x5ae394` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 90 | `0x5ae3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 91 | `0x5ae3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x5ae3b8` | **COPY** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4)` | Direct copy/assignment of a value |
| 93 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4)` | Direct copy/assignment of a value |
| 94 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4)` | Direct copy/assignment of a value |
| 95 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1)` | Direct copy/assignment of a value |
| 96 | `0x5ae3b8` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 97 | `0x5ae3b8` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 98 | `0x5ae3b8` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 99 | `0x5ae3b8` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 100 | `0x5ae3b8` | **COPY** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4)` | Direct copy/assignment of a value |
| 101 | `0x5ae3b8` | **COPY** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4)` | Direct copy/assignment of a value |
| 102 | `0x5ae3b8` | **COPY** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4)` | Direct copy/assignment of a value |
| 103 | `0x5ae3b8` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 104 | `0x5ae3b8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 105 | `0x5ae3b8` | **COPY** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1)` | Direct copy/assignment of a value |
| 106 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 108 | `0x5ae3b8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 109 | `0x5ae3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x5ae3b8` | **COPY** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4)` | Direct copy/assignment of a value |
| 111 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4)` | Direct copy/assignment of a value |
| 112 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4)` | Direct copy/assignment of a value |
| 113 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1)` | Direct copy/assignment of a value |
| 114 | `0x5ae3b8` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 115 | `0x5ae3b8` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 116 | `0x5ae3b8` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 117 | `0x5ae3b8` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 118 | `0x5ae3b8` | **COPY** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4)` | Direct copy/assignment of a value |
| 119 | `0x5ae3b8` | **COPY** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4)` | Direct copy/assignment of a value |
| 120 | `0x5ae3b8` | **COPY** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4)` | Direct copy/assignment of a value |
| 121 | `0x5ae3b8` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x5ae3b8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 123 | `0x5ae3b8` | **COPY** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1)` | Direct copy/assignment of a value |
| 124 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 125 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 126 | `0x5ae3b8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 127 | `0x5ae3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x5ae3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 129 | `0x5ae3b8` | **COPY** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4)` | Direct copy/assignment of a value |
| 130 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4)` | Direct copy/assignment of a value |
| 131 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4)` | Direct copy/assignment of a value |
| 132 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1)` | Direct copy/assignment of a value |
| 133 | `0x5ae3b8` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 134 | `0x5ae3b8` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 135 | `0x5ae3b8` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 136 | `0x5ae3b8` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 137 | `0x5ae3b8` | **COPY** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4)` | Direct copy/assignment of a value |
| 138 | `0x5ae3b8` | **COPY** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4)` | Direct copy/assignment of a value |
| 139 | `0x5ae3b8` | **COPY** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4)` | Direct copy/assignment of a value |
| 140 | `0x5ae3b8` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 141 | `0x5ae3b8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 142 | `0x5ae3b8` | **COPY** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1)` | Direct copy/assignment of a value |
| 143 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 144 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 145 | `0x5ae3b8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 146 | `0x5ae3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 147 | `0x5ae3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x5ae3b8` | **COPY** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4)` | Direct copy/assignment of a value |
| 149 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4)` | Direct copy/assignment of a value |
| 150 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4)` | Direct copy/assignment of a value |
| 151 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1)` | Direct copy/assignment of a value |
| 152 | `0x5ae3b8` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 153 | `0x5ae3b8` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 154 | `0x5ae3b8` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 155 | `0x5ae3b8` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 156 | `0x5ae3b8` | **COPY** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4)` | Direct copy/assignment of a value |
| 157 | `0x5ae3b8` | **COPY** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4)` | Direct copy/assignment of a value |
| 158 | `0x5ae3b8` | **COPY** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4)` | Direct copy/assignment of a value |
| 159 | `0x5ae3b8` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 160 | `0x5ae3b8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 161 | `0x5ae3b8` | **COPY** | `(ram, 0xcbba92, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 163 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 164 | `0x5ae3b8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x5ae3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 166 | `0x5ae3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x5ae3b8` | **COPY** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4)` | Direct copy/assignment of a value |
| 168 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4)` | Direct copy/assignment of a value |
| 169 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 170 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1)` | Direct copy/assignment of a value |
| 171 | `0x5ae3b8` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 172 | `0x5ae3b8` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 173 | `0x5ae3b8` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 174 | `0x5ae3b8` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 175 | `0x5ae3b8` | **COPY** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4)` | Direct copy/assignment of a value |
| 176 | `0x5ae3b8` | **COPY** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4)` | Direct copy/assignment of a value |
| 177 | `0x5ae3b8` | **COPY** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4)` | Direct copy/assignment of a value |
| 178 | `0x5ae3b8` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 179 | `0x5ae3b8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 180 | `0x5ae3b8` | **COPY** | `(ram, 0xcbba92, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 181 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 182 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 183 | `0x5ae3b8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 184 | `0x5ae3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 185 | `0x5ae3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x5ae3b8` | **COPY** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4)` | Direct copy/assignment of a value |
| 187 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4)` | Direct copy/assignment of a value |
| 188 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4)` | Direct copy/assignment of a value |
| 189 | `0x5ae3b8` | **COPY** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1)` | Direct copy/assignment of a value |
| 190 | `0x5ae3b8` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 191 | `0x5ae3b8` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 192 | `0x5ae3b8` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 193 | `0x5ae3b8` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 194 | `0x5ae3b8` | **COPY** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4)` | Direct copy/assignment of a value |
| 195 | `0x5ae3b8` | **COPY** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4)` | Direct copy/assignment of a value |
| 196 | `0x5ae3b8` | **COPY** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4)` | Direct copy/assignment of a value |
| 197 | `0x5ae3b8` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 198 | `0x5ae3b8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 199 | `0x5ae3b8` | **COPY** | `(ram, 0xcbba92, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 200 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 201 | `0x5ae3b8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 202 | `0x5ae3b8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 203 | `0x5ae3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 204 | `0x5ae3d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x985518, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| 205 | `0x5ae3d8` | **CBRANCH** | `` | `(ram, 0x5ae400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5ae3f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 207 | `0x5ae3f8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (unique, 0x100003a4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 208 | `0x5ae3f8` | **CAST** | `(unique, 0x100003a4, 4)` | `(ram, 0x985c40, 4)` | Type cast without changing bit representation |
| 209 | `0x5ae3fc` | **CBRANCH** | `` | `(ram, 0x5ae4d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5ae434` | **COPY** | `(ram, 0x985518, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| 211 | `0x5ae438` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5ae43c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985c64, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 213 | `0x5ae440` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5ae444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5ae448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5ae45c` | **COPY** | `(ram, 0xcbba92, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 217 | `0x5ae460` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 218 | `0x5ae468` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 219 | `0x5ae480` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 220 | `0x5ae480` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5ae480` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5ae480` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5ae480` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5ae480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5ae480` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5ae480` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5ae480` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5ae480` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(unique, 0x23d00, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5ae480` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5ae480` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5ae480` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5ae480` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5ae480` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5ae480` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5ae480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5ae480` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5ae480` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5ae480` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 249 | `0x5ae484` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 250 | `0x5ae488` | **CBRANCH** | `` | `(ram, 0x5ae498, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5ae4a0` | **COPY** | `(ram, 0xcbbbd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 252 | `0x5ae4a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 253 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5ae4a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5ae4a4` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5ae4a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5ae4a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 282 | `0x5ae4a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x5ae4a8` | **CBRANCH** | `` | `(ram, 0x5ae4b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5ae4b0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(ram, 0xcbbbd8, 4)` | Floating-point negation (unary minus) |
| 285 | `0x5ae4b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 286 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5ae4b8` | **MULTIEQUAL** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5ae4b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5ae4b8` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5ae4b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5ae4bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 316 | `0x5ae4bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 317 | `0x5ae4bc` | **CBRANCH** | `` | `(ram, 0x5ae4fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 318 | `0x5ae4c8` | **COPY** | `(ram, 0x985cbc, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 319 | `0x5ae4cc` | **BRANCH** | `` | `(ram, 0x5ae4fc, 1)` | Unconditional jump to target address |
| 320 | `0x5ae4d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5ba958, 8), (unique, 0x10000237, 8), (const, 0x0, 4)` | Direct function call |
| 321 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5ae4d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5ae4d8` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5ae4d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5ae4d8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5ae4dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 351 | `0x5ae4e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x5ae4e8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5ae4e8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000023f, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5ae4e8` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000033f, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x5ae4e8` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5ae4e8` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5ae4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000367, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5ae4ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 359 | `0x5ae4f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| 360 | `0x5ae4f8` | **CBRANCH** | `` | `(ram, 0x5ae378, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 361 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5ae4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (ram, 0xcbba92, 1), (ram, 0xcbba92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5ae4fc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5ae51c` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 390 | `0x5ae524` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x5ae524` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x5ae524` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 393 | `0x5ae524` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 394 | `0x5ae524` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 395 | `0x5ae52c` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 396 | `0x5ae530` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 397 | `0x5ae534` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000037f, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 398 | `0x5ae538` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 399 | `0x5ae53c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 400 | `0x5ae540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5ae544` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 402 | `0x5ae548` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x5ae548` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x5ae548` | **PIECE** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4)` | Concatenate two values into a larger one |
| 405 | `0x5ae548` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 406 | `0x5ae548` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 407 | `0x5ae54c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100003b0, 8)` | Direct function call |
| 408 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5ae54c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5ae54c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5ae54c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5ae54c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5ae54c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5ae54c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5ae54c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5ae54c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5ae54c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5ae54c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5ae54c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5ae54c` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5ae54c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5ae54c` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 437 | `0x5ae550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5ae554` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100003b8, 8)` | Direct function call |
| 439 | `0x5ae554` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5ae554` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5ae554` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5ae554` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5ae554` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5ae554` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5ae554` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5ae554` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5ae554` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5ae554` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5ae554` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5ae554` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5ae554` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5ae554` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5ae554` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5ae554` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5ae554` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5ae554` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5ae554` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5ae554` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5ae554` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5ae554` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5ae554` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5ae554` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5ae554` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5ae554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5ae554` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5ae554` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5ae554` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 468 | `0x5ae558` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x5ae558` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 470 | `0x5ae574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 471 | `0x5ae574` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 472 | `0x5ae57c` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 473 | `0x5ae584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 474 | `0x5ae584` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 475 | `0x5ae588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 476 | `0x5ae588` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x5ae59c` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(unique, 0x100003c0, 4)` | P-code operation |
| 478 | `0x5ae59c` | **CAST** | `(unique, 0x100003c0, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| 479 | `0x5ae5a0` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(ram, 0x985c44, 4)` | P-code operation |
| 480 | `0x5ae5a4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0x985c48, 4)` | P-code operation |
| 481 | `0x5ae5b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x985cbc, 4), (stack, 0xfffffffffffffe90, 4)` | Floating-point multiplication |
| 482 | `0x5ae5b4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 483 | `0x5ae5b8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 484 | `0x5ae5c8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5100, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 485 | `0x5ae5cc` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc3160000, 4)` | Floating-point multiplication |
| 486 | `0x5ae5d0` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x5ae5d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 488 | `0x5ae5d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 489 | `0x5ae5d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc3160000, 4)` | Floating-point multiplication |
| 490 | `0x5ae5dc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc3160000, 4)` | Floating-point multiplication |
| 491 | `0x5ae5e0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point division |
| 492 | `0x5ae5e8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 493 | `0x5ae5ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 494 | `0x5ae5f0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 495 | `0x5ae5f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 496 | `0x5ae604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 497 | `0x5ae604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 498 | `0x5ae608` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbbbd8, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 499 | `0x5ae608` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x5ae60c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x43b40000, 4)` | Floating-point multiplication |
| 501 | `0x5ae610` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0x985cbc, 4), (stack, 0xfffffffffffffe94, 4)` | Floating-point multiplication |
| 502 | `0x5ae618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 503 | `0x5ae618` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 504 | `0x5ae620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 505 | `0x5ae620` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 506 | `0x5ae628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbbbd8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 507 | `0x5ae628` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 508 | `0x5ae62c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x985cbc, 4), (stack, 0xfffffffffffffe98, 4)` | Floating-point multiplication |
| 509 | `0x5ae634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 510 | `0x5ae634` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 511 | `0x5ae63c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 512 | `0x5ae644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 513 | `0x5ae644` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x5ae648` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 515 | `0x5ae64c` | **PIECE** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4)` | Concatenate two values into a larger one |
| 516 | `0x5ae64c` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 517 | `0x5ae64c` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 518 | `0x5ae650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0xcbbbd8, 4)` | Floating-point multiplication |
| 519 | `0x5ae650` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 520 | `0x5ae654` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 521 | `0x5ae654` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5ae654` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5ae654` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5ae654` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5ae654` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5ae654` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5020, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5ae654` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5ae654` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5ae654` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5ae654` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5ae654` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5ae654` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5ae654` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5ae654` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5ae654` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5ae654` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5ae654` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5ae654` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5ae654` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5ae654` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5ae654` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5ae654` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5ae654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5ae654` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5ae654` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5ae65c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 547 | `0x5ae660` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 548 | `0x5ae664` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 549 | `0x5ae668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 550 | `0x5ae668` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 551 | `0x5ae66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 552 | `0x5ae66c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 553 | `0x5ae670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 554 | `0x5ae670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 555 | `0x5ae688` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5ae68c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5ae690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5ae694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5ae6a8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 560 | `0x5ae6bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 561 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5ae6bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5ae6bc` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5ae6bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5ae6c4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 589 | `0x5ae6d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000190, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 590 | `0x5ae6d4` | **CBRANCH** | `` | `(ram, 0x5ae700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5ae6d4` | **INT_AND** | `(unique, 0x10000190, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x1, 1)` | Bitwise AND |
| 592 | `0x5ae6e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000024f, 8)` | Direct function call |
| 593 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5ae6e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5ae6e0` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5ae6e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5ae6e0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xcbbbe0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5ae6e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 622 | `0x5ae6e4` | **CBRANCH** | `` | `(ram, 0x5ae700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 623 | `0x5ae6f8` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 624 | `0x5ae6fc` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000257, 8)` | Direct function call |
| 625 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5ae6fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5ae6fc` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5ae6fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5ae6fc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xcbbbe0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5ae700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (ram, 0xcbba92, 1), (ram, 0xcbba92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5ae700` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5ae708` | **CBRANCH** | `` | `(ram, 0x5ae71c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 681 | `0x5ae70c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcbbbdc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 682 | `0x5ae714` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbbbdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 683 | `0x5ae714` | **CBRANCH** | `` | `(ram, 0x5ae72c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 684 | `0x5ae714` | **COPY** | `(unique, 0x10000383, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 685 | `0x5ae724` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xcbbbdc, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 686 | `0x5ae724` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 687 | `0x5ae724` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x1, 4)` | Integer addition |
| 688 | `0x5ae724` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 689 | `0x5ae724` | **COPY** | `(unique, 0x10000387, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 690 | `0x5ae724` | **COPY** | `(unique, 0x1000038b, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 691 | `0x5ae72c` | **MULTIEQUAL** | `(unique, 0x1000038f, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000387, 4), (unique, 0x1000038b...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5ae72c` | **COPY** | `(ram, 0xcbbbdc, 4)` | `(unique, 0x1000038f, 4)` | Direct copy/assignment of a value |
| 693 | `0x5ae738` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbba92, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 694 | `0x5ae738` | **CBRANCH** | `` | `(ram, 0x5ae380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 695 | `0x5ae758` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 696 | `0x5ae75c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 697 | `0x5ae75c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 698 | `0x5ae760` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 699 | `0x5ae760` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 700 | `0x5ae768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 701 | `0x5ae768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 702 | `0x5ae770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 703 | `0x5ae774` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 704 | `0x5ae778` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985c88, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 705 | `0x5ae77c` | **CBRANCH** | `` | `(ram, 0x5ae380, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 706 | `0x5ae790` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x985cac, 4)` | Floating-point less-than-or-equal |
| 707 | `0x5ae790` | **CBRANCH** | `` | `(ram, 0x5ae380, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 708 | `0x5ae7a0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100003c4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 709 | `0x5ae7a0` | **CBRANCH** | `` | `(ram, 0x5ae380, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x5ae7a0` | **CAST** | `(unique, 0x100003c4, 4)` | `(ram, 0x985c48, 4)` | Type cast without changing bit representation |
| 711 | `0x5ae7b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5ae7b4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x5ae7c0` | **CALL** | `` | `(ram, 0x5c06ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 714 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985cbc, 4)` | `(ram, 0x985cbc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcbbbd8, 4)` | `(ram, 0xcbbbd8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcbbbdc, 4)` | `(ram, 0xcbbbdc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcbbbe0, 1)` | `(ram, 0xcbbbe0, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5ae7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5ae7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5ae7c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5ae7c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5ae7c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5ae7c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5ae7c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985c64, 4)` | `(ram, 0x985c64, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985c88, 4)` | `(ram, 0x985c88, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5ae7c0` | **INDIRECT** | `(ram, 0x985cac, 4)` | `(ram, 0x985cac, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcbba92, 1)` | `(ram, 0xcbba92, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5ae7c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SQRT | Floating-point square root |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3865 | 4959 | 1094 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3865 | 3866 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3854 | 3866 | 12 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3859 | 3867 | 8 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3867 | 3868 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3868 | 3873 | 5 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3869 | 3873 | 4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3870 | 3873 | 3 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3871 | 3873 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3871 | 3871 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3930 | 3930 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3930 | 3932 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3932 | 3933 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3933 | 3934 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3934 | 3944 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3931 | 3944 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3944 | 4953 | 1009 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3901 | 4954 | 1053 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3901 | 3902 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3894 | 3903 | 9 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3903 | 3904 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3904 | 3909 | 5 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3905 | 3909 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3906 | 3909 | 3 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3907 | 3909 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3907 | 3907 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3998 | 3998 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3998 | 4000 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4000 | 4001 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4001 | 4002 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4002 | 4012 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3999 | 4012 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4003 | 4012 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4003 | 4004 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 641 | 4004 | 3363 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3964 | 3964 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3964 | 3966 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3966 | 3967 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3967 | 3968 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3968 | 3978 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3965 | 3978 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3978 | 4958 | 980 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4101 | 4101 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4101 | 4103 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4103 | 4104 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4104 | 4105 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4105 | 4115 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4102 | 4115 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4106 | 4115 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4106 | 4107 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 541 | 4108 | 3567 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4108 | 4109 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4109 | 4114 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4110 | 4114 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4111 | 4114 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 949 | 4114 | 3165 |
| local_b0 | (register, 0x5000, 4) | ? | — | 800 | 4092 | 3292 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4092 | 4097 | 5 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4093 | 4097 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4094 | 4097 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 955 | 4097 | 3142 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4095 | 4095 | 0 |
| this | (register, 0x4000, 8) | ? | — | 139 | 4701 | 4562 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4153 | 4153 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 353 | 4155 | 3802 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4155 | 4156 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4156 | 4157 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4157 | 4167 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4154 | 4167 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4158 | 4167 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4158 | 4159 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4159 | 4160 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 835 | 4160 | 3325 |
| bVar5 | (register, 0x4000, 1) | ? | — | 372 | 380 | 8 |
| bVar5 | (register, 0x4000, 1) | ? | — | 853 | 907 | 54 |
| uVar6 | (register, 0x4000, 4) | ? | — | 394 | 396 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 414 | 416 | 2 |
| fVar3 | (unique, 0x176400, 4) | ? | — | 747 | 748 | 1 |
| uVar4 | (unique, 0x1000037f, 4) | ? | — | 455 | 4976 | 4521 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 455 | 457 | 2 |
| fVar2 | (unique, 0x176400, 4) | ? | — | 739 | 740 | 1 |
| fVar15 | (unique, 0x176400, 4) | ? | — | 771 | 772 | 1 |
| fVar15 | (register, 0x5260, 4) | ? | — | 636 | 681 | 45 |
| fVar13 | (register, 0x5060, 4) | ? | — | 558 | 748 | 190 |
| fVar14 | (register, 0x5080, 4) | ? | — | 717 | 4962 | 4245 |
| bCheckValid | (register, 0x4008, 1) | ? | — | — | — | — |
| fVar11 | (register, 0x5020, 4) | ? | — | 541 | 649 | 108 |
| fVar12 | (register, 0x5040, 4) | ? | — | 556 | 729 | 173 |
| fVar9 | (register, 0x5000, 4) | ? | — | 774 | 799 | 25 |
| fVar10 | (unique, 0x176400, 4) | ? | — | 710 | 711 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1093 | 1106 | 13 |
| fVar10 | (register, 0x5000, 4) | ? | — | 982 | 3609 | 2627 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 453 | 462 | 9 |
| iVar7 | (unique, 0x10000383, 4) | ? | — | 3711 | 4965 | 1254 |
| iVar7 | (unique, 0x10000387, 4) | ? | — | 3711 | 4966 | 1255 |
| iVar7 | (unique, 0x1000038b, 4) | ? | — | 3711 | 4967 | 1256 |
| iVar7 | (unique, 0x1000038f, 4) | ? | — | 3711 | 4968 | 1257 |
| iVar7 | (register, 0x4000, 4) | ? | — | 882 | 883 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 614 | 4963 | 4349 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| bCheckValid | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x5ae700 | INDIRECT@0x5ae7c0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5ae4fc | SUBPIECE@0x5ae524, SUBPIECE@0x5ae524 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x5ae700 | INDIRECT@0x5ae7c0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ae4fc | INDIRECT@0x5ae54c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ae4fc | SUBPIECE@0x5ae548, SUBPIECE@0x5ae548 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5ae4fc | INDIRECT@0x5ae54c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5ae700 | FLOAT_SUB@0x5ae758 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5ae700 | FLOAT_SUB@0x5ae75c, INDIRECT@0x5ae7c0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5ae4fc | INDIRECT@0x5ae54c |
| iVar7 | (unique, 0x1000038f, 4) | 0x5ae72c | COPY@0x5ae72c |

### SSA Def-Use Graph

Nodes: 99 | Edges: 225

## Decompiler AST

Nodes: 1505 | Edges: 1504

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ae2d0 | — |
| block_1 | BlockNode | B1 | 0x5ae310 | — |
| block_2 | BlockNode | B2 | 0x5ae390 | — |
| block_3 | BlockNode | B3 | 0x5ae320 | — |
| block_4 | BlockNode | B4 | 0x5ae3bc | — |
| block_5 | BlockNode | B5 | 0x5ae3dc | — |
| block_6 | BlockNode | B6 | 0x5ae400 | — |
| block_7 | BlockNode | B7 | 0x5ae394 | — |
| block_8 | BlockNode | B8 | 0x5ae498 | — |
| block_9 | BlockNode | B9 | 0x5ae4ac | — |
| block_10 | BlockNode | B10 | 0x5ae4b8 | — |
| block_11 | BlockNode | B11 | 0x5ae4c0 | — |
| block_12 | BlockNode | B12 | 0x5ae4d0 | — |
| block_13 | BlockNode | B13 | 0x5ae380 | — |
| block_14 | BlockNode | B14 | 0x5ae4fc | — |
| block_15 | BlockNode | B15 | 0x5ae6d8 | — |
| block_16 | BlockNode | B16 | 0x5ae6e8 | — |
| block_17 | BlockNode | B17 | 0x5ae700 | — |
| block_18 | BlockNode | B18 | 0x5ae71c | — |
| block_19 | BlockNode | B19 | 0x5ae724 | — |
| block_20 | BlockNode | B20 | 0x5ae70c | — |
| block_21 | BlockNode | B21 | 0x5ae380 | — |
| block_22 | BlockNode | B22 | 0x5ae72c | — |
| block_23 | BlockNode | B23 | 0x5ae73c | — |
| block_24 | BlockNode | B24 | 0x5ae780 | — |
| block_25 | BlockNode | B25 | 0x5ae794 | — |
| block_26 | BlockNode | B26 | 0x5ae394 | — |
| block_27 | BlockNode | B27 | 0x5ae380 | — |
| stmt_0 | StmtNode | assignment | 0x5ae304 | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5ae308 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ae308 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ae30c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ae30c | 4 |
| expr_9 | ExprNode | None (ram, 0x5ae390, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5ae310 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ae310 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ae314 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000393, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ae314 | 8 |
| expr_17 | ExprNode | (unique, 0x10000393, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ae318 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5ae31c | 10 |
| expr_21 | ExprNode | None (ram, 0x5ae390, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ae320 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ae324 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ae328 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ae32c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ae330 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ae334 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ae338 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ae33c | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ae340 | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ae344 | 20 |
| expr_41 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ae348 | 21 |
| expr_43 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ae34c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5ae360 | 23 |
| expr_47 | ExprNode | None (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x5ae360 | 24 |
| expr_49 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4), (const, 0x8b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ae360 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4), (const, 0x8b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ae360 | 26 |
| expr_53 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4), (const, 0x8b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ae360 | 27 |
| expr_55 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1), (const, 0x8b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ae360 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ae360 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ae360 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ae360 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ae360 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ae360 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ae360 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ae360 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ae360 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ae360 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ae360 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ae360 | 39 |
| expr_79 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ae360 | 40 |
| expr_81 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ae360 | 41 |
| expr_83 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x8b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ae360 | 42 |
| expr_85 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ae360 | 43 |
| expr_87 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ae360 | 44 |
| expr_89 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ae360 | 45 |
| expr_91 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ae360 | 46 |
| expr_93 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ae360 | 47 |
| expr_95 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ae360 | 48 |
| expr_97 | ExprNode | (ram, 0xcbba92, 1) (ram, 0xcbba92, 1), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ae360 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ae360 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ae360 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ae360 | 52 |
| expr_105 | ExprNode | (unique, 0x1000037f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ae360 | 53 |
| expr_107 | ExprNode | (unique, 0x10000394, 8) (register, 0x4030, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ae360 | 54 |
| expr_109 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ae370 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5ae374 | 56 |
| expr_113 | ExprNode | None (ram, 0x5ae3bc, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ae380 | 57 |
| expr_115 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4)... | — | — |
| stmt_116 | StmtNode | assignment | 0x5ae380 | 58 |
| expr_117 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4)... | — | — |
| stmt_118 | StmtNode | assignment | 0x5ae380 | 59 |
| expr_119 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4)... | — | — |
| stmt_120 | StmtNode | assignment | 0x5ae380 | 60 |
| expr_121 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1)... | — | — |
| stmt_122 | StmtNode | assignment | 0x5ae380 | 61 |
| expr_123 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x5ae380 | 62 |
| expr_125 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x5ae380 | 63 |
| expr_127 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)... | — | — |
| stmt_128 | StmtNode | assignment | 0x5ae380 | 64 |
| expr_129 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)... | — | — |
| stmt_130 | StmtNode | assignment | 0x5ae380 | 65 |
| expr_131 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4)... | — | — |
| stmt_132 | StmtNode | assignment | 0x5ae380 | 66 |
| expr_133 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4)... | — | — |
| stmt_134 | StmtNode | assignment | 0x5ae380 | 67 |
| expr_135 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4)... | — | — |
| stmt_136 | StmtNode | assignment | 0x5ae380 | 68 |
| expr_137 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)... | — | — |
| stmt_138 | StmtNode | assignment | 0x5ae380 | 69 |
| expr_139 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_140 | StmtNode | assignment | 0x5ae380 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_142 | StmtNode | assignment | 0x5ae380 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_144 | StmtNode | assignment | 0x5ae380 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_146 | StmtNode | assignment | 0x5ae394 | 73 |
| expr_147 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ae394 | 74 |
| expr_149 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ae394 | 75 |
| expr_151 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ae394 | 76 |
| expr_153 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ae394 | 77 |
| expr_155 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ae394 | 78 |
| expr_157 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ae394 | 79 |
| expr_159 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ae394 | 80 |
| expr_161 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ae394 | 81 |
| expr_163 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ae394 | 82 |
| expr_165 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ae394 | 83 |
| expr_167 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ae394 | 84 |
| expr_169 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ae394 | 85 |
| expr_171 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ae394 | 86 |
| expr_173 | ExprNode | (ram, 0xcbba92, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ae394 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ae394 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ae394 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_180 | StmtNode | return | 0x5ae3b8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ae3b8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ae3b8 | 92 |
| expr_185 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ae3b8 | 93 |
| expr_187 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ae3b8 | 94 |
| expr_189 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ae3b8 | 95 |
| expr_191 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ae3b8 | 96 |
| expr_193 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ae3b8 | 97 |
| expr_195 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ae3b8 | 98 |
| expr_197 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ae3b8 | 99 |
| expr_199 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ae3b8 | 100 |
| expr_201 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ae3b8 | 101 |
| expr_203 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ae3b8 | 102 |
| expr_205 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ae3b8 | 103 |
| expr_207 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ae3b8 | 104 |
| expr_209 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ae3b8 | 105 |
| expr_211 | ExprNode | (ram, 0xcbba92, 1) (ram, 0xcbba92, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ae3b8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ae3b8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ae3b8 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ae3b8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ae3b8 | 110 |
| expr_221 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ae3b8 | 111 |
| expr_223 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ae3b8 | 112 |
| expr_225 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ae3b8 | 113 |
| expr_227 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ae3b8 | 114 |
| expr_229 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ae3b8 | 115 |
| expr_231 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ae3b8 | 116 |
| expr_233 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ae3b8 | 117 |
| expr_235 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ae3b8 | 118 |
| expr_237 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ae3b8 | 119 |
| expr_239 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ae3b8 | 120 |
| expr_241 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ae3b8 | 121 |
| expr_243 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ae3b8 | 122 |
| expr_245 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ae3b8 | 123 |
| expr_247 | ExprNode | (ram, 0xcbba92, 1) (ram, 0xcbba92, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ae3b8 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ae3b8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ae3b8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_254 | StmtNode | return | 0x5ae3b8 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ae3b8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ae3b8 | 129 |
| expr_259 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ae3b8 | 130 |
| expr_261 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ae3b8 | 131 |
| expr_263 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ae3b8 | 132 |
| expr_265 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ae3b8 | 133 |
| expr_267 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ae3b8 | 134 |
| expr_269 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ae3b8 | 135 |
| expr_271 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ae3b8 | 136 |
| expr_273 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ae3b8 | 137 |
| expr_275 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ae3b8 | 138 |
| expr_277 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ae3b8 | 139 |
| expr_279 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ae3b8 | 140 |
| expr_281 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ae3b8 | 141 |
| expr_283 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ae3b8 | 142 |
| expr_285 | ExprNode | (ram, 0xcbba92, 1) (ram, 0xcbba92, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ae3b8 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ae3b8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ae3b8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_292 | StmtNode | return | 0x5ae3b8 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ae3b8 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ae3b8 | 148 |
| expr_297 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ae3b8 | 149 |
| expr_299 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ae3b8 | 150 |
| expr_301 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ae3b8 | 151 |
| expr_303 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ae3b8 | 152 |
| expr_305 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ae3b8 | 153 |
| expr_307 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ae3b8 | 154 |
| expr_309 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ae3b8 | 155 |
| expr_311 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ae3b8 | 156 |
| expr_313 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ae3b8 | 157 |
| expr_315 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ae3b8 | 158 |
| expr_317 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ae3b8 | 159 |
| expr_319 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ae3b8 | 160 |
| expr_321 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ae3b8 | 161 |
| expr_323 | ExprNode | (ram, 0xcbba92, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ae3b8 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ae3b8 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ae3b8 | 164 |
| expr_329 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | return | 0x5ae3b8 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ae3b8 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ae3b8 | 167 |
| expr_335 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ae3b8 | 168 |
| expr_337 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ae3b8 | 169 |
| expr_339 | ExprNode | (ram, 0xcbbbdc, 4) (unique, 0x78c00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ae3b8 | 170 |
| expr_341 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ae3b8 | 171 |
| expr_343 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ae3b8 | 172 |
| expr_345 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ae3b8 | 173 |
| expr_347 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ae3b8 | 174 |
| expr_349 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ae3b8 | 175 |
| expr_351 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ae3b8 | 176 |
| expr_353 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ae3b8 | 177 |
| expr_355 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ae3b8 | 178 |
| expr_357 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ae3b8 | 179 |
| expr_359 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ae3b8 | 180 |
| expr_361 | ExprNode | (ram, 0xcbba92, 1) (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ae3b8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ae3b8 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ae3b8 | 183 |
| expr_367 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_368 | StmtNode | return | 0x5ae3b8 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ae3b8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ae3b8 | 186 |
| expr_373 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ae3b8 | 187 |
| expr_375 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ae3b8 | 188 |
| expr_377 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ae3b8 | 189 |
| expr_379 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ae3b8 | 190 |
| expr_381 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ae3b8 | 191 |
| expr_383 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ae3b8 | 192 |
| expr_385 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ae3b8 | 193 |
| expr_387 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ae3b8 | 194 |
| expr_389 | ExprNode | (ram, 0x985c64, 4) (ram, 0x985c64, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ae3b8 | 195 |
| expr_391 | ExprNode | (ram, 0x985c88, 4) (ram, 0x985c88, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ae3b8 | 196 |
| expr_393 | ExprNode | (ram, 0x985cac, 4) (ram, 0x985cac, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ae3b8 | 197 |
| expr_395 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ae3b8 | 198 |
| expr_397 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5ae3b8 | 199 |
| expr_399 | ExprNode | (ram, 0xcbba92, 1) (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ae3b8 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ae3b8 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ae3b8 | 202 |
| expr_405 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_406 | StmtNode | return | 0x5ae3b8 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ae3d0 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (ram, 0x985518, 4), (const, 0x3e, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5ae3d8 | 205 |
| expr_411 | ExprNode | None (ram, 0x5ae400, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ae3f4 | 206 |
| expr_413 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc590, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ae3f8 | 207 |
| expr_415 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (unique, 0x100003a4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5ae3f8 | 208 |
| expr_417 | ExprNode | (unique, 0x100003a4, 4) (ram, 0x985c40, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x5ae3fc | 209 |
| expr_419 | ExprNode | None (ram, 0x5ae4d0, 1), (register, 0x105, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5ae434 | 210 |
| expr_421 | ExprNode | (ram, 0x985518, 4) (const, 0x3e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5ae438 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ae43c | 212 |
| expr_425 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985c64, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5ae440 | 213 |
| expr_427 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5ae444 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5ae448 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5ae45c | 216 |
| expr_433 | ExprNode | (ram, 0xcbba92, 1) (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5ae460 | 217 |
| expr_435 | ExprNode | (ram, 0x985c44, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5ae468 | 218 |
| expr_437 | ExprNode | (ram, 0xcdcaf8, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_438 | StmtNode | call | 0x5ae480 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_440 | StmtNode | assignment | 0x5ae480 | 220 |
| expr_441 | ExprNode | (ram, 0x985cbc, 4) (ram, 0x985cbc, 4), (const, 0x174, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5ae480 | 221 |
| expr_443 | ExprNode | (ram, 0xcbbbd8, 4) (ram, 0xcbbbd8, 4), (const, 0x174, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5ae480 | 222 |
| expr_445 | ExprNode | (ram, 0xcbbbdc, 4) (ram, 0xcbbbdc, 4), (const, 0x174, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5ae480 | 223 |
| expr_447 | ExprNode | (ram, 0xcbbbe0, 1) (ram, 0xcbbbe0, 1), (const, 0x174, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5ae480 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x174, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5ae480 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x174, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5ae480 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x174, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5ae480 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x174, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5ae480 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x174, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5ae480 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x174, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5ae480 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x174, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5ae480 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x174, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5ae480 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x174, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5ae480 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x174, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5ae480 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x174, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5ae480 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ae304 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5ae308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5ae308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5ae30c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ae30c | if ((unique, 0x31600, 1)) goto (ram, 0x5ae390, 1) |  | (ram, 0x5ae390, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5ae310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5ae310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5ae314 | (unique, 0x24300, 1) = int_and((unique, 0x10000393, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000393, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5ae314 | (unique, 0x10000393, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000393, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5ae318 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5ae31c | if ((register, 0x108, 1)) goto (ram, 0x5ae390, 1) |  | (ram, 0x5ae390, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5ae320 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 12 | 0x5ae324 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 13 | 0x5ae328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 14 | 0x5ae32c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffefc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | inferred |
| 15 | 0x5ae330 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 16 | 0x5ae334 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 17 | 0x5ae338 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 18 | 0x5ae33c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 19 | 0x5ae340 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 20 | 0x5ae344 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 21 | 0x5ae348 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 22 | 0x5ae34c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 23 | 0x5ae360 | (ram, 0x5c02e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (unique, 0x10000394, 8), (unique, 0x1000039c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 24 | 0x5ae360 | (ram, 0x985cbc, 4) = indirect((ram, 0x985cbc, 4), (const, 0x8b, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (const, 0x8b, 4) | inferred |
| 25 | 0x5ae360 | (ram, 0xcbbbd8, 4) = indirect((ram, 0xcbbbd8, 4), (const, 0x8b, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (const, 0x8b, 4) | inferred |
| 26 | 0x5ae360 | (ram, 0xcbbbdc, 4) = indirect((ram, 0xcbbbdc, 4), (const, 0x8b, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (const, 0x8b, 4) | inferred |
| 27 | 0x5ae360 | (ram, 0xcbbbe0, 1) = indirect((ram, 0xcbbbe0, 1), (const, 0x8b, 4)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (const, 0x8b, 4) | inferred |
| 28 | 0x5ae360 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8b, 4) | inferred |
| 29 | 0x5ae360 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8b, 4) | inferred |
| 30 | 0x5ae360 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8b, 4) | inferred |
| 31 | 0x5ae360 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8b, 4) | inferred |
| 32 | 0x5ae360 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | inferred |
| 33 | 0x5ae360 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8b, 4) | inferred |
| 34 | 0x5ae360 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | inferred |
| 35 | 0x5ae360 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | inferred |
| 36 | 0x5ae360 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | inferred |
| 37 | 0x5ae360 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | inferred |
| 38 | 0x5ae360 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8b, 4) | inferred |
| 39 | 0x5ae360 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x8b, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x8b, 4) | inferred |
| 40 | 0x5ae360 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x8b, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x8b, 4) | inferred |
| 41 | 0x5ae360 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x8b, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x8b, 4) | inferred |
| 42 | 0x5ae360 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x8b, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x8b, 4) | inferred |
| 43 | 0x5ae360 | (ram, 0x985c64, 4) = indirect((ram, 0x985c64, 4), (const, 0x8b, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (const, 0x8b, 4) | inferred |
| 44 | 0x5ae360 | (ram, 0x985c88, 4) = indirect((ram, 0x985c88, 4), (const, 0x8b, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (const, 0x8b, 4) | inferred |
| 45 | 0x5ae360 | (ram, 0x985cac, 4) = indirect((ram, 0x985cac, 4), (const, 0x8b, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (const, 0x8b, 4) | inferred |
| 46 | 0x5ae360 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x8b, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x8b, 4) | inferred |
| 47 | 0x5ae360 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8b, 4) | inferred |
| 48 | 0x5ae360 | (ram, 0xcbba92, 1) = indirect((ram, 0xcbba92, 1), (const, 0x8b, 4)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (const, 0x8b, 4) | inferred |
| 49 | 0x5ae360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x5ae360 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8b, 4) | inferred |
| 51 | 0x5ae360 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8b, 4) | inferred |
| 52 | 0x5ae360 | (unique, 0x1000037f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000037f, 4) | (ram, 0xcdc558, 4) | inferred |
| 53 | 0x5ae360 | (unique, 0x10000394, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000394, 8) | (register, 0x4030, 8) | inferred |
| 54 | 0x5ae360 | (unique, 0x1000039c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x5ae370 | (register, 0x100, 1) = float_lessequal((const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x100, 1) | (const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 56 | 0x5ae374 | if ((register, 0x100, 1)) goto (ram, 0x5ae3bc, 1) |  | (ram, 0x5ae3bc, 1), (register, 0x100, 1) | inferred |
| 57 | 0x5ae380 | (ram, 0x985cbc, 4) = phi((ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0... | inferred |
| 58 | 0x5ae380 | (ram, 0xcbbbd8, 4) = phi((ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0... | inferred |
| 59 | 0x5ae380 | (ram, 0xcbbbdc, 4) = phi((ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0... | inferred |
| 60 | 0x5ae380 | (ram, 0xcbbbe0, 1) = phi((ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0... | inferred |
| 61 | 0x5ae380 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0... | inferred |
| 62 | 0x5ae380 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0... | inferred |
| 63 | 0x5ae380 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0... | inferred |
| 64 | 0x5ae380 | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0... | inferred |
| 65 | 0x5ae380 | (ram, 0x985c64, 4) = phi((ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0... | inferred |
| 66 | 0x5ae380 | (ram, 0x985c88, 4) = phi((ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0... | inferred |
| 67 | 0x5ae380 | (ram, 0x985cac, 4) = phi((ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0... | inferred |
| 68 | 0x5ae380 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0... | inferred |
| 69 | 0x5ae380 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 70 | 0x5ae380 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 71 | 0x5ae380 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 72 | 0x5ae380 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 73 | 0x5ae394 | (ram, 0x985cbc, 4) = copy((ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4) | inferred |
| 74 | 0x5ae394 | (ram, 0xcbbbd8, 4) = copy((ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 75 | 0x5ae394 | (ram, 0xcbbbdc, 4) = copy((ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4) | inferred |
| 76 | 0x5ae394 | (ram, 0xcbbbe0, 1) = copy((ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1) | inferred |
| 77 | 0x5ae394 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 78 | 0x5ae394 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 79 | 0x5ae394 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 80 | 0x5ae394 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 81 | 0x5ae394 | (ram, 0x985c64, 4) = copy((ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4) | inferred |
| 82 | 0x5ae394 | (ram, 0x985c88, 4) = copy((ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4) | inferred |
| 83 | 0x5ae394 | (ram, 0x985cac, 4) = copy((ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4) | inferred |
| 84 | 0x5ae394 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 85 | 0x5ae394 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 86 | 0x5ae394 | (ram, 0xcbba92, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba92, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x5ae394 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 88 | 0x5ae394 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 89 | 0x5ae394 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 90 | 0x5ae3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 91 | 0x5ae3b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x5ae3b8 | (ram, 0x985cbc, 4) = copy((ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4) | inferred |
| 93 | 0x5ae3b8 | (ram, 0xcbbbd8, 4) = copy((ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 94 | 0x5ae3b8 | (ram, 0xcbbbdc, 4) = copy((ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4) | inferred |
| 95 | 0x5ae3b8 | (ram, 0xcbbbe0, 1) = copy((ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1) | inferred |
| 96 | 0x5ae3b8 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 97 | 0x5ae3b8 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 98 | 0x5ae3b8 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 99 | 0x5ae3b8 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 100 | 0x5ae3b8 | (ram, 0x985c64, 4) = copy((ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4) | inferred |
| 101 | 0x5ae3b8 | (ram, 0x985c88, 4) = copy((ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4) | inferred |
| 102 | 0x5ae3b8 | (ram, 0x985cac, 4) = copy((ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4) | inferred |
| 103 | 0x5ae3b8 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 104 | 0x5ae3b8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 105 | 0x5ae3b8 | (ram, 0xcbba92, 1) = copy((ram, 0xcbba92, 1)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1) | inferred |
| 106 | 0x5ae3b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x5ae3b8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 108 | 0x5ae3b8 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 109 | 0x5ae3b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x5ae3b8 | (ram, 0x985cbc, 4) = copy((ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4) | inferred |
| 111 | 0x5ae3b8 | (ram, 0xcbbbd8, 4) = copy((ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 112 | 0x5ae3b8 | (ram, 0xcbbbdc, 4) = copy((ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4) | inferred |
| 113 | 0x5ae3b8 | (ram, 0xcbbbe0, 1) = copy((ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1) | inferred |
| 114 | 0x5ae3b8 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 115 | 0x5ae3b8 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 116 | 0x5ae3b8 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 117 | 0x5ae3b8 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 118 | 0x5ae3b8 | (ram, 0x985c64, 4) = copy((ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4) | inferred |
| 119 | 0x5ae3b8 | (ram, 0x985c88, 4) = copy((ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4) | inferred |
| 120 | 0x5ae3b8 | (ram, 0x985cac, 4) = copy((ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4) | inferred |
| 121 | 0x5ae3b8 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x5ae3b8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 123 | 0x5ae3b8 | (ram, 0xcbba92, 1) = copy((ram, 0xcbba92, 1)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1) | inferred |
| 124 | 0x5ae3b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 125 | 0x5ae3b8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 126 | 0x5ae3b8 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 127 | 0x5ae3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x5ae3b8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 129 | 0x5ae3b8 | (ram, 0x985cbc, 4) = copy((ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4) | inferred |
| 130 | 0x5ae3b8 | (ram, 0xcbbbd8, 4) = copy((ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 131 | 0x5ae3b8 | (ram, 0xcbbbdc, 4) = copy((ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4) | inferred |
| 132 | 0x5ae3b8 | (ram, 0xcbbbe0, 1) = copy((ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1) | inferred |
| 133 | 0x5ae3b8 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 134 | 0x5ae3b8 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 135 | 0x5ae3b8 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 136 | 0x5ae3b8 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 137 | 0x5ae3b8 | (ram, 0x985c64, 4) = copy((ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4) | inferred |
| 138 | 0x5ae3b8 | (ram, 0x985c88, 4) = copy((ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4) | inferred |
| 139 | 0x5ae3b8 | (ram, 0x985cac, 4) = copy((ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4) | inferred |
| 140 | 0x5ae3b8 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 141 | 0x5ae3b8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 142 | 0x5ae3b8 | (ram, 0xcbba92, 1) = copy((ram, 0xcbba92, 1)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1) | inferred |
| 143 | 0x5ae3b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 144 | 0x5ae3b8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 145 | 0x5ae3b8 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 146 | 0x5ae3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 147 | 0x5ae3b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x5ae3b8 | (ram, 0x985cbc, 4) = copy((ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4) | inferred |
| 149 | 0x5ae3b8 | (ram, 0xcbbbd8, 4) = copy((ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 150 | 0x5ae3b8 | (ram, 0xcbbbdc, 4) = copy((ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4) | inferred |
| 151 | 0x5ae3b8 | (ram, 0xcbbbe0, 1) = copy((ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1) | inferred |
| 152 | 0x5ae3b8 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 153 | 0x5ae3b8 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 154 | 0x5ae3b8 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 155 | 0x5ae3b8 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 156 | 0x5ae3b8 | (ram, 0x985c64, 4) = copy((ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4) | inferred |
| 157 | 0x5ae3b8 | (ram, 0x985c88, 4) = copy((ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4) | inferred |
| 158 | 0x5ae3b8 | (ram, 0x985cac, 4) = copy((ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4) | inferred |
| 159 | 0x5ae3b8 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 160 | 0x5ae3b8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 161 | 0x5ae3b8 | (ram, 0xcbba92, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba92, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x5ae3b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 163 | 0x5ae3b8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 164 | 0x5ae3b8 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 165 | 0x5ae3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 166 | 0x5ae3b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x5ae3b8 | (ram, 0x985cbc, 4) = copy((ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4) | inferred |
| 168 | 0x5ae3b8 | (ram, 0xcbbbd8, 4) = copy((ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 169 | 0x5ae3b8 | (ram, 0xcbbbdc, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xcbbbdc, 4) | (unique, 0x78c00, 4) | inferred |
| 170 | 0x5ae3b8 | (ram, 0xcbbbe0, 1) = copy((ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1) | inferred |
| 171 | 0x5ae3b8 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 172 | 0x5ae3b8 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 173 | 0x5ae3b8 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 174 | 0x5ae3b8 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 175 | 0x5ae3b8 | (ram, 0x985c64, 4) = copy((ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4) | inferred |
| 176 | 0x5ae3b8 | (ram, 0x985c88, 4) = copy((ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4) | inferred |
| 177 | 0x5ae3b8 | (ram, 0x985cac, 4) = copy((ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4) | inferred |
| 178 | 0x5ae3b8 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 179 | 0x5ae3b8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 180 | 0x5ae3b8 | (ram, 0xcbba92, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba92, 1) | (const, 0x1, 1) | inferred |
| 181 | 0x5ae3b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 182 | 0x5ae3b8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 183 | 0x5ae3b8 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 184 | 0x5ae3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 185 | 0x5ae3b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x5ae3b8 | (ram, 0x985cbc, 4) = copy((ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4) | inferred |
| 187 | 0x5ae3b8 | (ram, 0xcbbbd8, 4) = copy((ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 188 | 0x5ae3b8 | (ram, 0xcbbbdc, 4) = copy((ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4) | inferred |
| 189 | 0x5ae3b8 | (ram, 0xcbbbe0, 1) = copy((ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1) | inferred |
| 190 | 0x5ae3b8 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 191 | 0x5ae3b8 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 192 | 0x5ae3b8 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 193 | 0x5ae3b8 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 194 | 0x5ae3b8 | (ram, 0x985c64, 4) = copy((ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4) | inferred |
| 195 | 0x5ae3b8 | (ram, 0x985c88, 4) = copy((ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4) | inferred |
| 196 | 0x5ae3b8 | (ram, 0x985cac, 4) = copy((ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4) | inferred |
| 197 | 0x5ae3b8 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 198 | 0x5ae3b8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 199 | 0x5ae3b8 | (ram, 0xcbba92, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba92, 1) | (const, 0x1, 1) | inferred |
| 200 | 0x5ae3b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 201 | 0x5ae3b8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 202 | 0x5ae3b8 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 203 | 0x5ae3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 204 | 0x5ae3d0 | (register, 0x108, 1) = int_equal((ram, 0x985518, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (ram, 0x985518, 4), (const, 0x3e, 4) | inferred |
| 205 | 0x5ae3d8 | if ((register, 0x108, 1)) goto (ram, 0x5ae400, 1) |  | (ram, 0x5ae400, 1), (register, 0x108, 1) | inferred |
| 206 | 0x5ae3f4 | (unique, 0x78c00, 4) = (ram, 0xcdc590, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 207 | 0x5ae3f8 | (register, 0x105, 1) = int_lessequal((unique, 0x78c00, 4), (unique, 0x100003a4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (unique, 0x100003a4, 4) | inferred |
| 208 | 0x5ae3f8 | (unique, 0x100003a4, 4) = cast((ram, 0x985c40, 4)) | (unique, 0x100003a4, 4) | (ram, 0x985c40, 4) | inferred |
| 209 | 0x5ae3fc | if ((register, 0x105, 1)) goto (ram, 0x5ae4d0, 1) |  | (ram, 0x5ae4d0, 1), (register, 0x105, 1) | inferred |
| 210 | 0x5ae434 | (ram, 0x985518, 4) = copy((const, 0x3e, 4)) | (ram, 0x985518, 4) | (const, 0x3e, 4) | inferred |
| 211 | 0x5ae438 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 212 | 0x5ae43c | (unique, 0x23d00, 4) = (ram, 0x985c64, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (ram, 0x985c64, 4), (ram, 0xcdc558, 4) | exact |
| 213 | 0x5ae440 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 214 | 0x5ae444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 215 | 0x5ae448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 216 | 0x5ae45c | (ram, 0xcbba92, 1) = copy((const, 0x0, 1)) | (ram, 0xcbba92, 1) | (const, 0x0, 1) | inferred |
| 217 | 0x5ae460 | (ram, 0x985c44, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0x985c44, 4) | (ram, 0xcdc558, 4) | inferred |
| 218 | 0x5ae468 | (ram, 0xcdcaf8, 8) = copy((stack, 0xffffffffffffff78, 8)) | (ram, 0xcdcaf8, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 219 | 0x5ae480 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x100003a8, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 220 | 0x5ae480 | (ram, 0x985cbc, 4) = indirect((ram, 0x985cbc, 4), (const, 0x174, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (const, 0x174, 4) | inferred |
| 221 | 0x5ae480 | (ram, 0xcbbbd8, 4) = indirect((ram, 0xcbbbd8, 4), (const, 0x174, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (const, 0x174, 4) | inferred |
| 222 | 0x5ae480 | (ram, 0xcbbbdc, 4) = indirect((ram, 0xcbbbdc, 4), (const, 0x174, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (const, 0x174, 4) | inferred |
| 223 | 0x5ae480 | (ram, 0xcbbbe0, 1) = indirect((ram, 0xcbbbe0, 1), (const, 0x174, 4)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (const, 0x174, 4) | inferred |
| 224 | 0x5ae480 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x174, 4) | inferred |
| 225 | 0x5ae480 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x174, 4) | inferred |
| 226 | 0x5ae480 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x174, 4) | inferred |
| 227 | 0x5ae480 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x174, 4) | inferred |
| 228 | 0x5ae480 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x174, 4) | inferred |
| 229 | 0x5ae480 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x174, 4) | inferred |
| 230 | 0x5ae480 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x174, 4) | inferred |
| 231 | 0x5ae480 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x174, 4) | inferred |
| 232 | 0x5ae480 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x174, 4) | inferred |
| 233 | 0x5ae480 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x174, 4) | inferred |
| 234 | 0x5ae480 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x174, 4) | inferred |
| 235 | 0x5ae480 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x174, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x174, 4) | inferred |
| 236 | 0x5ae480 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x174, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x174, 4) | inferred |
| 237 | 0x5ae480 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x174, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x174, 4) | inferred |
| 238 | 0x5ae480 | (ram, 0x985c48, 4) = indirect((unique, 0x23d00, 4), (const, 0x174, 4)) | (ram, 0x985c48, 4) | (unique, 0x23d00, 4), (const, 0x174, 4) | inferred |
| 239 | 0x5ae480 | (ram, 0x985c64, 4) = indirect((ram, 0x985c64, 4), (const, 0x174, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (const, 0x174, 4) | inferred |
| 240 | 0x5ae480 | (ram, 0x985c88, 4) = indirect((ram, 0x985c88, 4), (const, 0x174, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (const, 0x174, 4) | inferred |
| 241 | 0x5ae480 | (ram, 0x985cac, 4) = indirect((ram, 0x985cac, 4), (const, 0x174, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (const, 0x174, 4) | inferred |
| 242 | 0x5ae480 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x174, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x174, 4) | inferred |
| 243 | 0x5ae480 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x174, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x174, 4) | inferred |
| 244 | 0x5ae480 | (ram, 0xcbba92, 1) = indirect((ram, 0xcbba92, 1), (const, 0x174, 4)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (const, 0x174, 4) | inferred |
| 245 | 0x5ae480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 246 | 0x5ae480 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x174, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x174, 4) | inferred |
| 247 | 0x5ae480 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x174, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x174, 4) | inferred |
| 248 | 0x5ae480 | (unique, 0x100003a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a8, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x5ae484 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 250 | 0x5ae488 | if ((register, 0x4000, 1)) goto (ram, 0x5ae498, 1) |  | (ram, 0x5ae498, 1), (register, 0x4000, 1) | inferred |
| 251 | 0x5ae4a0 | (ram, 0xcbbbd8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcbbbd8, 4) | (const, 0x3f800000, 4) | inferred |
| 252 | 0x5ae4a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 253 | 0x5ae4a4 | (ram, 0x985cbc, 4) = indirect((ram, 0x985cbc, 4), (const, 0x18a, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (const, 0x18a, 4) | inferred |
| 254 | 0x5ae4a4 | (ram, 0xcbbbd8, 4) = indirect((ram, 0xcbbbd8, 4), (const, 0x18a, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (const, 0x18a, 4) | inferred |
| 255 | 0x5ae4a4 | (ram, 0xcbbbdc, 4) = indirect((ram, 0xcbbbdc, 4), (const, 0x18a, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (const, 0x18a, 4) | inferred |
| 256 | 0x5ae4a4 | (ram, 0xcbbbe0, 1) = indirect((ram, 0xcbbbe0, 1), (const, 0x18a, 4)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (const, 0x18a, 4) | inferred |
| 257 | 0x5ae4a4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x18a, 4) | inferred |
| 258 | 0x5ae4a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x18a, 4) | inferred |
| 259 | 0x5ae4a4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x18a, 4) | inferred |
| 260 | 0x5ae4a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x18a, 4) | inferred |
| 261 | 0x5ae4a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x18a, 4) | inferred |
| 262 | 0x5ae4a4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x18a, 4) | inferred |
| 263 | 0x5ae4a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18a, 4) | inferred |
| 264 | 0x5ae4a4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x18a, 4) | inferred |
| 265 | 0x5ae4a4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x18a, 4) | inferred |
| 266 | 0x5ae4a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18a, 4) | inferred |
| 267 | 0x5ae4a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | inferred |
| 268 | 0x5ae4a4 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x18a, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x18a, 4) | inferred |
| 269 | 0x5ae4a4 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x18a, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x18a, 4) | inferred |
| 270 | 0x5ae4a4 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x18a, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x18a, 4) | inferred |
| 271 | 0x5ae4a4 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x18a, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x18a, 4) | inferred |
| 272 | 0x5ae4a4 | (ram, 0x985c64, 4) = indirect((ram, 0x985c64, 4), (const, 0x18a, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (const, 0x18a, 4) | inferred |
| 273 | 0x5ae4a4 | (ram, 0x985c88, 4) = indirect((ram, 0x985c88, 4), (const, 0x18a, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (const, 0x18a, 4) | inferred |
| 274 | 0x5ae4a4 | (ram, 0x985cac, 4) = indirect((ram, 0x985cac, 4), (const, 0x18a, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (const, 0x18a, 4) | inferred |
| 275 | 0x5ae4a4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x18a, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x18a, 4) | inferred |
| 276 | 0x5ae4a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x18a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x18a, 4) | inferred |
| 277 | 0x5ae4a4 | (ram, 0xcbba92, 1) = indirect((ram, 0xcbba92, 1), (const, 0x18a, 4)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (const, 0x18a, 4) | inferred |
| 278 | 0x5ae4a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 279 | 0x5ae4a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18a, 4) | inferred |
| 280 | 0x5ae4a4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x18a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x18a, 4) | inferred |
| 281 | 0x5ae4a8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 282 | 0x5ae4a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 283 | 0x5ae4a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ae4b8, 1) |  | (ram, 0x5ae4b8, 1), (unique, 0x30c00, 1) | inferred |
| 284 | 0x5ae4b0 | (register, 0x5000, 4) = float_neg((ram, 0xcbbbd8, 4)) | (register, 0x5000, 4) | (ram, 0xcbbbd8, 4) | inferred |
| 285 | 0x5ae4b8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 286 | 0x5ae4b8 | (ram, 0x985cbc, 4) = indirect((ram, 0x985cbc, 4), (const, 0x19e, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (const, 0x19e, 4) | inferred |
| 287 | 0x5ae4b8 | (ram, 0xcbbbd8, 4) = indirect((ram, 0xcbbbd8, 4), (const, 0x19e, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (const, 0x19e, 4) | inferred |
| 288 | 0x5ae4b8 | (ram, 0xcbbbd8, 4) = phi((ram, 0xcbbbd8, 4), (register, 0x5000, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x5ae4b8 | (ram, 0xcbbbdc, 4) = indirect((ram, 0xcbbbdc, 4), (const, 0x19e, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (const, 0x19e, 4) | inferred |
| 290 | 0x5ae4b8 | (ram, 0xcbbbe0, 1) = indirect((ram, 0xcbbbe0, 1), (const, 0x19e, 4)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (const, 0x19e, 4) | inferred |
| 291 | 0x5ae4b8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x19e, 4) | inferred |
| 292 | 0x5ae4b8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x19e, 4) | inferred |
| 293 | 0x5ae4b8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x19e, 4) | inferred |
| 294 | 0x5ae4b8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x19e, 4) | inferred |
| 295 | 0x5ae4b8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19e, 4) | inferred |
| 296 | 0x5ae4b8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x19e, 4) | inferred |
| 297 | 0x5ae4b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19e, 4) | inferred |
| 298 | 0x5ae4b8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19e, 4) | inferred |
| 299 | 0x5ae4b8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19e, 4) | inferred |
| 300 | 0x5ae4b8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19e, 4) | inferred |
| 301 | 0x5ae4b8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19e, 4) | inferred |
| 302 | 0x5ae4b8 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x19e, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x19e, 4) | inferred |
| 303 | 0x5ae4b8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x19e, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x19e, 4) | inferred |
| 304 | 0x5ae4b8 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x19e, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x19e, 4) | inferred |
| 305 | 0x5ae4b8 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x19e, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x19e, 4) | inferred |
| 306 | 0x5ae4b8 | (ram, 0x985c64, 4) = indirect((ram, 0x985c64, 4), (const, 0x19e, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (const, 0x19e, 4) | inferred |
| 307 | 0x5ae4b8 | (ram, 0x985c88, 4) = indirect((ram, 0x985c88, 4), (const, 0x19e, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (const, 0x19e, 4) | inferred |
| 308 | 0x5ae4b8 | (ram, 0x985cac, 4) = indirect((ram, 0x985cac, 4), (const, 0x19e, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (const, 0x19e, 4) | inferred |
| 309 | 0x5ae4b8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x19e, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x19e, 4) | inferred |
| 310 | 0x5ae4b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19e, 4) | inferred |
| 311 | 0x5ae4b8 | (ram, 0xcbba92, 1) = indirect((ram, 0xcbba92, 1), (const, 0x19e, 4)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (const, 0x19e, 4) | inferred |
| 312 | 0x5ae4b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 313 | 0x5ae4b8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x19e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x19e, 4) | inferred |
| 314 | 0x5ae4b8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x19e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x19e, 4) | inferred |
| 315 | 0x5ae4bc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 316 | 0x5ae4bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 317 | 0x5ae4bc | if ((unique, 0x30c00, 1)) goto (ram, 0x5ae4fc, 1) |  | (ram, 0x5ae4fc, 1), (unique, 0x30c00, 1) | inferred |
| 318 | 0x5ae4c8 | (ram, 0x985cbc, 4) = copy((const, 0xbf800000, 4)) | (ram, 0x985cbc, 4) | (const, 0xbf800000, 4) | inferred |
| 319 | 0x5ae4cc | branch((ram, 0x5ae4fc, 1)) |  | (ram, 0x5ae4fc, 1) | inferred |
| 320 | 0x5ae4d8 | (register, 0x5000, 4) = (ram, 0x5ba958, 8)((unique, 0x10000237, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x5ba958, 8), (unique, 0x10000237, 8), (const, 0x0, 4) | inferred |
| 321 | 0x5ae4d8 | (ram, 0x985cbc, 4) = indirect((ram, 0x985cbc, 4), (const, 0x445, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (const, 0x445, 4) | inferred |
| 322 | 0x5ae4d8 | (ram, 0xcbbbd8, 4) = indirect((ram, 0xcbbbd8, 4), (const, 0x445, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (const, 0x445, 4) | inferred |
| 323 | 0x5ae4d8 | (ram, 0xcbbbdc, 4) = indirect((ram, 0xcbbbdc, 4), (const, 0x445, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (const, 0x445, 4) | inferred |
| 324 | 0x5ae4d8 | (ram, 0xcbbbe0, 1) = indirect((ram, 0xcbbbe0, 1), (const, 0x445, 4)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (const, 0x445, 4) | inferred |
| 325 | 0x5ae4d8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x445, 4) | inferred |
| 326 | 0x5ae4d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x445, 4) | inferred |
| 327 | 0x5ae4d8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x445, 4) | inferred |
| 328 | 0x5ae4d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x445, 4) | inferred |
| 329 | 0x5ae4d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x445, 4) | inferred |
| 330 | 0x5ae4d8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x445, 4) | inferred |
| 331 | 0x5ae4d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x445, 4) | inferred |
| 332 | 0x5ae4d8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x445, 4) | inferred |
| 333 | 0x5ae4d8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x445, 4) | inferred |
| 334 | 0x5ae4d8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x445, 4) | inferred |
| 335 | 0x5ae4d8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x445, 4) | inferred |
| 336 | 0x5ae4d8 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x445, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x445, 4) | inferred |
| 337 | 0x5ae4d8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x445, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x445, 4) | inferred |
| 338 | 0x5ae4d8 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x445, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x445, 4) | inferred |
| 339 | 0x5ae4d8 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x445, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x445, 4) | inferred |
| 340 | 0x5ae4d8 | (ram, 0x985c64, 4) = indirect((ram, 0x985c64, 4), (const, 0x445, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (const, 0x445, 4) | inferred |
| 341 | 0x5ae4d8 | (ram, 0x985c88, 4) = indirect((ram, 0x985c88, 4), (const, 0x445, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (const, 0x445, 4) | inferred |
| 342 | 0x5ae4d8 | (ram, 0x985cac, 4) = indirect((ram, 0x985cac, 4), (const, 0x445, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (const, 0x445, 4) | inferred |
| 343 | 0x5ae4d8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x445, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x445, 4) | inferred |
| 344 | 0x5ae4d8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x445, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x445, 4) | inferred |
| 345 | 0x5ae4d8 | (ram, 0xcbba92, 1) = indirect((ram, 0xcbba92, 1), (const, 0x445, 4)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (const, 0x445, 4) | inferred |
| 346 | 0x5ae4d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x445, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x445, 4) | inferred |
| 347 | 0x5ae4d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x445, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x445, 4) | inferred |
| 348 | 0x5ae4d8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x445, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x445, 4) | inferred |
| 349 | 0x5ae4d8 | (unique, 0x10000237, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000237, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 350 | 0x5ae4dc | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 351 | 0x5ae4e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x5ae4e8 | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 353 | 0x5ae4e8 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x178, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000023f, 8), (const, 0x178, 8) | inferred |
| 354 | 0x5ae4e8 | (unique, 0x1000034f, 8) = ptradd((unique, 0x1000033f, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000033f, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 355 | 0x5ae4e8 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x174, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (const, 0x174, 8) | inferred |
| 356 | 0x5ae4e8 | (unique, 0x10000367, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5ae4e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000367, 8), (const, 0x8, 8) | inferred |
| 358 | 0x5ae4ec | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 359 | 0x5ae4f4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 360 | 0x5ae4f8 | if ((register, 0x100, 1)) goto (ram, 0x5ae378, 1) |  | (ram, 0x5ae378, 1), (register, 0x100, 1) | inferred |
| 361 | 0x5ae4fc | (ram, 0x985cbc, 4) = phi((ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (ram, 0x985cbc, 4), (ram, 0x985cbc, 4) | inferred |
| 362 | 0x5ae4fc | (ram, 0xcbbbd8, 4) = phi((ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4), (ram, 0xcbbbd8, 4) | inferred |
| 363 | 0x5ae4fc | (ram, 0xcbbbdc, 4) = phi((ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4), (ram, 0xcbbbdc, 4) | inferred |
| 364 | 0x5ae4fc | (ram, 0xcbbbe0, 1) = phi((ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1), (ram, 0xcbbbe0, 1) | inferred |
| 365 | 0x5ae4fc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 366 | 0x5ae4fc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 367 | 0x5ae4fc | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 368 | 0x5ae4fc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 369 | 0x5ae4fc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 370 | 0x5ae4fc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 371 | 0x5ae4fc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 372 | 0x5ae4fc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 373 | 0x5ae4fc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 374 | 0x5ae4fc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 375 | 0x5ae4fc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 376 | 0x5ae4fc | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 377 | 0x5ae4fc | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 378 | 0x5ae4fc | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 379 | 0x5ae4fc | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 380 | 0x5ae4fc | (ram, 0x985c64, 4) = phi((ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (ram, 0x985c64, 4), (ram, 0x985c64, 4) | inferred |
| 381 | 0x5ae4fc | (ram, 0x985c88, 4) = phi((ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (ram, 0x985c88, 4), (ram, 0x985c88, 4) | inferred |
| 382 | 0x5ae4fc | (ram, 0x985cac, 4) = phi((ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (ram, 0x985cac, 4), (ram, 0x985cac, 4) | inferred |
| 383 | 0x5ae4fc | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 384 | 0x5ae4fc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 385 | 0x5ae4fc | (ram, 0xcbba92, 1) = phi((ram, 0xcbba92, 1), (ram, 0xcbba92, 1), (ram, 0xcbba92, 1)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (ram, 0xcbba92, 1), (ram, 0xcbba92, 1) | inferred |
| 386 | 0x5ae4fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 387 | 0x5ae4fc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 388 | 0x5ae4fc | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 389 | 0x5ae51c | (stack, 0xfffffffffffffea8, 4) = copy((stack, 0xffffffffffffff28, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 390 | 0x5ae524 | (stack, 0xffffffffffffff20, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x0, 4) | inferred |
| 391 | 0x5ae524 | (stack, 0xffffffffffffff24, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x4, 4) | inferred |
| 392 | 0x5ae524 | (stack, 0xfffffffffffffea0, 8) = piece((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 393 | 0x5ae524 | (stack, 0xfffffffffffffea0, 4) = copy((stack, 0xffffffffffffff20, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xffffffffffffff20, 4) | inferred |
| 394 | 0x5ae524 | (stack, 0xfffffffffffffea4, 4) = copy((stack, 0xffffffffffffff24, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xffffffffffffff24, 4) | inferred |
| 395 | 0x5ae52c | (stack, 0xfffffffffffffe98, 4) = copy((stack, 0xffffffffffffff38, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 396 | 0x5ae530 | (unique, 0x79a00, 4) = (ram, 0x985c48, 4) - (ram, 0x985c44, 4) | (unique, 0x79a00, 4) | (ram, 0x985c48, 4), (ram, 0x985c44, 4) | exact |
| 397 | 0x5ae534 | (unique, 0x79a00, 4) = (unique, 0x1000037f, 4) - (ram, 0x985c44, 4) | (unique, 0x79a00, 4) | (unique, 0x1000037f, 4), (ram, 0x985c44, 4) | exact |
| 398 | 0x5ae538 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 399 | 0x5ae53c | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 400 | 0x5ae540 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 401 | 0x5ae544 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 402 | 0x5ae548 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 4) | inferred |
| 403 | 0x5ae548 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 4) | inferred |
| 404 | 0x5ae548 | (stack, 0xfffffffffffffe90, 8) = piece((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 405 | 0x5ae548 | (stack, 0xfffffffffffffe90, 4) = copy((stack, 0xffffffffffffff30, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 406 | 0x5ae548 | (stack, 0xfffffffffffffe94, 4) = copy((stack, 0xffffffffffffff34, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 407 | 0x5ae54c | (ram, 0x32b8a0, 8)((unique, 0x100003b0, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100003b0, 8) | inferred |
| 408 | 0x5ae54c | (ram, 0x985cbc, 4) = indirect((ram, 0x985cbc, 4), (const, 0x1e2, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (const, 0x1e2, 4) | inferred |
| 409 | 0x5ae54c | (ram, 0xcbbbd8, 4) = indirect((ram, 0xcbbbd8, 4), (const, 0x1e2, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (const, 0x1e2, 4) | inferred |
| 410 | 0x5ae54c | (ram, 0xcbbbdc, 4) = indirect((ram, 0xcbbbdc, 4), (const, 0x1e2, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (const, 0x1e2, 4) | inferred |
| 411 | 0x5ae54c | (ram, 0xcbbbe0, 1) = indirect((ram, 0xcbbbe0, 1), (const, 0x1e2, 4)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (const, 0x1e2, 4) | inferred |
| 412 | 0x5ae54c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1e2, 4) | inferred |
| 413 | 0x5ae54c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1e2, 4) | inferred |
| 414 | 0x5ae54c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1e2, 4) | inferred |
| 415 | 0x5ae54c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1e2, 4) | inferred |
| 416 | 0x5ae54c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4) | inferred |
| 417 | 0x5ae54c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4) | inferred |
| 418 | 0x5ae54c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4) | inferred |
| 419 | 0x5ae54c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1e2, 4) | inferred |
| 420 | 0x5ae54c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1e2, 4) | inferred |
| 421 | 0x5ae54c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e2, 4) | inferred |
| 422 | 0x5ae54c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e2, 4) | inferred |
| 423 | 0x5ae54c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x1e2, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x1e2, 4) | inferred |
| 424 | 0x5ae54c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x1e2, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x1e2, 4) | inferred |
| 425 | 0x5ae54c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x1e2, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x1e2, 4) | inferred |
| 426 | 0x5ae54c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x1e2, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x1e2, 4) | inferred |
| 427 | 0x5ae54c | (ram, 0x985c64, 4) = indirect((ram, 0x985c64, 4), (const, 0x1e2, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (const, 0x1e2, 4) | inferred |
| 428 | 0x5ae54c | (ram, 0x985c88, 4) = indirect((ram, 0x985c88, 4), (const, 0x1e2, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (const, 0x1e2, 4) | inferred |
| 429 | 0x5ae54c | (ram, 0x985cac, 4) = indirect((ram, 0x985cac, 4), (const, 0x1e2, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (const, 0x1e2, 4) | inferred |
| 430 | 0x5ae54c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1e2, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1e2, 4) | inferred |
| 431 | 0x5ae54c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e2, 4) | inferred |
| 432 | 0x5ae54c | (ram, 0xcbba92, 1) = indirect((ram, 0xcbba92, 1), (const, 0x1e2, 4)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (const, 0x1e2, 4) | inferred |
| 433 | 0x5ae54c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e2, 4) | inferred |
| 434 | 0x5ae54c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e2, 4) | inferred |
| 435 | 0x5ae54c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1e2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1e2, 4) | inferred |
| 436 | 0x5ae54c | (unique, 0x100003b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b0, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x5ae550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 438 | 0x5ae554 | (ram, 0x32b8a0, 8)((unique, 0x100003b8, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100003b8, 8) | inferred |
| 439 | 0x5ae554 | (ram, 0x985cbc, 4) = indirect((ram, 0x985cbc, 4), (const, 0x1eb, 4)) | (ram, 0x985cbc, 4) | (ram, 0x985cbc, 4), (const, 0x1eb, 4) | inferred |
| 440 | 0x5ae554 | (ram, 0xcbbbd8, 4) = indirect((ram, 0xcbbbd8, 4), (const, 0x1eb, 4)) | (ram, 0xcbbbd8, 4) | (ram, 0xcbbbd8, 4), (const, 0x1eb, 4) | inferred |
| 441 | 0x5ae554 | (ram, 0xcbbbdc, 4) = indirect((ram, 0xcbbbdc, 4), (const, 0x1eb, 4)) | (ram, 0xcbbbdc, 4) | (ram, 0xcbbbdc, 4), (const, 0x1eb, 4) | inferred |
| 442 | 0x5ae554 | (ram, 0xcbbbe0, 1) = indirect((ram, 0xcbbbe0, 1), (const, 0x1eb, 4)) | (ram, 0xcbbbe0, 1) | (ram, 0xcbbbe0, 1), (const, 0x1eb, 4) | inferred |
| 443 | 0x5ae554 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1eb, 4) | inferred |
| 444 | 0x5ae554 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1eb, 4) | inferred |
| 445 | 0x5ae554 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1eb, 4) | inferred |
| 446 | 0x5ae554 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1eb, 4) | inferred |
| 447 | 0x5ae554 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4) | inferred |
| 448 | 0x5ae554 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4) | inferred |
| 449 | 0x5ae554 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4) | inferred |
| 450 | 0x5ae554 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1eb, 4) | inferred |
| 451 | 0x5ae554 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1eb, 4) | inferred |
| 452 | 0x5ae554 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1eb, 4) | inferred |
| 453 | 0x5ae554 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1eb, 4) | inferred |
| 454 | 0x5ae554 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x1eb, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x1eb, 4) | inferred |
| 455 | 0x5ae554 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x1eb, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x1eb, 4) | inferred |
| 456 | 0x5ae554 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x1eb, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x1eb, 4) | inferred |
| 457 | 0x5ae554 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x1eb, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x1eb, 4) | inferred |
| 458 | 0x5ae554 | (ram, 0x985c64, 4) = indirect((ram, 0x985c64, 4), (const, 0x1eb, 4)) | (ram, 0x985c64, 4) | (ram, 0x985c64, 4), (const, 0x1eb, 4) | inferred |
| 459 | 0x5ae554 | (ram, 0x985c88, 4) = indirect((ram, 0x985c88, 4), (const, 0x1eb, 4)) | (ram, 0x985c88, 4) | (ram, 0x985c88, 4), (const, 0x1eb, 4) | inferred |
| 460 | 0x5ae554 | (ram, 0x985cac, 4) = indirect((ram, 0x985cac, 4), (const, 0x1eb, 4)) | (ram, 0x985cac, 4) | (ram, 0x985cac, 4), (const, 0x1eb, 4) | inferred |
| 461 | 0x5ae554 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1eb, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1eb, 4) | inferred |
| 462 | 0x5ae554 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1eb, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1eb, 4) | inferred |
| 463 | 0x5ae554 | (ram, 0xcbba92, 1) = indirect((ram, 0xcbba92, 1), (const, 0x1eb, 4)) | (ram, 0xcbba92, 1) | (ram, 0xcbba92, 1), (const, 0x1eb, 4) | inferred |
| 464 | 0x5ae554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 465 | 0x5ae554 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1eb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1eb, 4) | inferred |
| 466 | 0x5ae554 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1eb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1eb, 4) | inferred |
| 467 | 0x5ae554 | (unique, 0x100003b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b8, 8) | (unique, 0x23700, 8) | inferred |
| 468 | 0x5ae558 | (stack, 0xfffffffffffffea0, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | inferred |
| 469 | 0x5ae558 | (stack, 0xfffffffffffffea4, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x4, 8) | inferred |
| 470 | 0x5ae574 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffea0, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x41200000, 4) | inferred |
| 471 | 0x5ae574 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4) | inferred |
| 472 | 0x5ae57c | (stack, 0xfffffffffffffe90, 4) = subpiece((stack, 0xfffffffffffffe90, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 8), (const, 0x0, 8) | inferred |
| 473 | 0x5ae584 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffea4, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x41200000, 4) | inferred |
| 474 | 0x5ae584 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4) | inferred |
| 475 | 0x5ae588 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffea8, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x41200000, 4) | inferred |
| 476 | 0x5ae588 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x5ae59c | (register, 0x5240, 4) = int2float((unique, 0x100003c0, 4)) | (register, 0x5240, 4) | (unique, 0x100003c0, 4) | inferred |
| 478 | 0x5ae59c | (unique, 0x100003c0, 4) = cast((unique, 0x1000037f, 4)) | (unique, 0x100003c0, 4) | (unique, 0x1000037f, 4) | inferred |
| 479 | 0x5ae5a0 | (register, 0x5280, 4) = int2float((ram, 0x985c44, 4)) | (register, 0x5280, 4) | (ram, 0x985c44, 4) | inferred |
| 480 | 0x5ae5a4 | (register, 0x5080, 4) = int2float((ram, 0x985c48, 4)) | (register, 0x5080, 4) | (ram, 0x985c48, 4) | inferred |
| 481 | 0x5ae5b0 | (register, 0x5000, 4) = float_mult((ram, 0x985cbc, 4), (stack, 0xfffffffffffffe90, 4)) | (register, 0x5000, 4) | (ram, 0x985cbc, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 482 | 0x5ae5b4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5280, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5280, 4) | inferred |
| 483 | 0x5ae5b8 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 484 | 0x5ae5c8 | (register, 0x5260, 4) = float_add((register, 0x5100, 4), (const, 0xbf000000, 4)) | (register, 0x5260, 4) | (register, 0x5100, 4), (const, 0xbf000000, 4) | inferred |
| 485 | 0x5ae5cc | (register, 0x5280, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0xc3160000, 4)) | (register, 0x5280, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc3160000, 4) | inferred |
| 486 | 0x5ae5d0 | (stack, 0xfffffffffffffe94, 4) = subpiece((stack, 0xfffffffffffffe90, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe90, 8), (const, 0x4, 8) | inferred |
| 487 | 0x5ae5d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 488 | 0x5ae5d4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 489 | 0x5ae5d8 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff44, 4), (const, 0xc3160000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc3160000, 4) | inferred |
| 490 | 0x5ae5dc | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff48, 4), (const, 0xc3160000, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc3160000, 4) | inferred |
| 491 | 0x5ae5e0 | (register, 0x5080, 4) = float_div((register, 0x5240, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 492 | 0x5ae5e8 | (register, 0x5280, 4) = float_mult((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 493 | 0x5ae5ec | (register, 0x5020, 4) = float_mult((register, 0x5260, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 494 | 0x5ae5f0 | (register, 0x50e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 495 | 0x5ae5f8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x40800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40800000, 4) | inferred |
| 496 | 0x5ae604 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x41700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x41700000, 4) | inferred |
| 497 | 0x5ae604 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 498 | 0x5ae608 | (unique, 0x176400, 4) = float_mult((ram, 0xcbbbd8, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (ram, 0xcbbbd8, 4), (register, 0x5280, 4) | inferred |
| 499 | 0x5ae608 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5ae2d0\n0x5ae30c"]
    BB1["Block 1\n0x5ae310\n0x5ae31c"]
    BB2["Block 2\n0x5ae390\n0x5ae3b8"]
    BB3["Block 3\n0x5ae320\n0x5ae374"]
    BB4["Block 4\n0x5ae3bc\n0x5ae3d8"]
    BB5["Block 5\n0x5ae3dc\n0x5ae3fc"]
    BB6["Block 6\n0x5ae400\n0x5ae488"]
    BB7["Block 7\n0x5ae394\n0x5ae494"]
    BB8["Block 8\n0x5ae498\n0x5ae4a8"]
    BB9["Block 9\n0x5ae4ac\n0x5ae4b4"]
    BB10["Block 10\n0x5ae4b8\n0x5ae4bc"]
    BB11["Block 11\n0x5ae4c0\n0x5ae4cc"]
    BB12["Block 12\n0x5ae4d0\n0x5ae4f8"]
    BB13["Block 13\n0x5ae380\n0x5ae3b8"]
    BB14["Block 14\n0x5ae4fc\n0x5ae6d4"]
    BB15["Block 15\n0x5ae6d8\n0x5ae6e4"]
    BB16["Block 16\n0x5ae6e8\n0x5ae6fc"]
    BB17["Block 17\n0x5ae700\n0x5ae708"]
    BB18["Block 18\n0x5ae71c\n0x5ae724"]
    BB19["Block 19\n0x5ae724\n0x5ae724"]
    BB20["Block 20\n0x5ae70c\n0x5ae714"]
    BB21["Block 21\n0x5ae380\n0x5ae3b8"]
    BB22["Block 22\n0x5ae72c\n0x5ae738"]
    BB23["Block 23\n0x5ae73c\n0x5ae77c"]
    BB24["Block 24\n0x5ae780\n0x5ae790"]
    BB25["Block 25\n0x5ae794\n0x5ae7a0"]
    BB26["Block 26\n0x5ae394\n0x5ae7c8"]
    BB27["Block 27\n0x5ae380\n0x5ae3b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB27
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ae2d0 | 0x5ae30c | 0 | 2 |
| 1 | 0x5ae310 | 0x5ae31c | 1 | 2 |
| 2 | 0x5ae390 | 0x5ae3b8 | 2 | 0 |
| 3 | 0x5ae320 | 0x5ae374 | 1 | 2 |
| 4 | 0x5ae3bc | 0x5ae3d8 | 1 | 2 |
| 5 | 0x5ae3dc | 0x5ae3fc | 1 | 2 |
| 6 | 0x5ae400 | 0x5ae488 | 2 | 2 |
| 7 | 0x5ae394 | 0x5ae494 | 1 | 0 |
| 8 | 0x5ae498 | 0x5ae4a8 | 1 | 2 |
| 9 | 0x5ae4ac | 0x5ae4b4 | 1 | 1 |
| 10 | 0x5ae4b8 | 0x5ae4bc | 2 | 2 |
| 11 | 0x5ae4c0 | 0x5ae4cc | 1 | 1 |
| 12 | 0x5ae4d0 | 0x5ae4f8 | 1 | 2 |
| 13 | 0x5ae380 | 0x5ae3b8 | 1 | 0 |
| 14 | 0x5ae4fc | 0x5ae6d4 | 3 | 2 |
| 15 | 0x5ae6d8 | 0x5ae6e4 | 1 | 2 |
| 16 | 0x5ae6e8 | 0x5ae6fc | 1 | 1 |
| 17 | 0x5ae700 | 0x5ae708 | 3 | 2 |
| 18 | 0x5ae71c | 0x5ae724 | 1 | 2 |
| 19 | 0x5ae724 | 0x5ae724 | 1 | 1 |
| 20 | 0x5ae70c | 0x5ae714 | 1 | 2 |
| 21 | 0x5ae380 | 0x5ae3b8 | 1 | 0 |
| 22 | 0x5ae72c | 0x5ae738 | 3 | 2 |
| 23 | 0x5ae73c | 0x5ae77c | 1 | 2 |
| 24 | 0x5ae780 | 0x5ae790 | 1 | 2 |
| 25 | 0x5ae794 | 0x5ae7a0 | 1 | 2 |
| 26 | 0x5ae394 | 0x5ae7c8 | 1 | 0 |
| 27 | 0x5ae380 | 0x5ae3b8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5ae2d0\n0x5ae30f"]
    BB1["Block 1\n0x5ae310\n0x5ae31f"]
    BB2["Block 2\n0x5ae320\n0x5ae377"]
    BB3["Block 3\n0x5ae378\n0x5ae37f"]
    BB4["Block 4\n0x5ae380\n0x5ae38f"]
    BB5["Block 5\n0x5ae390\n0x5ae393"]
    BB6["Block 6\n0x5ae394\n0x5ae3bb"]
    BB7["Block 7\n0x5ae3bc\n0x5ae3db"]
    BB8["Block 8\n0x5ae3dc\n0x5ae3ff"]
    BB9["Block 9\n0x5ae400\n0x5ae48b"]
    BB10["Block 10\n0x5ae48c\n0x5ae497"]
    BB11["Block 11\n0x5ae498\n0x5ae4ab"]
    BB12["Block 12\n0x5ae4ac\n0x5ae4b7"]
    BB13["Block 13\n0x5ae4b8\n0x5ae4bf"]
    BB14["Block 14\n0x5ae4c0\n0x5ae4cf"]
    BB15["Block 15\n0x5ae4d0\n0x5ae4fb"]
    BB16["Block 16\n0x5ae4fc\n0x5ae6d7"]
    BB17["Block 17\n0x5ae6d8\n0x5ae6e7"]
    BB18["Block 18\n0x5ae6e8\n0x5ae6ff"]
    BB19["Block 19\n0x5ae700\n0x5ae70b"]
    BB20["Block 20\n0x5ae70c\n0x5ae717"]
    BB21["Block 21\n0x5ae718\n0x5ae71b"]
    BB22["Block 22\n0x5ae71c\n0x5ae72b"]
    BB23["Block 23\n0x5ae72c\n0x5ae73b"]
    BB24["Block 24\n0x5ae73c\n0x5ae77f"]
    BB25["Block 25\n0x5ae780\n0x5ae793"]
    BB26["Block 26\n0x5ae794\n0x5ae7a3"]
    BB27["Block 27\n0x5ae7a4\n0x5ae7cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB3
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB4
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB4
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB4
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB4
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ae2d0 | 0x5ae30f | 16 |
| 1 | 0x5ae310 | 0x5ae31f | 4 |
| 2 | 0x5ae320 | 0x5ae377 | 22 |
| 3 | 0x5ae378 | 0x5ae37f | 2 |
| 4 | 0x5ae380 | 0x5ae38f | 4 |
| 5 | 0x5ae390 | 0x5ae393 | 1 |
| 6 | 0x5ae394 | 0x5ae3bb | 10 |
| 7 | 0x5ae3bc | 0x5ae3db | 8 |
| 8 | 0x5ae3dc | 0x5ae3ff | 9 |
| 9 | 0x5ae400 | 0x5ae48b | 35 |
| 10 | 0x5ae48c | 0x5ae497 | 3 |
| 11 | 0x5ae498 | 0x5ae4ab | 5 |
| 12 | 0x5ae4ac | 0x5ae4b7 | 3 |
| 13 | 0x5ae4b8 | 0x5ae4bf | 2 |
| 14 | 0x5ae4c0 | 0x5ae4cf | 4 |
| 15 | 0x5ae4d0 | 0x5ae4fb | 11 |
| 16 | 0x5ae4fc | 0x5ae6d7 | 119 |
| 17 | 0x5ae6d8 | 0x5ae6e7 | 4 |
| 18 | 0x5ae6e8 | 0x5ae6ff | 6 |
| 19 | 0x5ae700 | 0x5ae70b | 3 |
| 20 | 0x5ae70c | 0x5ae717 | 3 |
| 21 | 0x5ae718 | 0x5ae71b | 1 |
| 22 | 0x5ae71c | 0x5ae72b | 4 |
| 23 | 0x5ae72c | 0x5ae73b | 4 |
| 24 | 0x5ae73c | 0x5ae77f | 17 |
| 25 | 0x5ae780 | 0x5ae793 | 5 |
| 26 | 0x5ae794 | 0x5ae7a3 | 4 |
| 27 | 0x5ae7a4 | 0x5ae7cb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 5 | 12 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 4 | 26 |
| 3 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | bCheckValid | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c02e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x5ba958, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x5c06ec, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_DW_PlaneCam1["Process_DW_PlaneCam1"]
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> Process_DW_PlaneCam1
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> Process_DW_PlaneCam1
    Process_caller["Process"]
    Process_caller --> Process_DW_PlaneCam1
    GetCoreDataForDWCineyCamMode_callee["GetCoreDataForDWCineyCamMode"]
    Process_DW_PlaneCam1 -->|"call"| GetCoreDataForDWCineyCamMode_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneCam1 -->|"call"| ProcessLineOfSight_callee
    rand_callee["rand"]
    Process_DW_PlaneCam1 -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_PlaneCam1 -->|"call"| rand_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    Process_DW_PlaneCam1 -->|"call"| CalculateGroundHeight_callee
    Normalise_callee["Normalise"]
    Process_DW_PlaneCam1 -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_DW_PlaneCam1 -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    Process_DW_PlaneCam1 -->|"call"| sinf_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneCam1 -->|"call"| ProcessLineOfSight_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_PlaneCam1 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_PlaneCam1 -->|"call"| __cxa_guard_release_callee
    Finalise_DW_CineyCams_callee["Finalise_DW_CineyCams"]
    Process_DW_PlaneCam1 -->|"call"| Finalise_DW_CineyCams_callee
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
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` | `0x5ae360` | No | No |  |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5ae480` | No | Yes | ProcessLineOfSight |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ae4a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ae4b8` | No | Yes | rand |
| `CalculateGroundHeight` | `CCamera` | `0x5ba958` | `0x5ae4d8` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ae54c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ae554` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ae654` | No | Yes | sinf |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5ae6bc` | No | Yes | ProcessLineOfSight |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5ae6e0` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5ae6fc` | No | Yes | __cxa_guard_release |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` | `0x5ae7c0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779d8` | — | — | INDIRECTION | No | Yes |
| `0x8cc748` | — | — | DATA | No | Yes |
| `0x5ba898` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be558` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f948` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

