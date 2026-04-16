# Function: `Process_DW_PlaneCam2`

> **Qualified Name:** `CCam::Process_DW_PlaneCam2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ae7cc` |
| **Signature** | `bool Process_DW_PlaneCam2(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 314 |
| **Body Range** | `0x5ae7cc` .. `0x5aecb3` |

## Function Metadata

**Comment:**

Camera.cpp:18595
DWARF DIE: 968673
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_DW_PlaneCam2(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ae7cc
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_PlaneCam2(CCam * this, bool bCheckValid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCoreDataForDWCineyCamMode @ 0x5c02e4 | CCam
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: Finalise_DW_CineyCams @ 0x5c06ec | CCam
 * TYPE: bool | bool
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
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:18595
   DWARF DIE: 968673
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_DW_PlaneCam2(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_PlaneCam2(CCam *this,bool bCheckValid)

{
  uint32 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
                       Unresolved local var: float planeCamDistForward2@[???]
                       Unresolved local var: float planeCamDistSide2@[???]
                       Unresolved local var: float planeCamDistUp2@[???]
                       Unresolved local var: float planeAirWaveFloating2@[???]
                       Unresolved local var: int planeAirWaveFloatingNumWaves2@[???]
                       Unresolved local var: int32 gTimeOutDefaultPlaneCam2@[???]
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
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: float newFOV@[???]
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
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (80.0 <= local_a0.super_RwV3d.z) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((gDWLastModeForCineyCam != 0x3f) ||
       ((uint)gLastFrameProcessedDWCineyCam < CTimer::m_FrameCounter - 1)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bLineOfSightToVehicleIsNotClear@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
      gDWLastModeForCineyCam = 0x3f;
      gDWCineyCamEndTime = gDWCamMaxDurationMs[7] + CTimer::m_snTimeInMilliseconds;
      gbExitCam[7] = false;
      gDWCineyCamStartTime = CTimer::m_snTimeInMilliseconds;
      CWorld::pIgnoreEntity = local_88;
      bVar2 = CWorld::ProcessLineOfSight
                        (&local_a0,&local_b0,&CStack_150,(CEntity **)&local_160,true,true,false,
                         false,false,false,false,false);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      if (bVar2) {
        gbExitCam[7] = true;
        CWorld::pIgnoreEntity = (CEntity *)0x0;
        return false;
      }
      Process_DW_PlaneCam2::dirMove2 = 1.0;
      uVar3 = rand();
      if ((uVar3 & 1) != 0) {
        Process_DW_PlaneCam2::dirMove2 = -Process_DW_PlaneCam2::dirMove2;
      }
      Process_DW_PlaneCam2::dirMove3 = 1.0;
      uVar3 = rand();
      if ((uVar3 & 1) != 0) {
        Process_DW_PlaneCam2::dirMove3 = -Process_DW_PlaneCam2::dirMove3;
      }
      uVar3 = rand();
      if ((uVar3 & 1) != 0) {
        Process_DW_PlaneCam2::randSign2 = -1.0;
      }
    }
    local_160.z = local_e0.z;
    local_160.x = local_e0.x;
    local_160.y = local_e0.y;
    local_170.z = local_d0.z;
    fVar11 = (float)(int)(uVar1 - gDWCineyCamStartTime) /
             (float)(gDWCineyCamEndTime - gDWCineyCamStartTime);
    local_170.x = local_d0.x;
    local_170.y = local_d0.y;
    CVector::Normalise((CVector *)&local_160);
    CVector::Normalise((CVector *)&local_170);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar8 = fVar11 * -2.0 + 1.0;
    fVar11 = 1.0 - fVar11;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    local_160.x = Process_DW_PlaneCam2::dirMove3 * fVar8 * local_160.x;
    local_160.y = Process_DW_PlaneCam2::dirMove3 * fVar8 * local_160.y;
    local_160.z = Process_DW_PlaneCam2::dirMove3 * fVar8 * local_160.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar5 = Process_DW_PlaneCam2::randSign2 * fVar11 * local_170.x;
    fVar6 = Process_DW_PlaneCam2::randSign2 * fVar11 * local_170.y;
    local_170.z = Process_DW_PlaneCam2::randSign2 * fVar11 * local_170.z;
                    /* Begin: inline float WaveFunc(float val, float min, float max, float freq)
                       Unresolved local var: float dx@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float tBig@[???]
                       Unresolved local var: float y@[???] */
    fVar9 = local_a0.super_RwV3d.x + local_160.x * 30.0;
    fVar7 = local_a0.super_RwV3d.z + local_160.z * 30.0;
    fVar10 = local_a0.super_RwV3d.y + local_160.y * 30.0;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar11 = local_170.z * 30.0;
    local_170.y = fVar6;
    local_170.x = fVar5;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar8 = sinf(((((float)(int)uVar1 - (float)gDWCineyCamStartTime) /
                  ((float)gDWCineyCamEndTime - (float)gDWCineyCamStartTime)) * 4.0 * 360.0 *
                 3.1415927) / 180.0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_b0.super_RwV3d.x =
         fVar9 + fVar5 * 30.0 + local_c0.super_RwV3d.x * 5.0 + local_c0.super_RwV3d.x * 0.5 * fVar8;
    local_b0.super_RwV3d.y =
         fVar10 + fVar6 * 30.0 + local_c0.super_RwV3d.y * 5.0 + local_c0.super_RwV3d.y * 0.5 * fVar8
    ;
    local_b0.super_RwV3d.z =
         fVar7 + fVar11 + local_c0.super_RwV3d.z * 5.0 + local_c0.super_RwV3d.z * 0.5 * fVar8;
    CWorld::pIgnoreEntity = local_88;
    bVar2 = CWorld::ProcessLineOfSight
                      (&local_a0,&local_b0,&CStack_150,&pCStack_178,true,true,false,false,false,
                       false,false,false);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
    if (((Process_DW_PlaneCam2(bool)::timeoutPlaneCam2 & 1) == 0) &&
       (iVar4 = __cxa_guard_acquire(&Process_DW_PlaneCam2(bool)::timeoutPlaneCam2), iVar4 != 0)) {
      Process_DW_PlaneCam2::timeoutPlaneCam2 = 100;
      __cxa_guard_release(&Process_DW_PlaneCam2(bool)::timeoutPlaneCam2);
    }
    if (bVar2) {
      iVar4 = Process_DW_PlaneCam2::timeoutPlaneCam2 + -1;
      if (Process_DW_PlaneCam2::timeoutPlaneCam2 == 0) {
        Process_DW_PlaneCam2::timeoutPlaneCam2 = Process_DW_PlaneCam2::timeoutPlaneCam2 + -1;
        gbExitCam[7] = true;
        return false;
      }
    }
    else {
      iVar4 = 100;
      if (Process_DW_PlaneCam2::timeoutPlaneCam2 < 0x65) {
        iVar4 = Process_DW_PlaneCam2::timeoutPlaneCam2 + 1;
      }
    }
                    /* Begin: inline bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId,
                       CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
                       Unresolved local var: float len@[???] */
    Process_DW_PlaneCam2::timeoutPlaneCam2 = iVar4;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((gbExitCam[7] == false) &&
         (fVar11 = SQRT((local_a0.super_RwV3d.y - local_b0.super_RwV3d.y) *
                        (local_a0.super_RwV3d.y - local_b0.super_RwV3d.y) +
                        (local_a0.super_RwV3d.x - local_b0.super_RwV3d.x) *
                        (local_a0.super_RwV3d.x - local_b0.super_RwV3d.x) +
                        (local_a0.super_RwV3d.z - local_b0.super_RwV3d.z) *
                        (local_a0.super_RwV3d.z - local_b0.super_RwV3d.z)),
         gMovieCamMinDist[7] <= fVar11)) && (fVar11 <= gMovieCamMaxDist[7])) &&
       (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)) {
      Finalise_DW_CineyCams(this,&local_b0,&local_a0,0.0,70.0,local_a0.super_RwV3d.y,1.0);
      return true;
    }
  }
  gbExitCam[7] = true;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ae800` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5ae804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5ae804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ae808` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5ae808` | **CBRANCH** | `` | `(ram, 0x5ae880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ae80c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5ae80c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ae810` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000330, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5ae810` | **CAST** | `(unique, 0x10000330, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5ae814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5ae818` | **CBRANCH** | `` | `(ram, 0x5ae880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5ae81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ae820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ae824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ae828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffefc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ae82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ae830` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ae834` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ae838` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ae83c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ae840` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ae844` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ae848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ae85c` | **CALL** | `` | `(ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 24 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5ae85c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ae85c` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ae85c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ae85c` | **COPY** | `(unique, 0x1000031c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 53 | `0x5ae85c` | **CAST** | `(unique, 0x10000331, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 54 | `0x5ae85c` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x5ae86c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than-or-equal |
| 56 | `0x5ae870` | **CBRANCH** | `` | `(ram, 0x5ae888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5ae89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x985518, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 58 | `0x5ae8a4` | **CBRANCH** | `` | `(ram, 0x5ae8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5ae8c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 60 | `0x5ae8c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000341, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 61 | `0x5ae8c4` | **CAST** | `(unique, 0x10000341, 4)` | `(ram, 0x985c40, 4)` | Type cast without changing bit representation |
| 62 | `0x5ae8c8` | **CBRANCH** | `` | `(ram, 0x5ae9b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5ae900` | **COPY** | `(ram, 0x985518, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 64 | `0x5ae904` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5ae908` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985c68, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 66 | `0x5ae90c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5ae910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5ae914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5ae928` | **COPY** | `(ram, 0xcbba93, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x5ae92c` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 71 | `0x5ae934` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 72 | `0x5ae94c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 73 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5ae94c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(unique, 0x23d00, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5ae94c` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ae94c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ae94c` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x5ae950` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x5ae954` | **CBRANCH** | `` | `(ram, 0x5ae964, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5ae96c` | **COPY** | `(ram, 0xcbbbe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 105 | `0x5ae970` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 106 | `0x5ae970` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5ae970` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5ae970` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5ae970` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ae970` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5ae970` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5ae970` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5ae970` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5ae970` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5ae970` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5ae970` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5ae970` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5ae970` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5ae970` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5ae970` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5ae970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5ae970` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5ae970` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5ae974` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 135 | `0x5ae974` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x5ae974` | **CBRANCH** | `` | `(ram, 0x5ae984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5ae97c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(ram, 0xcbbbe8, 4)` | Floating-point negation (unary minus) |
| 138 | `0x5ae984` | **MULTIEQUAL** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5ae988` | **COPY** | `(ram, 0xcbbbec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 140 | `0x5ae98c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 141 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5ae98c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ae98c` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5ae98c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5ae990` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 170 | `0x5ae990` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x5ae990` | **CBRANCH** | `` | `(ram, 0x5ae9a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5ae998` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(ram, 0xcbbbec, 4)` | Floating-point negation (unary minus) |
| 173 | `0x5ae9a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 174 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5ae9a0` | **MULTIEQUAL** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5ae9a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5ae9a0` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5ae9a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5ae9a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 204 | `0x5ae9a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x5ae9a4` | **CBRANCH** | `` | `(ram, 0x5ae9b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5ae9b0` | **COPY** | `(ram, 0x985cc0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 207 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (ram, 0x985cc0, 4), (ram, 0x985cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5ae9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (ram, 0x985c68, 4), (ram, 0x985c68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (ram, 0x985c8c, 4), (ram, 0x985c8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (ram, 0x985cb0, 4), (ram, 0x985cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (ram, 0xcbba93, 1), (ram, 0xcbba93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5ae9b4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5ae9d4` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 236 | `0x5ae9dc` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x5ae9dc` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x5ae9dc` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 239 | `0x5ae9dc` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 240 | `0x5ae9dc` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 241 | `0x5ae9e4` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 242 | `0x5ae9e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 243 | `0x5ae9ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000031c, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 244 | `0x5ae9f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000034d, 4)` | P-code operation |
| 245 | `0x5ae9f0` | **CAST** | `(unique, 0x1000034d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 246 | `0x5ae9f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 247 | `0x5ae9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5ae9fc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 249 | `0x5aea00` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x5aea00` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x5aea00` | **PIECE** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4)` | Concatenate two values into a larger one |
| 252 | `0x5aea00` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 253 | `0x5aea00` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 254 | `0x5aea04` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000351, 8)` | Direct function call |
| 255 | `0x5aea04` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5aea04` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5aea04` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5aea04` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5aea04` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5aea04` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5aea04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5aea04` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5aea04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5aea04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5aea04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5aea04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5aea04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5aea04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5aea04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5aea04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5aea04` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5aea04` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5aea04` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5aea04` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5aea04` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5aea04` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5aea04` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5aea04` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5aea04` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5aea04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5aea04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5aea04` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5aea04` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x5aea08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5aea0c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000359, 8)` | Direct function call |
| 286 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5aea0c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5aea0c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5aea0c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5aea0c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5aea0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5aea0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5aea0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5aea0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5aea0c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5aea0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5aea0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5aea0c` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5aea0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5aea0c` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 315 | `0x5aea10` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x5aea10` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x5aea20` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x5aea20` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x5aea2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 320 | `0x5aea2c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 321 | `0x5aea30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 322 | `0x5aea34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe90, 4)` | Floating-point multiplication |
| 323 | `0x5aea38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe94, 4)` | Floating-point multiplication |
| 324 | `0x5aea3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe98, 4)` | Floating-point multiplication |
| 325 | `0x5aea48` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point multiplication |
| 326 | `0x5aea4c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (stack, 0xfffffffffffffea4, 4)` | Floating-point multiplication |
| 327 | `0x5aea50` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point multiplication |
| 328 | `0x5aea5c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xcbbbec, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 329 | `0x5aea60` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcbbbec, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 330 | `0x5aea64` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcbbbec, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 331 | `0x5aea74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x985cc0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 332 | `0x5aea78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x985cc0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 333 | `0x5aea7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x985cc0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 334 | `0x5aea80` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x10000361, 4)` | P-code operation |
| 335 | `0x5aea80` | **CAST** | `(unique, 0x10000361, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| 336 | `0x5aea84` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0x985c44, 4)` | P-code operation |
| 337 | `0x5aea88` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0x985c48, 4)` | P-code operation |
| 338 | `0x5aea8c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 339 | `0x5aea90` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 340 | `0x5aea98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 341 | `0x5aea98` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 342 | `0x5aeaa0` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 343 | `0x5aeaa0` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 344 | `0x5aeaa0` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 345 | `0x5aeaac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 346 | `0x5aeaac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x5aeab0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 348 | `0x5aeab0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x5aeab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 350 | `0x5aeab4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 351 | `0x5aeac0` | **PIECE** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4)` | Concatenate two values into a larger one |
| 352 | `0x5aeac0` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 353 | `0x5aeac0` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 354 | `0x5aeac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 355 | `0x5aeac4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x5aead0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point division |
| 357 | `0x5aead8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 358 | `0x5aeae8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x43b40000, 4)` | Floating-point multiplication |
| 359 | `0x5aeaec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 360 | `0x5aeaf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 361 | `0x5aeaf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x5aeaf8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 363 | `0x5aeafc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 364 | `0x5aeafc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 365 | `0x5aeb00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 366 | `0x5aeb00` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 367 | `0x5aeb04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 368 | `0x5aeb04` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x5aeb08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 370 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5aeb08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5aeb08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5000, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5aeb08` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5aeb08` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5060, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5aeb08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5aeb08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5aeb08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5aeb08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5aeb08` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5aeb08` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5aeb10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 396 | `0x5aeb14` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 397 | `0x5aeb18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 398 | `0x5aeb1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 399 | `0x5aeb1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 400 | `0x5aeb20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 401 | `0x5aeb20` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 402 | `0x5aeb24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 403 | `0x5aeb24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 404 | `0x5aeb3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5aeb40` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5aeb44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5aeb48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5aeb5c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 409 | `0x5aeb70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 410 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5aeb70` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5aeb70` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5aeb70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5aeb70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5aeb70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5aeb70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5aeb70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5aeb70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5aeb70` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5aeb70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5aeb70` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5aeb70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5aeb78` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 438 | `0x5aeb88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 439 | `0x5aeb88` | **CBRANCH** | `` | `(ram, 0x5aebb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x5aeb88` | **INT_AND** | `(unique, 0x1000018d, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x1, 1)` | Bitwise AND |
| 441 | `0x5aeb94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000023c, 8)` | Direct function call |
| 442 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5aeb94` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5aeb94` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5aeb94` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xcbbbf8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5aeb98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 471 | `0x5aeb98` | **CBRANCH** | `` | `(ram, 0x5aebb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 472 | `0x5aebac` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 473 | `0x5aebb0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000244, 8)` | Direct function call |
| 474 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5aebb0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5aebb0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5aebb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5aebb0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5aebb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5aebb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5aebb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5aebb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5aebb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5aebb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5aebb0` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5aebb0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5aebb0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(const, 0x0, 8), (const, 0xcbbbf8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (ram, 0x985cc0, 4), (ram, 0x985cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5aebb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (ram, 0x985c68, 4), (ram, 0x985c68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (ram, 0x985c8c, 4), (ram, 0x985c8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (ram, 0x985cb0, 4), (ram, 0x985cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (ram, 0xcbba93, 1), (ram, 0xcbba93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5aebb4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5aebbc` | **CBRANCH** | `` | `(ram, 0x5aebd0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 530 | `0x5aebc0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcbbbf0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 531 | `0x5aebc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbbbf0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 532 | `0x5aebc8` | **CBRANCH** | `` | `(ram, 0x5aebe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 533 | `0x5aebc8` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 534 | `0x5aebd8` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xcbbbf0, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 535 | `0x5aebd8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 536 | `0x5aebd8` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x1, 4)` | Integer addition |
| 537 | `0x5aebd8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 538 | `0x5aebd8` | **COPY** | `(unique, 0x10000324, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 539 | `0x5aebd8` | **COPY** | `(unique, 0x10000328, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 540 | `0x5aebe0` | **MULTIEQUAL** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000324, 4), (unique, 0x10000328...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5aebe0` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(unique, 0x1000032c, 4)` | Direct copy/assignment of a value |
| 542 | `0x5aebec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbba93, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 543 | `0x5aebec` | **CBRANCH** | `` | `(ram, 0x5aec80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 544 | `0x5aec0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 545 | `0x5aec10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 546 | `0x5aec10` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 547 | `0x5aec14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 548 | `0x5aec14` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 549 | `0x5aec1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 550 | `0x5aec1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 551 | `0x5aec24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 552 | `0x5aec28` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 553 | `0x5aec2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985c8c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 554 | `0x5aec30` | **CBRANCH** | `` | `(ram, 0x5aec80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 555 | `0x5aec44` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x985cb0, 4)` | Floating-point less-than-or-equal |
| 556 | `0x5aec44` | **CBRANCH** | `` | `(ram, 0x5aec80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 557 | `0x5aec54` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x10000365, 4)` | Unsigned integer less-than-or-equal (<=) |
| 558 | `0x5aec54` | **CBRANCH** | `` | `(ram, 0x5aec80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5aec54` | **CAST** | `(unique, 0x10000365, 4)` | `(ram, 0x985c48, 4)` | Type cast without changing bit representation |
| 560 | `0x5aec64` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5aec68` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5aec74` | **CALL** | `` | `(ram, 0x5c06ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 563 | `0x5aec74` | **INDIRECT** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5aec74` | **INDIRECT** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5aec74` | **INDIRECT** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5aec74` | **INDIRECT** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5aec74` | **INDIRECT** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5aec74` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5aec74` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5aec74` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5aec74` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5aec74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5aec74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5aec74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5aec74` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5aec74` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5aec74` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5aec74` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5aec74` | **INDIRECT** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5aec74` | **INDIRECT** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5aec74` | **INDIRECT** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5aec74` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5aec74` | **INDIRECT** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5aec74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5aec74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5aec74` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4), (ram, 0x985cc0, 4), (ram, 0x985cc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4), (ram, 0x985c68, 4), (ram, 0x985c68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4), (ram, 0x985c8c, 4), (ram, 0x985c8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4), (ram, 0x985cb0, 4), (ram, 0x985cb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5aec80` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5aec8c` | **COPY** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4)` | Direct copy/assignment of a value |
| 604 | `0x5aec8c` | **COPY** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4)` | Direct copy/assignment of a value |
| 605 | `0x5aec8c` | **COPY** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4)` | Direct copy/assignment of a value |
| 606 | `0x5aec8c` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4)` | Direct copy/assignment of a value |
| 607 | `0x5aec8c` | **COPY** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1)` | Direct copy/assignment of a value |
| 608 | `0x5aec8c` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 609 | `0x5aec8c` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 610 | `0x5aec8c` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 611 | `0x5aec8c` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 612 | `0x5aec8c` | **COPY** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4)` | Direct copy/assignment of a value |
| 613 | `0x5aec8c` | **COPY** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4)` | Direct copy/assignment of a value |
| 614 | `0x5aec8c` | **COPY** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4)` | Direct copy/assignment of a value |
| 615 | `0x5aec8c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 616 | `0x5aec8c` | **COPY** | `(ram, 0xcbba93, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 617 | `0x5aec8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 618 | `0x5aec8c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 619 | `0x5aec8c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 620 | `0x5aecb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 621 | `0x5aecb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 622 | `0x5aecb0` | **COPY** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4)` | Direct copy/assignment of a value |
| 623 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4)` | Direct copy/assignment of a value |
| 624 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4)` | Direct copy/assignment of a value |
| 625 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4)` | Direct copy/assignment of a value |
| 626 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1)` | Direct copy/assignment of a value |
| 627 | `0x5aecb0` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 628 | `0x5aecb0` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 629 | `0x5aecb0` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 630 | `0x5aecb0` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 631 | `0x5aecb0` | **COPY** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4)` | Direct copy/assignment of a value |
| 632 | `0x5aecb0` | **COPY** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4)` | Direct copy/assignment of a value |
| 633 | `0x5aecb0` | **COPY** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4)` | Direct copy/assignment of a value |
| 634 | `0x5aecb0` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 635 | `0x5aecb0` | **COPY** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1)` | Direct copy/assignment of a value |
| 636 | `0x5aecb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 637 | `0x5aecb0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 638 | `0x5aecb0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 639 | `0x5aecb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 640 | `0x5aecb0` | **COPY** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4)` | Direct copy/assignment of a value |
| 641 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4)` | Direct copy/assignment of a value |
| 642 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4)` | Direct copy/assignment of a value |
| 643 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4)` | Direct copy/assignment of a value |
| 644 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1)` | Direct copy/assignment of a value |
| 645 | `0x5aecb0` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 646 | `0x5aecb0` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 647 | `0x5aecb0` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 648 | `0x5aecb0` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 649 | `0x5aecb0` | **COPY** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4)` | Direct copy/assignment of a value |
| 650 | `0x5aecb0` | **COPY** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4)` | Direct copy/assignment of a value |
| 651 | `0x5aecb0` | **COPY** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4)` | Direct copy/assignment of a value |
| 652 | `0x5aecb0` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 653 | `0x5aecb0` | **COPY** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1)` | Direct copy/assignment of a value |
| 654 | `0x5aecb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 655 | `0x5aecb0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 656 | `0x5aecb0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 657 | `0x5aecb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 658 | `0x5aecb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 659 | `0x5aecb0` | **COPY** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4)` | Direct copy/assignment of a value |
| 660 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4)` | Direct copy/assignment of a value |
| 661 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4)` | Direct copy/assignment of a value |
| 662 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4)` | Direct copy/assignment of a value |
| 663 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1)` | Direct copy/assignment of a value |
| 664 | `0x5aecb0` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 665 | `0x5aecb0` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 666 | `0x5aecb0` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 667 | `0x5aecb0` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 668 | `0x5aecb0` | **COPY** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4)` | Direct copy/assignment of a value |
| 669 | `0x5aecb0` | **COPY** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4)` | Direct copy/assignment of a value |
| 670 | `0x5aecb0` | **COPY** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4)` | Direct copy/assignment of a value |
| 671 | `0x5aecb0` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 672 | `0x5aecb0` | **COPY** | `(ram, 0xcbba93, 1)` | `(ram, 0xcbba93, 1)` | Direct copy/assignment of a value |
| 673 | `0x5aecb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 674 | `0x5aecb0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 675 | `0x5aecb0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 676 | `0x5aecb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 677 | `0x5aecb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 678 | `0x5aecb0` | **COPY** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4)` | Direct copy/assignment of a value |
| 679 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4)` | Direct copy/assignment of a value |
| 680 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4)` | Direct copy/assignment of a value |
| 681 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(ram, 0xcbbbf0, 4)` | Direct copy/assignment of a value |
| 682 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1)` | Direct copy/assignment of a value |
| 683 | `0x5aecb0` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 684 | `0x5aecb0` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 685 | `0x5aecb0` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 686 | `0x5aecb0` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 687 | `0x5aecb0` | **COPY** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4)` | Direct copy/assignment of a value |
| 688 | `0x5aecb0` | **COPY** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4)` | Direct copy/assignment of a value |
| 689 | `0x5aecb0` | **COPY** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4)` | Direct copy/assignment of a value |
| 690 | `0x5aecb0` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 691 | `0x5aecb0` | **COPY** | `(ram, 0xcbba93, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 692 | `0x5aecb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 693 | `0x5aecb0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 694 | `0x5aecb0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 695 | `0x5aecb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 696 | `0x5aecb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 697 | `0x5aecb0` | **COPY** | `(ram, 0x985cc0, 4)` | `(ram, 0x985cc0, 4)` | Direct copy/assignment of a value |
| 698 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbe8, 4)` | `(ram, 0xcbbbe8, 4)` | Direct copy/assignment of a value |
| 699 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbec, 4)` | `(ram, 0xcbbbec, 4)` | Direct copy/assignment of a value |
| 700 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf0, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 701 | `0x5aecb0` | **COPY** | `(ram, 0xcbbbf8, 1)` | `(ram, 0xcbbbf8, 1)` | Direct copy/assignment of a value |
| 702 | `0x5aecb0` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 703 | `0x5aecb0` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 704 | `0x5aecb0` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 705 | `0x5aecb0` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 706 | `0x5aecb0` | **COPY** | `(ram, 0x985c68, 4)` | `(ram, 0x985c68, 4)` | Direct copy/assignment of a value |
| 707 | `0x5aecb0` | **COPY** | `(ram, 0x985c8c, 4)` | `(ram, 0x985c8c, 4)` | Direct copy/assignment of a value |
| 708 | `0x5aecb0` | **COPY** | `(ram, 0x985cb0, 4)` | `(ram, 0x985cb0, 4)` | Direct copy/assignment of a value |
| 709 | `0x5aecb0` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 710 | `0x5aecb0` | **COPY** | `(ram, 0xcbba93, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 711 | `0x5aecb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 712 | `0x5aecb0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 713 | `0x5aecb0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 714 | `0x5aecb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SQRT | Floating-point square root |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckValid | (register, 0x4008, 1) | ? | — | — | — | — |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3678 | 4650 | 972 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3678 | 3679 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3667 | 3679 | 12 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3672 | 3680 | 8 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3680 | 3681 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3681 | 3687 | 6 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3682 | 3687 | 5 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3683 | 3687 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3684 | 3687 | 3 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 3684 | 3684 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3638 | 4655 | 1017 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3638 | 3639 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3627 | 3639 | 12 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3632 | 3640 | 8 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3640 | 3641 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3641 | 3647 | 6 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3642 | 3647 | 5 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3643 | 3647 | 4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3644 | 3647 | 3 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 3644 | 3644 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3741 | 3741 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3741 | 3754 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3742 | 3743 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3743 | 3744 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3744 | 3745 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3745 | 3754 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3754 | 4654 | 900 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3707 | 3707 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3707 | 3720 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3708 | 3709 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3709 | 3710 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3710 | 3711 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3711 | 3720 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3720 | 4649 | 929 |
| local_b0 | (register, 0x5000, 4) | ? | — | 832 | 3869 | 3037 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3869 | 3875 | 6 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3870 | 3875 | 5 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3871 | 3875 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 987 | 3875 | 2888 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3872 | 3872 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3775 | 3775 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3775 | 3788 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3776 | 3777 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3777 | 3778 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3778 | 3779 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3779 | 3788 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3780 | 3788 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3780 | 3781 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 799 | 3781 | 2982 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3930 | 3930 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 353 | 3943 | 3590 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3931 | 3932 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3932 | 3933 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3933 | 3934 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3934 | 3943 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3935 | 3943 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3935 | 3936 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3936 | 3937 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 867 | 3937 | 3070 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3878 | 3878 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3878 | 3891 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3879 | 3880 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3880 | 3881 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3881 | 3882 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3882 | 3891 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3883 | 3891 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3883 | 3884 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 692 | 3885 | 3193 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3885 | 3886 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3886 | 3892 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3887 | 3892 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3888 | 3892 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 981 | 3892 | 2911 |
| fVar7 | (register, 0x5060, 4) | ? | — | 712 | 716 | 4 |
| fVar8 | (register, 0x5000, 4) | ? | — | 806 | 831 | 25 |
| fVar8 | (register, 0x5080, 4) | ? | — | 562 | 600 | 38 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 692 | 788 | 96 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 714 | 730 | 16 |
| fVar11 | (unique, 0x176400, 4) | ? | — | 715 | 716 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 563 | 578 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1014 | 3349 | 2335 |
| fVar11 | (register, 0x5100, 4) | ? | — | 496 | 563 | 67 |
| uVar1 | (unique, 0x1000031c, 4) | ? | — | 477 | 4675 | 4198 |
| bVar2 | (register, 0x4000, 1) | ? | — | 372 | 380 | 8 |
| bVar2 | (register, 0x4000, 1) | ? | — | 885 | 939 | 54 |
| uVar3 | (register, 0x4000, 4) | ? | — | 394 | 396 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 417 | 419 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 437 | 439 | 2 |
| iVar4 | (unique, 0x10000320, 4) | ? | — | 3485 | 4663 | 1178 |
| iVar4 | (unique, 0x10000324, 4) | ? | — | 3485 | 4664 | 1179 |
| iVar4 | (unique, 0x10000328, 4) | ? | — | 3485 | 4665 | 1180 |
| iVar4 | (unique, 0x1000032c, 4) | ? | — | 3485 | 4666 | 1181 |
| iVar4 | (register, 0x4000, 4) | ? | — | 914 | 915 | 1 |
| fVar5 | (register, 0x5020, 4) | ? | — | 649 | 4661 | 4012 |
| fVar6 | (register, 0x5040, 4) | ? | — | 654 | 4660 | 4006 |
| this | (register, 0x4000, 8) | ? | — | 139 | 4459 | 4320 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckValid | bool | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x5aebb4 | INDIRECT@0x5aec74 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x5aebb4 | INDIRECT@0x5aec74 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ae9b4 | SUBPIECE@0x5aea00, SUBPIECE@0x5aea00 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5ae9b4 | SUBPIECE@0x5ae9dc, SUBPIECE@0x5ae9dc |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5aebb4 | FLOAT_SUB@0x5aec10, INDIRECT@0x5aec74 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5ae9b4 | INDIRECT@0x5aea04 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5ae9b4 | INDIRECT@0x5aea04 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5ae9b4 | INDIRECT@0x5aea04 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5aebb4 | FLOAT_SUB@0x5aec0c |
| iVar4 | (unique, 0x1000032c, 4) | 0x5aebe0 | COPY@0x5aebe0 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 222

## Decompiler AST

Nodes: 1459 | Edges: 1458

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ae7cc | — |
| block_1 | BlockNode | B1 | 0x5ae80c | — |
| block_2 | BlockNode | B2 | 0x5ae880 | — |
| block_3 | BlockNode | B3 | 0x5ae81c | — |
| block_4 | BlockNode | B4 | 0x5ae888 | — |
| block_5 | BlockNode | B5 | 0x5ae8a8 | — |
| block_6 | BlockNode | B6 | 0x5ae8cc | — |
| block_7 | BlockNode | B7 | 0x5ae958 | — |
| block_8 | BlockNode | B8 | 0x5ae964 | — |
| block_9 | BlockNode | B9 | 0x5ae978 | — |
| block_10 | BlockNode | B10 | 0x5ae984 | — |
| block_11 | BlockNode | B11 | 0x5ae994 | — |
| block_12 | BlockNode | B12 | 0x5ae9a0 | — |
| block_13 | BlockNode | B13 | 0x5ae9a8 | — |
| block_14 | BlockNode | B14 | 0x5ae9b4 | — |
| block_15 | BlockNode | B15 | 0x5aeb8c | — |
| block_16 | BlockNode | B16 | 0x5aeb9c | — |
| block_17 | BlockNode | B17 | 0x5aebb4 | — |
| block_18 | BlockNode | B18 | 0x5aebd0 | — |
| block_19 | BlockNode | B19 | 0x5aebd8 | — |
| block_20 | BlockNode | B20 | 0x5aebc0 | — |
| block_21 | BlockNode | B21 | 0x5aec80 | — |
| block_22 | BlockNode | B22 | 0x5aebe0 | — |
| block_23 | BlockNode | B23 | 0x5aebf0 | — |
| block_24 | BlockNode | B24 | 0x5aec34 | — |
| block_25 | BlockNode | B25 | 0x5aec48 | — |
| block_26 | BlockNode | B26 | 0x5aec58 | — |
| block_27 | BlockNode | B27 | 0x5aec80 | — |
| stmt_0 | StmtNode | assignment | 0x5ae800 | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5ae804 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ae804 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ae808 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ae808 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ae880, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5ae80c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ae80c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ae810 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000330, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ae810 | 8 |
| expr_17 | ExprNode | (unique, 0x10000330, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ae814 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5ae818 | 10 |
| expr_21 | ExprNode | None (ram, 0x5ae880, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ae81c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ae820 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ae824 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ae828 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ae82c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ae830 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ae834 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ae838 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ae83c | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ae840 | 20 |
| expr_41 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ae844 | 21 |
| expr_43 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ae848 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5ae85c | 23 |
| expr_47 | ExprNode | None (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x5ae85c | 24 |
| expr_49 | ExprNode | (ram, 0x985cc0, 4) (ram, 0x985cc0, 4), (const, 0x8b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ae85c | 25 |
| expr_51 | ExprNode | (ram, 0xcbbbe8, 4) (ram, 0xcbbbe8, 4), (const, 0x8b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ae85c | 26 |
| expr_53 | ExprNode | (ram, 0xcbbbec, 4) (ram, 0xcbbbec, 4), (const, 0x8b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ae85c | 27 |
| expr_55 | ExprNode | (ram, 0xcbbbf0, 4) (ram, 0xcbbbf0, 4), (const, 0x8b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ae85c | 28 |
| expr_57 | ExprNode | (ram, 0xcbbbf8, 1) (ram, 0xcbbbf8, 1), (const, 0x8b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ae85c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ae85c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ae85c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ae85c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ae85c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ae85c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ae85c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ae85c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ae85c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ae85c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ae85c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ae85c | 40 |
| expr_81 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ae85c | 41 |
| expr_83 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x8b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ae85c | 42 |
| expr_85 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ae85c | 43 |
| expr_87 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ae85c | 44 |
| expr_89 | ExprNode | (ram, 0x985c68, 4) (ram, 0x985c68, 4), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ae85c | 45 |
| expr_91 | ExprNode | (ram, 0x985c8c, 4) (ram, 0x985c8c, 4), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ae85c | 46 |
| expr_93 | ExprNode | (ram, 0x985cb0, 4) (ram, 0x985cb0, 4), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ae85c | 47 |
| expr_95 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ae85c | 48 |
| expr_97 | ExprNode | (ram, 0xcbba93, 1) (ram, 0xcbba93, 1), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ae85c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ae85c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ae85c | 51 |
| expr_103 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ae85c | 52 |
| expr_105 | ExprNode | (unique, 0x1000031c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ae85c | 53 |
| expr_107 | ExprNode | (unique, 0x10000331, 8) (register, 0x4030, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ae85c | 54 |
| expr_109 | ExprNode | (unique, 0x10000339, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ae86c | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5ae870 | 56 |
| expr_113 | ExprNode | None (ram, 0x5ae888, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ae89c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0x985518, 4), (const, 0x3f, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5ae8a4 | 58 |
| expr_117 | ExprNode | None (ram, 0x5ae8cc, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ae8c0 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc590, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ae8c4 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x10000341, 4), (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ae8c4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000341, 4) (ram, 0x985c40, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5ae8c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x5ae9b4, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ae900 | 63 |
| expr_127 | ExprNode | (ram, 0x985518, 4) (const, 0x3f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ae904 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ae908 | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985c68, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ae90c | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ae910 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ae914 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ae928 | 69 |
| expr_139 | ExprNode | (ram, 0xcbba93, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ae92c | 70 |
| expr_141 | ExprNode | (ram, 0x985c44, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ae934 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcaf8, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_144 | StmtNode | call | 0x5ae94c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x5ae94c | 73 |
| expr_147 | ExprNode | (ram, 0x985cc0, 4) (ram, 0x985cc0, 4), (const, 0x174, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ae94c | 74 |
| expr_149 | ExprNode | (ram, 0xcbbbe8, 4) (ram, 0xcbbbe8, 4), (const, 0x174, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ae94c | 75 |
| expr_151 | ExprNode | (ram, 0xcbbbec, 4) (ram, 0xcbbbec, 4), (const, 0x174, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ae94c | 76 |
| expr_153 | ExprNode | (ram, 0xcbbbf0, 4) (ram, 0xcbbbf0, 4), (const, 0x174, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ae94c | 77 |
| expr_155 | ExprNode | (ram, 0xcbbbf8, 1) (ram, 0xcbbbf8, 1), (const, 0x174, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ae94c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x174, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ae94c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x174, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ae94c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x174, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ae94c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x174, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ae94c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x174, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ae94c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x174, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ae94c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x174, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ae94c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x174, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ae94c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x174, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ae94c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x174, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ae94c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x174, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ae94c | 89 |
| expr_179 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x174, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ae94c | 90 |
| expr_181 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x174, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ae94c | 91 |
| expr_183 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x174, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ae94c | 92 |
| expr_185 | ExprNode | (ram, 0x985c48, 4) (unique, 0x23d00, 4), (const, 0x174, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ae94c | 93 |
| expr_187 | ExprNode | (ram, 0x985c68, 4) (ram, 0x985c68, 4), (const, 0x174, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ae94c | 94 |
| expr_189 | ExprNode | (ram, 0x985c8c, 4) (ram, 0x985c8c, 4), (const, 0x174, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ae94c | 95 |
| expr_191 | ExprNode | (ram, 0x985cb0, 4) (ram, 0x985cb0, 4), (const, 0x174, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ae94c | 96 |
| expr_193 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x174, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ae94c | 97 |
| expr_195 | ExprNode | (ram, 0xcbba93, 1) (ram, 0xcbba93, 1), (const, 0x174, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ae94c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x174, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ae94c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x174, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ae94c | 100 |
| expr_201 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x174, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ae94c | 101 |
| expr_203 | ExprNode | (unique, 0x10000345, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ae950 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x5ae954 | 103 |
| expr_207 | ExprNode | None (ram, 0x5ae964, 1), (register, 0x4000, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ae96c | 104 |
| expr_209 | ExprNode | (ram, 0xcbbbe8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_210 | StmtNode | call | 0x5ae970 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ae970 | 106 |
| expr_213 | ExprNode | (ram, 0x985cc0, 4) (ram, 0x985cc0, 4), (const, 0x18a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ae970 | 107 |
| expr_215 | ExprNode | (ram, 0xcbbbe8, 4) (ram, 0xcbbbe8, 4), (const, 0x18a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ae970 | 108 |
| expr_217 | ExprNode | (ram, 0xcbbbec, 4) (ram, 0xcbbbec, 4), (const, 0x18a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ae970 | 109 |
| expr_219 | ExprNode | (ram, 0xcbbbf0, 4) (ram, 0xcbbbf0, 4), (const, 0x18a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ae970 | 110 |
| expr_221 | ExprNode | (ram, 0xcbbbf8, 1) (ram, 0xcbbbf8, 1), (const, 0x18a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ae970 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x18a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ae970 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x18a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ae970 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x18a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ae970 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x18a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ae970 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x18a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ae970 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x18a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ae970 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x18a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ae970 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x18a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ae970 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x18a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ae970 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x18a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ae970 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ae970 | 122 |
| expr_245 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x18a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ae970 | 123 |
| expr_247 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x18a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ae970 | 124 |
| expr_249 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x18a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ae970 | 125 |
| expr_251 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x18a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ae970 | 126 |
| expr_253 | ExprNode | (ram, 0x985c68, 4) (ram, 0x985c68, 4), (const, 0x18a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ae970 | 127 |
| expr_255 | ExprNode | (ram, 0x985c8c, 4) (ram, 0x985c8c, 4), (const, 0x18a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ae970 | 128 |
| expr_257 | ExprNode | (ram, 0x985cb0, 4) (ram, 0x985cb0, 4), (const, 0x18a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ae970 | 129 |
| expr_259 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x18a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ae970 | 130 |
| expr_261 | ExprNode | (ram, 0xcbba93, 1) (ram, 0xcbba93, 1), (const, 0x18a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ae970 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ae970 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x18a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ae970 | 133 |
| expr_267 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x18a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ae974 | 134 |
| expr_269 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ae974 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5ae974 | 136 |
| expr_273 | ExprNode | None (ram, 0x5ae984, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ae97c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (ram, 0xcbbbe8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ae984 | 138 |
| expr_277 | ExprNode | (ram, 0xcbbbe8, 4) (ram, 0xcbbbe8, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ae988 | 139 |
| expr_279 | ExprNode | (ram, 0xcbbbec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_280 | StmtNode | call | 0x5ae98c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ae98c | 141 |
| expr_283 | ExprNode | (ram, 0x985cc0, 4) (ram, 0x985cc0, 4), (const, 0x1a1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ae98c | 142 |
| expr_285 | ExprNode | (ram, 0xcbbbe8, 4) (ram, 0xcbbbe8, 4), (const, 0x1a1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ae98c | 143 |
| expr_287 | ExprNode | (ram, 0xcbbbec, 4) (ram, 0xcbbbec, 4), (const, 0x1a1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ae98c | 144 |
| expr_289 | ExprNode | (ram, 0xcbbbf0, 4) (ram, 0xcbbbf0, 4), (const, 0x1a1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ae98c | 145 |
| expr_291 | ExprNode | (ram, 0xcbbbf8, 1) (ram, 0xcbbbf8, 1), (const, 0x1a1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ae98c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1a1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ae98c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1a1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ae98c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1a1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ae98c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1a1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ae98c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1a1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ae98c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1a1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ae98c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1a1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ae98c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ae98c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ae98c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ae98c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1a1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ae98c | 157 |
| expr_315 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x1a1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ae98c | 158 |
| expr_317 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x1a1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ae98c | 159 |
| expr_319 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x1a1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ae98c | 160 |
| expr_321 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x1a1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ae98c | 161 |
| expr_323 | ExprNode | (ram, 0x985c68, 4) (ram, 0x985c68, 4), (const, 0x1a1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ae98c | 162 |
| expr_325 | ExprNode | (ram, 0x985c8c, 4) (ram, 0x985c8c, 4), (const, 0x1a1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ae98c | 163 |
| expr_327 | ExprNode | (ram, 0x985cb0, 4) (ram, 0x985cb0, 4), (const, 0x1a1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ae98c | 164 |
| expr_329 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x1a1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ae98c | 165 |
| expr_331 | ExprNode | (ram, 0xcbba93, 1) (ram, 0xcbba93, 1), (const, 0x1a1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ae98c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ae98c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1a1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ae98c | 168 |
| expr_337 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x1a1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ae990 | 169 |
| expr_339 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ae990 | 170 |
| expr_341 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5ae990 | 171 |
| expr_343 | ExprNode | None (ram, 0x5ae9a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ae998 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (ram, 0xcbbbec, 4) | — | — |
| stmt_346 | StmtNode | call | 0x5ae9a0 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ae9a0 | 174 |
| expr_349 | ExprNode | (ram, 0x985cc0, 4) (ram, 0x985cc0, 4), (const, 0x1b5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ae9a0 | 175 |
| expr_351 | ExprNode | (ram, 0xcbbbe8, 4) (ram, 0xcbbbe8, 4), (const, 0x1b5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ae9a0 | 176 |
| expr_353 | ExprNode | (ram, 0xcbbbec, 4) (ram, 0xcbbbec, 4), (const, 0x1b5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ae9a0 | 177 |
| expr_355 | ExprNode | (ram, 0xcbbbec, 4) (ram, 0xcbbbec, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ae9a0 | 178 |
| expr_357 | ExprNode | (ram, 0xcbbbf0, 4) (ram, 0xcbbbf0, 4), (const, 0x1b5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ae9a0 | 179 |
| expr_359 | ExprNode | (ram, 0xcbbbf8, 1) (ram, 0xcbbbf8, 1), (const, 0x1b5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ae9a0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1b5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ae9a0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1b5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ae9a0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1b5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ae9a0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ae9a0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1b5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ae9a0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1b5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ae9a0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1b5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ae9a0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ae9a0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ae9a0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ae9a0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1b5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ae9a0 | 191 |
| expr_383 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x1b5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ae9a0 | 192 |
| expr_385 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x1b5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ae9a0 | 193 |
| expr_387 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x1b5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ae9a0 | 194 |
| expr_389 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x1b5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ae9a0 | 195 |
| expr_391 | ExprNode | (ram, 0x985c68, 4) (ram, 0x985c68, 4), (const, 0x1b5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ae9a0 | 196 |
| expr_393 | ExprNode | (ram, 0x985c8c, 4) (ram, 0x985c8c, 4), (const, 0x1b5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ae9a0 | 197 |
| expr_395 | ExprNode | (ram, 0x985cb0, 4) (ram, 0x985cb0, 4), (const, 0x1b5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ae9a0 | 198 |
| expr_397 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x1b5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5ae9a0 | 199 |
| expr_399 | ExprNode | (ram, 0xcbba93, 1) (ram, 0xcbba93, 1), (const, 0x1b5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ae9a0 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ae9a0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1b5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ae9a0 | 202 |
| expr_405 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x1b5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5ae9a4 | 203 |
| expr_407 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ae9a4 | 204 |
| expr_409 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5ae9a4 | 205 |
| expr_411 | ExprNode | None (ram, 0x5ae9b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ae9b0 | 206 |
| expr_413 | ExprNode | (ram, 0x985cc0, 4) (const, 0xbf800000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ae9b4 | 207 |
| expr_415 | ExprNode | (ram, 0x985cc0, 4) (ram, 0x985cc0, 4), (ram, 0x985cc0, 4), (ram, 0x985cc0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5ae9b4 | 208 |
| expr_417 | ExprNode | (ram, 0xcbbbe8, 4) (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ae9b4 | 209 |
| expr_419 | ExprNode | (ram, 0xcbbbec, 4) (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5ae9b4 | 210 |
| expr_421 | ExprNode | (ram, 0xcbbbf0, 4) (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5ae9b4 | 211 |
| expr_423 | ExprNode | (ram, 0xcbbbf8, 1) (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ae9b4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x5ae9b4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x5ae9b4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x5ae9b4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x5ae9b4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x5ae9b4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x5ae9b4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x5ae9b4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x5ae9b4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x5ae9b4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x5ae9b4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x5ae9b4 | 223 |
| expr_447 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5ae9b4 | 224 |
| expr_449 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5ae9b4 | 225 |
| expr_451 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5ae9b4 | 226 |
| expr_453 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5ae9b4 | 227 |
| expr_455 | ExprNode | (ram, 0x985c68, 4) (ram, 0x985c68, 4), (ram, 0x985c68, 4), (ram, 0x985c68, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5ae9b4 | 228 |
| expr_457 | ExprNode | (ram, 0x985c8c, 4) (ram, 0x985c8c, 4), (ram, 0x985c8c, 4), (ram, 0x985c8c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5ae9b4 | 229 |
| expr_459 | ExprNode | (ram, 0x985cb0, 4) (ram, 0x985cb0, 4), (ram, 0x985cb0, 4), (ram, 0x985cb0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5ae9b4 | 230 |
| expr_461 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x5ae9b4 | 231 |
| expr_463 | ExprNode | (ram, 0xcbba93, 1) (ram, 0xcbba93, 1), (ram, 0xcbba93, 1), (ram, 0xcbba93, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x5ae9b4 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5ae9b4 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5ae9b4 | 234 |
| expr_469 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5ae9d4 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ae800 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5ae804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5ae804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5ae808 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ae808 | if ((unique, 0x31600, 1)) goto (ram, 0x5ae880, 1) |  | (ram, 0x5ae880, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5ae80c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5ae80c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5ae810 | (unique, 0x24300, 1) = int_and((unique, 0x10000330, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000330, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5ae810 | (unique, 0x10000330, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000330, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5ae814 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5ae818 | if ((register, 0x108, 1)) goto (ram, 0x5ae880, 1) |  | (ram, 0x5ae880, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5ae81c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 12 | 0x5ae820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 13 | 0x5ae824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 14 | 0x5ae828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffefc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | inferred |
| 15 | 0x5ae82c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 16 | 0x5ae830 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 17 | 0x5ae834 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 18 | 0x5ae838 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 19 | 0x5ae83c | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 20 | 0x5ae840 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 21 | 0x5ae844 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 22 | 0x5ae848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 23 | 0x5ae85c | (ram, 0x5c02e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (unique, 0x10000331, 8), (unique, 0x10000339, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 24 | 0x5ae85c | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x8b, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x8b, 4) | inferred |
| 25 | 0x5ae85c | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x8b, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x8b, 4) | inferred |
| 26 | 0x5ae85c | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x8b, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x8b, 4) | inferred |
| 27 | 0x5ae85c | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x8b, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x8b, 4) | inferred |
| 28 | 0x5ae85c | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x8b, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x8b, 4) | inferred |
| 29 | 0x5ae85c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8b, 4) | inferred |
| 30 | 0x5ae85c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8b, 4) | inferred |
| 31 | 0x5ae85c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8b, 4) | inferred |
| 32 | 0x5ae85c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8b, 4) | inferred |
| 33 | 0x5ae85c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | inferred |
| 34 | 0x5ae85c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8b, 4) | inferred |
| 35 | 0x5ae85c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | inferred |
| 36 | 0x5ae85c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | inferred |
| 37 | 0x5ae85c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | inferred |
| 38 | 0x5ae85c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | inferred |
| 39 | 0x5ae85c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8b, 4) | inferred |
| 40 | 0x5ae85c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x8b, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x8b, 4) | inferred |
| 41 | 0x5ae85c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x8b, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x8b, 4) | inferred |
| 42 | 0x5ae85c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x8b, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x8b, 4) | inferred |
| 43 | 0x5ae85c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x8b, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x8b, 4) | inferred |
| 44 | 0x5ae85c | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x8b, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x8b, 4) | inferred |
| 45 | 0x5ae85c | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x8b, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x8b, 4) | inferred |
| 46 | 0x5ae85c | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x8b, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x8b, 4) | inferred |
| 47 | 0x5ae85c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x8b, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x8b, 4) | inferred |
| 48 | 0x5ae85c | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x8b, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x8b, 4) | inferred |
| 49 | 0x5ae85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x5ae85c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8b, 4) | inferred |
| 51 | 0x5ae85c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8b, 4) | inferred |
| 52 | 0x5ae85c | (unique, 0x1000031c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000031c, 4) | (ram, 0xcdc558, 4) | inferred |
| 53 | 0x5ae85c | (unique, 0x10000331, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000331, 8) | (register, 0x4030, 8) | inferred |
| 54 | 0x5ae85c | (unique, 0x10000339, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000339, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x5ae86c | (register, 0x100, 1) = float_lessequal((const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x100, 1) | (const, 0x42a00000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 56 | 0x5ae870 | if ((register, 0x100, 1)) goto (ram, 0x5ae888, 1) |  | (ram, 0x5ae888, 1), (register, 0x100, 1) | inferred |
| 57 | 0x5ae89c | (register, 0x108, 1) = int_notequal((ram, 0x985518, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (ram, 0x985518, 4), (const, 0x3f, 4) | inferred |
| 58 | 0x5ae8a4 | if ((register, 0x108, 1)) goto (ram, 0x5ae8cc, 1) |  | (ram, 0x5ae8cc, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5ae8c0 | (unique, 0x78c00, 4) = (ram, 0xcdc590, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 60 | 0x5ae8c4 | (register, 0x105, 1) = int_less((unique, 0x10000341, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x10000341, 4), (unique, 0x78c00, 4) | inferred |
| 61 | 0x5ae8c4 | (unique, 0x10000341, 4) = cast((ram, 0x985c40, 4)) | (unique, 0x10000341, 4) | (ram, 0x985c40, 4) | inferred |
| 62 | 0x5ae8c8 | if ((register, 0x105, 1)) goto (ram, 0x5ae9b4, 1) |  | (ram, 0x5ae9b4, 1), (register, 0x105, 1) | inferred |
| 63 | 0x5ae900 | (ram, 0x985518, 4) = copy((const, 0x3f, 4)) | (ram, 0x985518, 4) | (const, 0x3f, 4) | inferred |
| 64 | 0x5ae904 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 65 | 0x5ae908 | (unique, 0x23d00, 4) = (ram, 0x985c68, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (ram, 0x985c68, 4), (ram, 0xcdc558, 4) | exact |
| 66 | 0x5ae90c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 67 | 0x5ae910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 68 | 0x5ae914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 69 | 0x5ae928 | (ram, 0xcbba93, 1) = copy((const, 0x0, 1)) | (ram, 0xcbba93, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x5ae92c | (ram, 0x985c44, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0x985c44, 4) | (ram, 0xcdc558, 4) | inferred |
| 71 | 0x5ae934 | (ram, 0xcdcaf8, 8) = copy((stack, 0xffffffffffffff78, 8)) | (ram, 0xcdcaf8, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 72 | 0x5ae94c | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x10000345, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 73 | 0x5ae94c | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x174, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x174, 4) | inferred |
| 74 | 0x5ae94c | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x174, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x174, 4) | inferred |
| 75 | 0x5ae94c | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x174, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x174, 4) | inferred |
| 76 | 0x5ae94c | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x174, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x174, 4) | inferred |
| 77 | 0x5ae94c | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x174, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x174, 4) | inferred |
| 78 | 0x5ae94c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x174, 4) | inferred |
| 79 | 0x5ae94c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x174, 4) | inferred |
| 80 | 0x5ae94c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x174, 4) | inferred |
| 81 | 0x5ae94c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x174, 4) | inferred |
| 82 | 0x5ae94c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x174, 4) | inferred |
| 83 | 0x5ae94c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x174, 4) | inferred |
| 84 | 0x5ae94c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x174, 4) | inferred |
| 85 | 0x5ae94c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x174, 4) | inferred |
| 86 | 0x5ae94c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x174, 4) | inferred |
| 87 | 0x5ae94c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x174, 4) | inferred |
| 88 | 0x5ae94c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x174, 4) | inferred |
| 89 | 0x5ae94c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x174, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x174, 4) | inferred |
| 90 | 0x5ae94c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x174, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x174, 4) | inferred |
| 91 | 0x5ae94c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x174, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x174, 4) | inferred |
| 92 | 0x5ae94c | (ram, 0x985c48, 4) = indirect((unique, 0x23d00, 4), (const, 0x174, 4)) | (ram, 0x985c48, 4) | (unique, 0x23d00, 4), (const, 0x174, 4) | inferred |
| 93 | 0x5ae94c | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x174, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x174, 4) | inferred |
| 94 | 0x5ae94c | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x174, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x174, 4) | inferred |
| 95 | 0x5ae94c | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x174, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x174, 4) | inferred |
| 96 | 0x5ae94c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x174, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x174, 4) | inferred |
| 97 | 0x5ae94c | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x174, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x174, 4) | inferred |
| 98 | 0x5ae94c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 99 | 0x5ae94c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x174, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x174, 4) | inferred |
| 100 | 0x5ae94c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x174, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x174, 4) | inferred |
| 101 | 0x5ae94c | (unique, 0x10000345, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000345, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x5ae950 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x5ae954 | if ((register, 0x4000, 1)) goto (ram, 0x5ae964, 1) |  | (ram, 0x5ae964, 1), (register, 0x4000, 1) | inferred |
| 104 | 0x5ae96c | (ram, 0xcbbbe8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcbbbe8, 4) | (const, 0x3f800000, 4) | inferred |
| 105 | 0x5ae970 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 106 | 0x5ae970 | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x18a, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x18a, 4) | inferred |
| 107 | 0x5ae970 | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x18a, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x18a, 4) | inferred |
| 108 | 0x5ae970 | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x18a, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x18a, 4) | inferred |
| 109 | 0x5ae970 | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x18a, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x18a, 4) | inferred |
| 110 | 0x5ae970 | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x18a, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x18a, 4) | inferred |
| 111 | 0x5ae970 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x18a, 4) | inferred |
| 112 | 0x5ae970 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x18a, 4) | inferred |
| 113 | 0x5ae970 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x18a, 4) | inferred |
| 114 | 0x5ae970 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x18a, 4) | inferred |
| 115 | 0x5ae970 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x18a, 4) | inferred |
| 116 | 0x5ae970 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x18a, 4) | inferred |
| 117 | 0x5ae970 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18a, 4) | inferred |
| 118 | 0x5ae970 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x18a, 4) | inferred |
| 119 | 0x5ae970 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x18a, 4) | inferred |
| 120 | 0x5ae970 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18a, 4) | inferred |
| 121 | 0x5ae970 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | inferred |
| 122 | 0x5ae970 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x18a, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x18a, 4) | inferred |
| 123 | 0x5ae970 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x18a, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x18a, 4) | inferred |
| 124 | 0x5ae970 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x18a, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x18a, 4) | inferred |
| 125 | 0x5ae970 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x18a, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x18a, 4) | inferred |
| 126 | 0x5ae970 | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x18a, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x18a, 4) | inferred |
| 127 | 0x5ae970 | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x18a, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x18a, 4) | inferred |
| 128 | 0x5ae970 | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x18a, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x18a, 4) | inferred |
| 129 | 0x5ae970 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x18a, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x18a, 4) | inferred |
| 130 | 0x5ae970 | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x18a, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x18a, 4) | inferred |
| 131 | 0x5ae970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 132 | 0x5ae970 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18a, 4) | inferred |
| 133 | 0x5ae970 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x18a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x18a, 4) | inferred |
| 134 | 0x5ae974 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 135 | 0x5ae974 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x5ae974 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ae984, 1) |  | (ram, 0x5ae984, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x5ae97c | (register, 0x5000, 4) = float_neg((ram, 0xcbbbe8, 4)) | (register, 0x5000, 4) | (ram, 0xcbbbe8, 4) | inferred |
| 138 | 0x5ae984 | (ram, 0xcbbbe8, 4) = phi((ram, 0xcbbbe8, 4), (register, 0x5000, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x5ae988 | (ram, 0xcbbbec, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcbbbec, 4) | (const, 0x3f800000, 4) | inferred |
| 140 | 0x5ae98c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 141 | 0x5ae98c | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x1a1, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x1a1, 4) | inferred |
| 142 | 0x5ae98c | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x1a1, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x1a1, 4) | inferred |
| 143 | 0x5ae98c | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x1a1, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x1a1, 4) | inferred |
| 144 | 0x5ae98c | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x1a1, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x1a1, 4) | inferred |
| 145 | 0x5ae98c | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x1a1, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x1a1, 4) | inferred |
| 146 | 0x5ae98c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1a1, 4) | inferred |
| 147 | 0x5ae98c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a1, 4) | inferred |
| 148 | 0x5ae98c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1a1, 4) | inferred |
| 149 | 0x5ae98c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a1, 4) | inferred |
| 150 | 0x5ae98c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a1, 4) | inferred |
| 151 | 0x5ae98c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1a1, 4) | inferred |
| 152 | 0x5ae98c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a1, 4) | inferred |
| 153 | 0x5ae98c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4) | inferred |
| 154 | 0x5ae98c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4) | inferred |
| 155 | 0x5ae98c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a1, 4) | inferred |
| 156 | 0x5ae98c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a1, 4) | inferred |
| 157 | 0x5ae98c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x1a1, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x1a1, 4) | inferred |
| 158 | 0x5ae98c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x1a1, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x1a1, 4) | inferred |
| 159 | 0x5ae98c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x1a1, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x1a1, 4) | inferred |
| 160 | 0x5ae98c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x1a1, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x1a1, 4) | inferred |
| 161 | 0x5ae98c | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x1a1, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x1a1, 4) | inferred |
| 162 | 0x5ae98c | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x1a1, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x1a1, 4) | inferred |
| 163 | 0x5ae98c | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x1a1, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x1a1, 4) | inferred |
| 164 | 0x5ae98c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1a1, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1a1, 4) | inferred |
| 165 | 0x5ae98c | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x1a1, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x1a1, 4) | inferred |
| 166 | 0x5ae98c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 167 | 0x5ae98c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a1, 4) | inferred |
| 168 | 0x5ae98c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1a1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1a1, 4) | inferred |
| 169 | 0x5ae990 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 170 | 0x5ae990 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 171 | 0x5ae990 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ae9a0, 1) |  | (ram, 0x5ae9a0, 1), (unique, 0x30c00, 1) | inferred |
| 172 | 0x5ae998 | (register, 0x5000, 4) = float_neg((ram, 0xcbbbec, 4)) | (register, 0x5000, 4) | (ram, 0xcbbbec, 4) | inferred |
| 173 | 0x5ae9a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 174 | 0x5ae9a0 | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x1b5, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x1b5, 4) | inferred |
| 175 | 0x5ae9a0 | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x1b5, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x1b5, 4) | inferred |
| 176 | 0x5ae9a0 | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x1b5, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x1b5, 4) | inferred |
| 177 | 0x5ae9a0 | (ram, 0xcbbbec, 4) = phi((ram, 0xcbbbec, 4), (register, 0x5000, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x5ae9a0 | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x1b5, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x1b5, 4) | inferred |
| 179 | 0x5ae9a0 | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x1b5, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x1b5, 4) | inferred |
| 180 | 0x5ae9a0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1b5, 4) | inferred |
| 181 | 0x5ae9a0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b5, 4) | inferred |
| 182 | 0x5ae9a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1b5, 4) | inferred |
| 183 | 0x5ae9a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b5, 4) | inferred |
| 184 | 0x5ae9a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b5, 4) | inferred |
| 185 | 0x5ae9a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1b5, 4) | inferred |
| 186 | 0x5ae9a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b5, 4) | inferred |
| 187 | 0x5ae9a0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4) | inferred |
| 188 | 0x5ae9a0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4) | inferred |
| 189 | 0x5ae9a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4) | inferred |
| 190 | 0x5ae9a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1b5, 4) | inferred |
| 191 | 0x5ae9a0 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x1b5, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x1b5, 4) | inferred |
| 192 | 0x5ae9a0 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x1b5, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x1b5, 4) | inferred |
| 193 | 0x5ae9a0 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x1b5, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x1b5, 4) | inferred |
| 194 | 0x5ae9a0 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x1b5, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x1b5, 4) | inferred |
| 195 | 0x5ae9a0 | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x1b5, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x1b5, 4) | inferred |
| 196 | 0x5ae9a0 | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x1b5, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x1b5, 4) | inferred |
| 197 | 0x5ae9a0 | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x1b5, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x1b5, 4) | inferred |
| 198 | 0x5ae9a0 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1b5, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1b5, 4) | inferred |
| 199 | 0x5ae9a0 | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x1b5, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x1b5, 4) | inferred |
| 200 | 0x5ae9a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b5, 4) | inferred |
| 201 | 0x5ae9a0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b5, 4) | inferred |
| 202 | 0x5ae9a0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1b5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1b5, 4) | inferred |
| 203 | 0x5ae9a4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 204 | 0x5ae9a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 205 | 0x5ae9a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ae9b4, 1) |  | (ram, 0x5ae9b4, 1), (unique, 0x30c00, 1) | inferred |
| 206 | 0x5ae9b0 | (ram, 0x985cc0, 4) = copy((const, 0xbf800000, 4)) | (ram, 0x985cc0, 4) | (const, 0xbf800000, 4) | inferred |
| 207 | 0x5ae9b4 | (ram, 0x985cc0, 4) = phi((ram, 0x985cc0, 4), (ram, 0x985cc0, 4), (ram, 0x985cc0, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (ram, 0x985cc0, 4), (ram, 0x985cc0, 4) | inferred |
| 208 | 0x5ae9b4 | (ram, 0xcbbbe8, 4) = phi((ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4), (ram, 0xcbbbe8, 4) | inferred |
| 209 | 0x5ae9b4 | (ram, 0xcbbbec, 4) = phi((ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4), (ram, 0xcbbbec, 4) | inferred |
| 210 | 0x5ae9b4 | (ram, 0xcbbbf0, 4) = phi((ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4), (ram, 0xcbbbf0, 4) | inferred |
| 211 | 0x5ae9b4 | (ram, 0xcbbbf8, 1) = phi((ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1), (ram, 0xcbbbf8, 1) | inferred |
| 212 | 0x5ae9b4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 213 | 0x5ae9b4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 214 | 0x5ae9b4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 215 | 0x5ae9b4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 216 | 0x5ae9b4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 217 | 0x5ae9b4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 218 | 0x5ae9b4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 219 | 0x5ae9b4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 220 | 0x5ae9b4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 221 | 0x5ae9b4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 222 | 0x5ae9b4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 223 | 0x5ae9b4 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 224 | 0x5ae9b4 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 225 | 0x5ae9b4 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 226 | 0x5ae9b4 | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 227 | 0x5ae9b4 | (ram, 0x985c68, 4) = phi((ram, 0x985c68, 4), (ram, 0x985c68, 4), (ram, 0x985c68, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (ram, 0x985c68, 4), (ram, 0x985c68, 4) | inferred |
| 228 | 0x5ae9b4 | (ram, 0x985c8c, 4) = phi((ram, 0x985c8c, 4), (ram, 0x985c8c, 4), (ram, 0x985c8c, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (ram, 0x985c8c, 4), (ram, 0x985c8c, 4) | inferred |
| 229 | 0x5ae9b4 | (ram, 0x985cb0, 4) = phi((ram, 0x985cb0, 4), (ram, 0x985cb0, 4), (ram, 0x985cb0, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (ram, 0x985cb0, 4), (ram, 0x985cb0, 4) | inferred |
| 230 | 0x5ae9b4 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 231 | 0x5ae9b4 | (ram, 0xcbba93, 1) = phi((ram, 0xcbba93, 1), (ram, 0xcbba93, 1), (ram, 0xcbba93, 1)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (ram, 0xcbba93, 1), (ram, 0xcbba93, 1) | inferred |
| 232 | 0x5ae9b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 233 | 0x5ae9b4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 234 | 0x5ae9b4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 235 | 0x5ae9d4 | (stack, 0xfffffffffffffea8, 4) = copy((stack, 0xffffffffffffff28, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 236 | 0x5ae9dc | (stack, 0xffffffffffffff20, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x0, 4) | inferred |
| 237 | 0x5ae9dc | (stack, 0xffffffffffffff24, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x4, 4) | inferred |
| 238 | 0x5ae9dc | (stack, 0xfffffffffffffea0, 8) = piece((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 239 | 0x5ae9dc | (stack, 0xfffffffffffffea0, 4) = copy((stack, 0xffffffffffffff20, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xffffffffffffff20, 4) | inferred |
| 240 | 0x5ae9dc | (stack, 0xfffffffffffffea4, 4) = copy((stack, 0xffffffffffffff24, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xffffffffffffff24, 4) | inferred |
| 241 | 0x5ae9e4 | (stack, 0xfffffffffffffe98, 4) = copy((stack, 0xffffffffffffff38, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 242 | 0x5ae9e8 | (unique, 0x79a00, 4) = (ram, 0x985c48, 4) - (ram, 0x985c44, 4) | (unique, 0x79a00, 4) | (ram, 0x985c48, 4), (ram, 0x985c44, 4) | exact |
| 243 | 0x5ae9ec | (unique, 0x79a00, 4) = (unique, 0x1000031c, 4) - (ram, 0x985c44, 4) | (unique, 0x79a00, 4) | (unique, 0x1000031c, 4), (ram, 0x985c44, 4) | exact |
| 244 | 0x5ae9f0 | (register, 0x5000, 4) = int2float((unique, 0x1000034d, 4)) | (register, 0x5000, 4) | (unique, 0x1000034d, 4) | inferred |
| 245 | 0x5ae9f0 | (unique, 0x1000034d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000034d, 4) | (unique, 0x79a00, 4) | inferred |
| 246 | 0x5ae9f4 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 247 | 0x5ae9f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 248 | 0x5ae9fc | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x5aea00 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 4) | inferred |
| 250 | 0x5aea00 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 4) | inferred |
| 251 | 0x5aea00 | (stack, 0xfffffffffffffe90, 8) = piece((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 252 | 0x5aea00 | (stack, 0xfffffffffffffe90, 4) = copy((stack, 0xffffffffffffff30, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 253 | 0x5aea00 | (stack, 0xfffffffffffffe94, 4) = copy((stack, 0xffffffffffffff34, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 254 | 0x5aea04 | (ram, 0x32b8a0, 8)((unique, 0x10000351, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000351, 8) | inferred |
| 255 | 0x5aea04 | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x1f8, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x1f8, 4) | inferred |
| 256 | 0x5aea04 | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x1f8, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x1f8, 4) | inferred |
| 257 | 0x5aea04 | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x1f8, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x1f8, 4) | inferred |
| 258 | 0x5aea04 | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x1f8, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x1f8, 4) | inferred |
| 259 | 0x5aea04 | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x1f8, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x1f8, 4) | inferred |
| 260 | 0x5aea04 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x1f8, 4) | inferred |
| 261 | 0x5aea04 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x1f8, 4) | inferred |
| 262 | 0x5aea04 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x1f8, 4) | inferred |
| 263 | 0x5aea04 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1f8, 4) | inferred |
| 264 | 0x5aea04 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4) | inferred |
| 265 | 0x5aea04 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4) | inferred |
| 266 | 0x5aea04 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4) | inferred |
| 267 | 0x5aea04 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4) | inferred |
| 268 | 0x5aea04 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1f8, 4) | inferred |
| 269 | 0x5aea04 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f8, 4) | inferred |
| 270 | 0x5aea04 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1f8, 4) | inferred |
| 271 | 0x5aea04 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x1f8, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x1f8, 4) | inferred |
| 272 | 0x5aea04 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x1f8, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x1f8, 4) | inferred |
| 273 | 0x5aea04 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x1f8, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x1f8, 4) | inferred |
| 274 | 0x5aea04 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x1f8, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x1f8, 4) | inferred |
| 275 | 0x5aea04 | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x1f8, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x1f8, 4) | inferred |
| 276 | 0x5aea04 | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x1f8, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x1f8, 4) | inferred |
| 277 | 0x5aea04 | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x1f8, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x1f8, 4) | inferred |
| 278 | 0x5aea04 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1f8, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1f8, 4) | inferred |
| 279 | 0x5aea04 | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x1f8, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x1f8, 4) | inferred |
| 280 | 0x5aea04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 281 | 0x5aea04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f8, 4) | inferred |
| 282 | 0x5aea04 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1f8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1f8, 4) | inferred |
| 283 | 0x5aea04 | (unique, 0x10000351, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000351, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x5aea08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 285 | 0x5aea0c | (ram, 0x32b8a0, 8)((unique, 0x10000359, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000359, 8) | inferred |
| 286 | 0x5aea0c | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x201, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x201, 4) | inferred |
| 287 | 0x5aea0c | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x201, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x201, 4) | inferred |
| 288 | 0x5aea0c | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x201, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x201, 4) | inferred |
| 289 | 0x5aea0c | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x201, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x201, 4) | inferred |
| 290 | 0x5aea0c | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x201, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x201, 4) | inferred |
| 291 | 0x5aea0c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x201, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x201, 4) | inferred |
| 292 | 0x5aea0c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x201, 4) | inferred |
| 293 | 0x5aea0c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x201, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x201, 4) | inferred |
| 294 | 0x5aea0c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x201, 4) | inferred |
| 295 | 0x5aea0c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x201, 4) | inferred |
| 296 | 0x5aea0c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x201, 4) | inferred |
| 297 | 0x5aea0c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x201, 4) | inferred |
| 298 | 0x5aea0c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x201, 4) | inferred |
| 299 | 0x5aea0c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x201, 4) | inferred |
| 300 | 0x5aea0c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x201, 4) | inferred |
| 301 | 0x5aea0c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x201, 4) | inferred |
| 302 | 0x5aea0c | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x201, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x201, 4) | inferred |
| 303 | 0x5aea0c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x201, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x201, 4) | inferred |
| 304 | 0x5aea0c | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x201, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x201, 4) | inferred |
| 305 | 0x5aea0c | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x201, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x201, 4) | inferred |
| 306 | 0x5aea0c | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x201, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x201, 4) | inferred |
| 307 | 0x5aea0c | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x201, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x201, 4) | inferred |
| 308 | 0x5aea0c | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x201, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x201, 4) | inferred |
| 309 | 0x5aea0c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x201, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x201, 4) | inferred |
| 310 | 0x5aea0c | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x201, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x201, 4) | inferred |
| 311 | 0x5aea0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 312 | 0x5aea0c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x201, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x201, 4) | inferred |
| 313 | 0x5aea0c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x201, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x201, 4) | inferred |
| 314 | 0x5aea0c | (unique, 0x10000359, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000359, 8) | (unique, 0x23700, 8) | inferred |
| 315 | 0x5aea10 | (stack, 0xfffffffffffffe90, 4) = subpiece((stack, 0xfffffffffffffe90, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 8), (const, 0x0, 8) | inferred |
| 316 | 0x5aea10 | (stack, 0xfffffffffffffe94, 4) = subpiece((stack, 0xfffffffffffffe90, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe90, 8), (const, 0x4, 8) | inferred |
| 317 | 0x5aea20 | (stack, 0xfffffffffffffea0, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5aea20 | (stack, 0xfffffffffffffea4, 4) = subpiece((stack, 0xfffffffffffffea0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea0, 8), (const, 0x4, 8) | inferred |
| 319 | 0x5aea2c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0xc0000000, 4) | inferred |
| 320 | 0x5aea2c | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 321 | 0x5aea30 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 322 | 0x5aea34 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xfffffffffffffe90, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 323 | 0x5aea38 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xfffffffffffffe94, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 324 | 0x5aea3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xfffffffffffffe98, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 325 | 0x5aea48 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (stack, 0xfffffffffffffea0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 326 | 0x5aea4c | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (stack, 0xfffffffffffffea4, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 327 | 0x5aea50 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (stack, 0xfffffffffffffea8, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 328 | 0x5aea5c | (register, 0x50a0, 4) = float_mult((ram, 0xcbbbec, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (ram, 0xcbbbec, 4), (register, 0x50a0, 4) | inferred |
| 329 | 0x5aea60 | (register, 0x50c0, 4) = float_mult((ram, 0xcbbbec, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (ram, 0xcbbbec, 4), (register, 0x50c0, 4) | inferred |
| 330 | 0x5aea64 | (register, 0x5060, 4) = float_mult((ram, 0xcbbbec, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (ram, 0xcbbbec, 4), (register, 0x5080, 4) | inferred |
| 331 | 0x5aea74 | (register, 0x5020, 4) = float_mult((ram, 0x985cc0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x985cc0, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x5aea78 | (register, 0x5040, 4) = float_mult((ram, 0x985cc0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0x985cc0, 4), (register, 0x5040, 4) | inferred |
| 333 | 0x5aea7c | (register, 0x5000, 4) = float_mult((ram, 0x985cc0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x985cc0, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x5aea80 | (register, 0x50e0, 4) = int2float((unique, 0x10000361, 4)) | (register, 0x50e0, 4) | (unique, 0x10000361, 4) | inferred |
| 335 | 0x5aea80 | (unique, 0x10000361, 4) = cast((unique, 0x1000031c, 4)) | (unique, 0x10000361, 4) | (unique, 0x1000031c, 4) | inferred |
| 336 | 0x5aea84 | (register, 0x5200, 4) = int2float((ram, 0x985c44, 4)) | (register, 0x5200, 4) | (ram, 0x985c44, 4) | inferred |
| 337 | 0x5aea88 | (register, 0x5080, 4) = int2float((ram, 0x985c48, 4)) | (register, 0x5080, 4) | (ram, 0x985c48, 4) | inferred |
| 338 | 0x5aea8c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 339 | 0x5aea90 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 340 | 0x5aea98 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x41f00000, 4) | inferred |
| 341 | 0x5aea98 | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4) | inferred |
| 342 | 0x5aeaa0 | (stack, 0xfffffffffffffea0, 8) = piece((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 343 | 0x5aeaa0 | (stack, 0xfffffffffffffea4, 4) = copy((register, 0x50c0, 4)) | (stack, 0xfffffffffffffea4, 4) | (register, 0x50c0, 4) | inferred |
| 344 | 0x5aeaa0 | (stack, 0xfffffffffffffea0, 4) = copy((register, 0x50a0, 4)) | (stack, 0xfffffffffffffea0, 4) | (register, 0x50a0, 4) | inferred |
| 345 | 0x5aeaac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 346 | 0x5aeaac | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x5aeab0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x41f00000, 4) | inferred |
| 348 | 0x5aeab0 | (register, 0x50c0, 4) = float_add((stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4) | inferred |
| 349 | 0x5aeab4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 350 | 0x5aeab4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 351 | 0x5aeac0 | (stack, 0xfffffffffffffe90, 8) = piece((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 352 | 0x5aeac0 | (stack, 0xfffffffffffffe94, 4) = copy((register, 0x5040, 4)) | (stack, 0xfffffffffffffe94, 4) | (register, 0x5040, 4) | inferred |
| 353 | 0x5aeac0 | (stack, 0xfffffffffffffe90, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffe90, 4) | (register, 0x5020, 4) | inferred |
| 354 | 0x5aeac4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x41f00000, 4) | inferred |
| 355 | 0x5aeac4 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x5aead0 | (register, 0x5080, 4) = float_div((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 357 | 0x5aead8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x40800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40800000, 4) | inferred |
| 358 | 0x5aeae8 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x43b40000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x43b40000, 4) | inferred |
| 359 | 0x5aeaec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 360 | 0x5aeaf0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41f00000, 4) | inferred |
| 361 | 0x5aeaf0 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x5aeaf8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 363 | 0x5aeafc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x40a00000, 4) | inferred |
| 364 | 0x5aeafc | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 365 | 0x5aeb00 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff44, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x40a00000, 4) | inferred |
| 366 | 0x5aeb00 | (register, 0x5180, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 367 | 0x5aeb04 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff48, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40a00000, 4) | inferred |
| 368 | 0x5aeb04 | (register, 0x51a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x5aeb08 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 370 | 0x5aeb08 | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x326, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x326, 4) | inferred |
| 371 | 0x5aeb08 | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x326, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x326, 4) | inferred |
| 372 | 0x5aeb08 | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x326, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x326, 4) | inferred |
| 373 | 0x5aeb08 | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x326, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x326, 4) | inferred |
| 374 | 0x5aeb08 | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x326, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x326, 4) | inferred |
| 375 | 0x5aeb08 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x326, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x326, 4) | inferred |
| 376 | 0x5aeb08 | (stack, 0xfffffffffffffe98, 4) = indirect((register, 0x5000, 4), (const, 0x326, 4)) | (stack, 0xfffffffffffffe98, 4) | (register, 0x5000, 4), (const, 0x326, 4) | inferred |
| 377 | 0x5aeb08 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x326, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x326, 4) | inferred |
| 378 | 0x5aeb08 | (stack, 0xfffffffffffffea8, 4) = indirect((register, 0x5060, 4), (const, 0x326, 4)) | (stack, 0xfffffffffffffea8, 4) | (register, 0x5060, 4), (const, 0x326, 4) | inferred |
| 379 | 0x5aeb08 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x326, 4) | inferred |
| 380 | 0x5aeb08 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x326, 4) | inferred |
| 381 | 0x5aeb08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x326, 4) | inferred |
| 382 | 0x5aeb08 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x326, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x326, 4) | inferred |
| 383 | 0x5aeb08 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x326, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x326, 4) | inferred |
| 384 | 0x5aeb08 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x326, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x326, 4) | inferred |
| 385 | 0x5aeb08 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x326, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x326, 4) | inferred |
| 386 | 0x5aeb08 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x326, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x326, 4) | inferred |
| 387 | 0x5aeb08 | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x326, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x326, 4) | inferred |
| 388 | 0x5aeb08 | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x326, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x326, 4) | inferred |
| 389 | 0x5aeb08 | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x326, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x326, 4) | inferred |
| 390 | 0x5aeb08 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x326, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x326, 4) | inferred |
| 391 | 0x5aeb08 | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x326, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x326, 4) | inferred |
| 392 | 0x5aeb08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x326, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x326, 4) | inferred |
| 393 | 0x5aeb08 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x326, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x326, 4) | inferred |
| 394 | 0x5aeb08 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x326, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x326, 4) | inferred |
| 395 | 0x5aeb10 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3f000000, 4) | inferred |
| 396 | 0x5aeb14 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff44, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3f000000, 4) | inferred |
| 397 | 0x5aeb18 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff48, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3f000000, 4) | inferred |
| 398 | 0x5aeb1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x5aeb1c | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 400 | 0x5aeb20 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x5aeb20 | (register, 0x5060, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 402 | 0x5aeb24 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 403 | 0x5aeb24 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 404 | 0x5aeb3c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 405 | 0x5aeb40 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 406 | 0x5aeb44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 407 | 0x5aeb48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 408 | 0x5aeb5c | (ram, 0xcdcaf8, 8) = copy((stack, 0xffffffffffffff78, 8)) | (ram, 0xcdcaf8, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 409 | 0x5aeb70 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 410 | 0x5aeb70 | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x375, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x375, 4) | inferred |
| 411 | 0x5aeb70 | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x375, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x375, 4) | inferred |
| 412 | 0x5aeb70 | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x375, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x375, 4) | inferred |
| 413 | 0x5aeb70 | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x375, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x375, 4) | inferred |
| 414 | 0x5aeb70 | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x375, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x375, 4) | inferred |
| 415 | 0x5aeb70 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x375, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x375, 4) | inferred |
| 416 | 0x5aeb70 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x375, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x375, 4) | inferred |
| 417 | 0x5aeb70 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x375, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x375, 4) | inferred |
| 418 | 0x5aeb70 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x375, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x375, 4) | inferred |
| 419 | 0x5aeb70 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5040, 4), (const, 0x375, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4), (const, 0x375, 4) | inferred |
| 420 | 0x5aeb70 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5060, 4), (const, 0x375, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5060, 4), (const, 0x375, 4) | inferred |
| 421 | 0x5aeb70 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x375, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x375, 4) | inferred |
| 422 | 0x5aeb70 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x375, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x375, 4) | inferred |
| 423 | 0x5aeb70 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x375, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x375, 4) | inferred |
| 424 | 0x5aeb70 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x375, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x375, 4) | inferred |
| 425 | 0x5aeb70 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x375, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x375, 4) | inferred |
| 426 | 0x5aeb70 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x375, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x375, 4) | inferred |
| 427 | 0x5aeb70 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x375, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x375, 4) | inferred |
| 428 | 0x5aeb70 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x375, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x375, 4) | inferred |
| 429 | 0x5aeb70 | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x375, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x375, 4) | inferred |
| 430 | 0x5aeb70 | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x375, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x375, 4) | inferred |
| 431 | 0x5aeb70 | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x375, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x375, 4) | inferred |
| 432 | 0x5aeb70 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x375, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x375, 4) | inferred |
| 433 | 0x5aeb70 | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x375, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x375, 4) | inferred |
| 434 | 0x5aeb70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x375, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x375, 4) | inferred |
| 435 | 0x5aeb70 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x375, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x375, 4) | inferred |
| 436 | 0x5aeb70 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x375, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x375, 4) | inferred |
| 437 | 0x5aeb78 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 438 | 0x5aeb88 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000018d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018d, 1), (const, 0x0, 1) | inferred |
| 439 | 0x5aeb88 | if ((unique, 0x30c00, 1)) goto (ram, 0x5aebb4, 1) |  | (ram, 0x5aebb4, 1), (unique, 0x30c00, 1) | inferred |
| 440 | 0x5aeb88 | (unique, 0x1000018d, 1) = int_and((ram, 0xcbbbf8, 1), (const, 0x1, 1)) | (unique, 0x1000018d, 1) | (ram, 0xcbbbf8, 1), (const, 0x1, 1) | inferred |
| 441 | 0x5aeb94 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000023c, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000023c, 8) | inferred |
| 442 | 0x5aeb94 | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x392, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x392, 4) | inferred |
| 443 | 0x5aeb94 | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x392, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x392, 4) | inferred |
| 444 | 0x5aeb94 | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x392, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x392, 4) | inferred |
| 445 | 0x5aeb94 | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x392, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x392, 4) | inferred |
| 446 | 0x5aeb94 | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x392, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x392, 4) | inferred |
| 447 | 0x5aeb94 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x392, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x392, 4) | inferred |
| 448 | 0x5aeb94 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x392, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x392, 4) | inferred |
| 449 | 0x5aeb94 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x392, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x392, 4) | inferred |
| 450 | 0x5aeb94 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x392, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x392, 4) | inferred |
| 451 | 0x5aeb94 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x392, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x392, 4) | inferred |
| 452 | 0x5aeb94 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x392, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x392, 4) | inferred |
| 453 | 0x5aeb94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x392, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x392, 4) | inferred |
| 454 | 0x5aeb94 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x392, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x392, 4) | inferred |
| 455 | 0x5aeb94 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x392, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x392, 4) | inferred |
| 456 | 0x5aeb94 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x392, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x392, 4) | inferred |
| 457 | 0x5aeb94 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x392, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x392, 4) | inferred |
| 458 | 0x5aeb94 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x392, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x392, 4) | inferred |
| 459 | 0x5aeb94 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x392, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x392, 4) | inferred |
| 460 | 0x5aeb94 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x392, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x392, 4) | inferred |
| 461 | 0x5aeb94 | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x392, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x392, 4) | inferred |
| 462 | 0x5aeb94 | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x392, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x392, 4) | inferred |
| 463 | 0x5aeb94 | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x392, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x392, 4) | inferred |
| 464 | 0x5aeb94 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x392, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x392, 4) | inferred |
| 465 | 0x5aeb94 | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x392, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x392, 4) | inferred |
| 466 | 0x5aeb94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x392, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x392, 4) | inferred |
| 467 | 0x5aeb94 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x392, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x392, 4) | inferred |
| 468 | 0x5aeb94 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x392, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x392, 4) | inferred |
| 469 | 0x5aeb94 | (unique, 0x1000023c, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbbf8, 8)) | (unique, 0x1000023c, 8) | (const, 0x0, 8), (const, 0xcbbbf8, 8) | inferred |
| 470 | 0x5aeb98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 471 | 0x5aeb98 | if ((unique, 0x31500, 1)) goto (ram, 0x5aebb4, 1) |  | (ram, 0x5aebb4, 1), (unique, 0x31500, 1) | inferred |
| 472 | 0x5aebac | (ram, 0xcbbbf0, 4) = copy((const, 0x64, 4)) | (ram, 0xcbbbf0, 4) | (const, 0x64, 4) | inferred |
| 473 | 0x5aebb0 | (ram, 0x32b5b0, 8)((unique, 0x10000244, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000244, 8) | inferred |
| 474 | 0x5aebb0 | (ram, 0x985cc0, 4) = indirect((ram, 0x985cc0, 4), (const, 0x3a2, 4)) | (ram, 0x985cc0, 4) | (ram, 0x985cc0, 4), (const, 0x3a2, 4) | inferred |
| 475 | 0x5aebb0 | (ram, 0xcbbbe8, 4) = indirect((ram, 0xcbbbe8, 4), (const, 0x3a2, 4)) | (ram, 0xcbbbe8, 4) | (ram, 0xcbbbe8, 4), (const, 0x3a2, 4) | inferred |
| 476 | 0x5aebb0 | (ram, 0xcbbbec, 4) = indirect((ram, 0xcbbbec, 4), (const, 0x3a2, 4)) | (ram, 0xcbbbec, 4) | (ram, 0xcbbbec, 4), (const, 0x3a2, 4) | inferred |
| 477 | 0x5aebb0 | (ram, 0xcbbbf0, 4) = indirect((ram, 0xcbbbf0, 4), (const, 0x3a2, 4)) | (ram, 0xcbbbf0, 4) | (ram, 0xcbbbf0, 4), (const, 0x3a2, 4) | inferred |
| 478 | 0x5aebb0 | (ram, 0xcbbbf8, 1) = indirect((ram, 0xcbbbf8, 1), (const, 0x3a2, 4)) | (ram, 0xcbbbf8, 1) | (ram, 0xcbbbf8, 1), (const, 0x3a2, 4) | inferred |
| 479 | 0x5aebb0 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x3a2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x3a2, 4) | inferred |
| 480 | 0x5aebb0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x3a2, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x3a2, 4) | inferred |
| 481 | 0x5aebb0 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x3a2, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x3a2, 4) | inferred |
| 482 | 0x5aebb0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x3a2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x3a2, 4) | inferred |
| 483 | 0x5aebb0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3a2, 4) | inferred |
| 484 | 0x5aebb0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3a2, 4) | inferred |
| 485 | 0x5aebb0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3a2, 4) | inferred |
| 486 | 0x5aebb0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3a2, 4) | inferred |
| 487 | 0x5aebb0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3a2, 4) | inferred |
| 488 | 0x5aebb0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3a2, 4) | inferred |
| 489 | 0x5aebb0 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x3a2, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x3a2, 4) | inferred |
| 490 | 0x5aebb0 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x3a2, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x3a2, 4) | inferred |
| 491 | 0x5aebb0 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x3a2, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x3a2, 4) | inferred |
| 492 | 0x5aebb0 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x3a2, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x3a2, 4) | inferred |
| 493 | 0x5aebb0 | (ram, 0x985c68, 4) = indirect((ram, 0x985c68, 4), (const, 0x3a2, 4)) | (ram, 0x985c68, 4) | (ram, 0x985c68, 4), (const, 0x3a2, 4) | inferred |
| 494 | 0x5aebb0 | (ram, 0x985c8c, 4) = indirect((ram, 0x985c8c, 4), (const, 0x3a2, 4)) | (ram, 0x985c8c, 4) | (ram, 0x985c8c, 4), (const, 0x3a2, 4) | inferred |
| 495 | 0x5aebb0 | (ram, 0x985cb0, 4) = indirect((ram, 0x985cb0, 4), (const, 0x3a2, 4)) | (ram, 0x985cb0, 4) | (ram, 0x985cb0, 4), (const, 0x3a2, 4) | inferred |
| 496 | 0x5aebb0 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x3a2, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x3a2, 4) | inferred |
| 497 | 0x5aebb0 | (ram, 0xcbba93, 1) = indirect((ram, 0xcbba93, 1), (const, 0x3a2, 4)) | (ram, 0xcbba93, 1) | (ram, 0xcbba93, 1), (const, 0x3a2, 4) | inferred |
| 498 | 0x5aebb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a2, 4) | inferred |
| 499 | 0x5aebb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3a2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3a2, 4) | inferred |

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

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5ae7cc\n0x5ae808"]
    BB1["Block 1\n0x5ae80c\n0x5ae818"]
    BB2["Block 2\n0x5ae880\n0x5aecb0"]
    BB3["Block 3\n0x5ae81c\n0x5ae870"]
    BB4["Block 4\n0x5ae888\n0x5ae8a4"]
    BB5["Block 5\n0x5ae8a8\n0x5ae8c8"]
    BB6["Block 6\n0x5ae8cc\n0x5ae954"]
    BB7["Block 7\n0x5ae958\n0x5aecb0"]
    BB8["Block 8\n0x5ae964\n0x5ae974"]
    BB9["Block 9\n0x5ae978\n0x5ae980"]
    BB10["Block 10\n0x5ae984\n0x5ae990"]
    BB11["Block 11\n0x5ae994\n0x5ae99c"]
    BB12["Block 12\n0x5ae9a0\n0x5ae9a4"]
    BB13["Block 13\n0x5ae9a8\n0x5ae9b0"]
    BB14["Block 14\n0x5ae9b4\n0x5aeb88"]
    BB15["Block 15\n0x5aeb8c\n0x5aeb98"]
    BB16["Block 16\n0x5aeb9c\n0x5aebb0"]
    BB17["Block 17\n0x5aebb4\n0x5aebbc"]
    BB18["Block 18\n0x5aebd0\n0x5aebd8"]
    BB19["Block 19\n0x5aebd8\n0x5aebd8"]
    BB20["Block 20\n0x5aebc0\n0x5aebc8"]
    BB21["Block 21\n0x5aec80\n0x5aecb0"]
    BB22["Block 22\n0x5aebe0\n0x5aebec"]
    BB23["Block 23\n0x5aebf0\n0x5aec30"]
    BB24["Block 24\n0x5aec34\n0x5aec44"]
    BB25["Block 25\n0x5aec48\n0x5aec54"]
    BB26["Block 26\n0x5aec58\n0x5aecb0"]
    BB27["Block 27\n0x5aec80\n0x5aecb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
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
| 0 | 0x5ae7cc | 0x5ae808 | 0 | 2 |
| 1 | 0x5ae80c | 0x5ae818 | 1 | 2 |
| 2 | 0x5ae880 | 0x5aecb0 | 2 | 0 |
| 3 | 0x5ae81c | 0x5ae870 | 1 | 2 |
| 4 | 0x5ae888 | 0x5ae8a4 | 1 | 2 |
| 5 | 0x5ae8a8 | 0x5ae8c8 | 1 | 2 |
| 6 | 0x5ae8cc | 0x5ae954 | 2 | 2 |
| 7 | 0x5ae958 | 0x5aecb0 | 1 | 0 |
| 8 | 0x5ae964 | 0x5ae974 | 1 | 2 |
| 9 | 0x5ae978 | 0x5ae980 | 1 | 1 |
| 10 | 0x5ae984 | 0x5ae990 | 2 | 2 |
| 11 | 0x5ae994 | 0x5ae99c | 1 | 1 |
| 12 | 0x5ae9a0 | 0x5ae9a4 | 2 | 2 |
| 13 | 0x5ae9a8 | 0x5ae9b0 | 1 | 1 |
| 14 | 0x5ae9b4 | 0x5aeb88 | 3 | 2 |
| 15 | 0x5aeb8c | 0x5aeb98 | 1 | 2 |
| 16 | 0x5aeb9c | 0x5aebb0 | 1 | 1 |
| 17 | 0x5aebb4 | 0x5aebbc | 3 | 2 |
| 18 | 0x5aebd0 | 0x5aebd8 | 1 | 2 |
| 19 | 0x5aebd8 | 0x5aebd8 | 1 | 1 |
| 20 | 0x5aebc0 | 0x5aebc8 | 1 | 2 |
| 21 | 0x5aec80 | 0x5aecb0 | 1 | 0 |
| 22 | 0x5aebe0 | 0x5aebec | 3 | 2 |
| 23 | 0x5aebf0 | 0x5aec30 | 1 | 2 |
| 24 | 0x5aec34 | 0x5aec44 | 1 | 2 |
| 25 | 0x5aec48 | 0x5aec54 | 1 | 2 |
| 26 | 0x5aec58 | 0x5aecb0 | 1 | 0 |
| 27 | 0x5aec80 | 0x5aecb0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5ae7cc\n0x5ae80b"]
    BB1["Block 1\n0x5ae80c\n0x5ae81b"]
    BB2["Block 2\n0x5ae81c\n0x5ae873"]
    BB3["Block 3\n0x5ae874\n0x5ae87f"]
    BB4["Block 4\n0x5ae880\n0x5ae887"]
    BB5["Block 5\n0x5ae888\n0x5ae8a7"]
    BB6["Block 6\n0x5ae8a8\n0x5ae8cb"]
    BB7["Block 7\n0x5ae8cc\n0x5ae957"]
    BB8["Block 8\n0x5ae958\n0x5ae963"]
    BB9["Block 9\n0x5ae964\n0x5ae977"]
    BB10["Block 10\n0x5ae978\n0x5ae983"]
    BB11["Block 11\n0x5ae984\n0x5ae993"]
    BB12["Block 12\n0x5ae994\n0x5ae99f"]
    BB13["Block 13\n0x5ae9a0\n0x5ae9a7"]
    BB14["Block 14\n0x5ae9a8\n0x5ae9b3"]
    BB15["Block 15\n0x5ae9b4\n0x5aeb8b"]
    BB16["Block 16\n0x5aeb8c\n0x5aeb9b"]
    BB17["Block 17\n0x5aeb9c\n0x5aebb3"]
    BB18["Block 18\n0x5aebb4\n0x5aebbf"]
    BB19["Block 19\n0x5aebc0\n0x5aebcb"]
    BB20["Block 20\n0x5aebcc\n0x5aebcf"]
    BB21["Block 21\n0x5aebd0\n0x5aebdf"]
    BB22["Block 22\n0x5aebe0\n0x5aebef"]
    BB23["Block 23\n0x5aebf0\n0x5aec33"]
    BB24["Block 24\n0x5aec34\n0x5aec47"]
    BB25["Block 25\n0x5aec48\n0x5aec57"]
    BB26["Block 26\n0x5aec58\n0x5aec7f"]
    BB27["Block 27\n0x5aec80\n0x5aec8b"]
    BB28["Block 28\n0x5aec8c\n0x5aecb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB27
    BB4 -->|"UNCONDITIONAL JUMP"| BB28
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB28
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ae7cc | 0x5ae80b | 16 |
| 1 | 0x5ae80c | 0x5ae81b | 4 |
| 2 | 0x5ae81c | 0x5ae873 | 22 |
| 3 | 0x5ae874 | 0x5ae87f | 3 |
| 4 | 0x5ae880 | 0x5ae887 | 2 |
| 5 | 0x5ae888 | 0x5ae8a7 | 8 |
| 6 | 0x5ae8a8 | 0x5ae8cb | 9 |
| 7 | 0x5ae8cc | 0x5ae957 | 35 |
| 8 | 0x5ae958 | 0x5ae963 | 3 |
| 9 | 0x5ae964 | 0x5ae977 | 5 |
| 10 | 0x5ae978 | 0x5ae983 | 3 |
| 11 | 0x5ae984 | 0x5ae993 | 4 |
| 12 | 0x5ae994 | 0x5ae99f | 3 |
| 13 | 0x5ae9a0 | 0x5ae9a7 | 2 |
| 14 | 0x5ae9a8 | 0x5ae9b3 | 3 |
| 15 | 0x5ae9b4 | 0x5aeb8b | 118 |
| 16 | 0x5aeb8c | 0x5aeb9b | 4 |
| 17 | 0x5aeb9c | 0x5aebb3 | 6 |
| 18 | 0x5aebb4 | 0x5aebbf | 3 |
| 19 | 0x5aebc0 | 0x5aebcb | 3 |
| 20 | 0x5aebcc | 0x5aebcf | 1 |
| 21 | 0x5aebd0 | 0x5aebdf | 4 |
| 22 | 0x5aebe0 | 0x5aebef | 4 |
| 23 | 0x5aebf0 | 0x5aec33 | 17 |
| 24 | 0x5aec34 | 0x5aec47 | 5 |
| 25 | 0x5aec48 | 0x5aec57 | 4 |
| 26 | 0x5aec58 | 0x5aec7f | 10 |
| 27 | 0x5aec80 | 0x5aec8b | 3 |
| 28 | 0x5aec8c | 0x5aecb3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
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
| 25 | 26 |
| 3 | 27 |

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
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x5c06ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Process_DW_PlaneCam2["Process_DW_PlaneCam2"]
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> Process_DW_PlaneCam2
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> Process_DW_PlaneCam2
    Process_caller["Process"]
    Process_caller --> Process_DW_PlaneCam2
    GetCoreDataForDWCineyCamMode_callee["GetCoreDataForDWCineyCamMode"]
    Process_DW_PlaneCam2 -->|"call"| GetCoreDataForDWCineyCamMode_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneCam2 -->|"call"| ProcessLineOfSight_callee
    rand_callee["rand"]
    Process_DW_PlaneCam2 -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_PlaneCam2 -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_PlaneCam2 -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    Process_DW_PlaneCam2 -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_DW_PlaneCam2 -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    Process_DW_PlaneCam2 -->|"call"| sinf_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneCam2 -->|"call"| ProcessLineOfSight_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_PlaneCam2 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_PlaneCam2 -->|"call"| __cxa_guard_release_callee
    Finalise_DW_CineyCams_callee["Finalise_DW_CineyCams"]
    Process_DW_PlaneCam2 -->|"call"| Finalise_DW_CineyCams_callee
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
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` | `0x5ae85c` | No | No |  |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5ae94c` | No | Yes | ProcessLineOfSight |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ae970` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ae98c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ae9a0` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aea04` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aea0c` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5aeb08` | No | Yes | sinf |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5aeb70` | No | Yes | ProcessLineOfSight |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5aeb94` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5aebb0` | No | Yes | __cxa_guard_release |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` | `0x5aec74` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779e0` | — | — | INDIRECTION | No | Yes |
| `0x8cc788` | — | — | DATA | No | Yes |
| `0x5ba8b8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be590` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f958` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

