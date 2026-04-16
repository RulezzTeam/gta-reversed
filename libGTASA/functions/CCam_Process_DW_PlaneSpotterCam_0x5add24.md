# Function: `Process_DW_PlaneSpotterCam`

> **Qualified Name:** `CCam::Process_DW_PlaneSpotterCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5add24` |
| **Signature** | `bool Process_DW_PlaneSpotterCam(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 353 |
| **Body Range** | `0x5add24` .. `0x5ae2a7` |

## Function Metadata

**Comment:**

Camera.cpp:18293
DWARF DIE: 967b8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_DW_PlaneSpotterCam(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5add24
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_PlaneSpotterCam(CCam * this, bool bCheckValid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCoreDataForDWCineyCamMode @ 0x5c02e4 | CCam
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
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
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:18293
   DWARF DIE: 967b8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_DW_PlaneSpotterCam(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_PlaneSpotterCam(CCam *this,bool bCheckValid)

{
  uint32 uVar1;
  undefined8 uVar2;
  CEntity *pCVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CEntity *pCStack_160;
  CColPoint local_158;
  CColSphere CStack_128;
  float fStack_110;
  float fStack_10c;
  CVector CStack_108;
  CVector CStack_f8;
  CVector CStack_e8;
  CVector CStack_d8;
  CVector CStack_c8;
  RwV3d local_b8;
  CVector local_a8;
  CVehicle *pCStack_98;
  CEntity *local_88;
  
                    /* Unresolved local var: int32 numAttemptsForPlaneSpotter@[???]
                       Unresolved local var: float gMaxHeightDiffForPlaneSpotter@[???]
                       Unresolved local var: float planeSpotterTrans@[???]
                       Unresolved local var: float lenDivPlane@[???]
                       Unresolved local var: float nearFOVPlane@[???]
                       Unresolved local var: float farFOVPlane@[???]
                       Unresolved local var: float timeToZoomInAtStart@[???]
                       Unresolved local var: int32 gTimeOutDefaultPlaneSpotter@[???]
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
                       Unresolved local var: float newFOV@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector d@[???]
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
            (this,&local_88,&pCStack_98,&local_a8,(CVector *)&local_b8,&CStack_c8,&CStack_d8,
             &CStack_e8,&CStack_f8,&fStack_10c,&CStack_108,&fStack_110,&CStack_128);
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((Process_DW_PlaneSpotterCam(bool)::planeSpotterLocation & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&Process_DW_PlaneSpotterCam(bool)::planeSpotterLocation),
     iVar5 != 0)) {
    __cxa_guard_release(&Process_DW_PlaneSpotterCam(bool)::planeSpotterLocation);
  }
  pCVar3 = local_88;
  if ((gDWLastModeForCineyCam != 0x3b) ||
     ((uint)gLastFrameProcessedDWCineyCam < CTimer::m_FrameCounter - 1)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???] */
    gDWLastModeForCineyCam = 0x3b;
    gDWCineyCamEndTime = gDWCamMaxDurationMs[3] + uVar1;
    gbExitCam[3] = false;
    gDWCineyCamStartTime = uVar1;
    iVar5 = -1;
    while( true ) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
      local_b8.x = local_a8.super_RwV3d.x;
      local_b8.y = local_a8.super_RwV3d.y;
      local_b8.z = local_a8.super_RwV3d.z + -100.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar6 = rand();
      local_b8.x = local_b8.x + (float)iVar6 * 4.656613e-10 * 50.0 + 50.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar6 = rand();
      local_b8.y = local_b8.y + (float)iVar6 * 4.656613e-10 * 50.0 + 50.0;
      CWorld::pIgnoreEntity = pCVar3;
      bVar4 = CWorld::ProcessLineOfSight
                        (&local_a8,(CVector *)&local_b8,&local_158,&pCStack_160,true,true,false,
                         false,false,false,false,false);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      if (bVar4) break;
      iVar5 = iVar5 + 1;
      if (6 < iVar5) {
        gbExitCam[3] = true;
        CWorld::pIgnoreEntity = (CEntity *)0x0;
        return false;
      }
    }
    Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.x =
         local_158.m_vecPosition.super_RwV3d.x;
    Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.y =
         local_158.m_vecPosition.super_RwV3d.y;
    Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.z =
         local_158.m_vecPosition.super_RwV3d.z + 2.0;
                    /* Begin: inline bool GetRandomTrueFalse(void) */
    iVar5 = rand();
    Process_DW_PlaneSpotterCam::gbFOVZoomPlaneSpotter = (bool)((byte)iVar5 & 1);
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_b8.x = Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.x;
  local_b8.y = Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.y;
  uVar2 = local_b8._0_8_;
  local_b8.x = Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.x;
  local_b8.y = Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.y;
  local_b8.z = Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.z;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (5.0 <= SQRT((local_b8.y - local_a8.super_RwV3d.y) * (local_b8.y - local_a8.super_RwV3d.y) +
                  (local_b8.x - local_a8.super_RwV3d.x) * (local_b8.x - local_a8.super_RwV3d.x))) {
    local_b8._0_8_ = uVar2;
    if (Process_DW_PlaneSpotterCam::gbFOVZoomPlaneSpotter == false) {
      fVar8 = 70.0;
    }
    else {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float len@[???]
                       Unresolved local var: CVector distVec@[???]
                       Unresolved local var: float nt@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar7 = SQRT((local_a8.super_RwV3d.y - local_b8.y) * (local_a8.super_RwV3d.y - local_b8.y) +
                   (local_a8.super_RwV3d.x - local_b8.x) * (local_a8.super_RwV3d.x - local_b8.x) +
                   (local_a8.super_RwV3d.z -
                   Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.z) *
                   (local_a8.super_RwV3d.z -
                   Process_DW_PlaneSpotterCam::planeSpotterLocation.super_RwV3d.z)) / 100.0;
      fVar8 = 1.5707964;
      if (fVar7 <= 1.0) {
        fVar8 = ((270.0 - fVar7 * 180.0) * 3.1415927) / 180.0;
      }
      fVar7 = (float)(int)(uVar1 - gDWCineyCamStartTime) /
              (float)(gDWCineyCamEndTime - gDWCineyCamStartTime);
                    /* Begin: inline float Sin(float f) */
      fVar8 = sinf(fVar8);
      fVar8 = (fVar8 * -0.5 + -0.5) * 58.0 + 70.0;
      if (fVar7 < 0.1) {
                    /* Begin: lexical_block_5_3
                       Unresolved local var: float tToZoom@[???] */
        if (((Process_DW_PlaneSpotterCam(bool)::startFOV & 1) == 0) &&
           (iVar5 = __cxa_guard_acquire(&Process_DW_PlaneSpotterCam(bool)::startFOV), iVar5 != 0)) {
          Process_DW_PlaneSpotterCam::startFOV = 70.0;
          __cxa_guard_release(&Process_DW_PlaneSpotterCam(bool)::startFOV);
        }
        fVar10 = Process_DW_PlaneSpotterCam::startFOV;
        fVar7 = fVar7 / 0.1;
        fVar9 = 0.0;
        if ((0.0 <= fVar7) && (fVar9 = 180.0, fVar7 <= 1.0)) {
          fVar9 = fVar7 * 180.0;
        }
        fVar7 = sinf(((270.0 - fVar9) * 3.1415927) / 180.0);
        fVar8 = fVar10 + (fVar7 * 0.5 + 0.5) * (fVar8 - fVar10);
      }
    }
    CWorld::pIgnoreEntity = local_88;
    bVar4 = CWorld::ProcessLineOfSight
                      (&local_a8,(CVector *)&local_b8,&local_158,&pCStack_160,true,true,false,false,
                       false,false,false,false);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
    if (((Process_DW_PlaneSpotterCam(bool)::timeoutPlaneSpotter & 1) == 0) &&
       (iVar5 = __cxa_guard_acquire(&Process_DW_PlaneSpotterCam(bool)::timeoutPlaneSpotter),
       iVar5 != 0)) {
      Process_DW_PlaneSpotterCam::timeoutPlaneSpotter = 100;
      __cxa_guard_release(&Process_DW_PlaneSpotterCam(bool)::timeoutPlaneSpotter);
    }
    if (bVar4) {
      iVar5 = Process_DW_PlaneSpotterCam::timeoutPlaneSpotter + -1;
      if (Process_DW_PlaneSpotterCam::timeoutPlaneSpotter == 0) {
        Process_DW_PlaneSpotterCam::timeoutPlaneSpotter =
             Process_DW_PlaneSpotterCam::timeoutPlaneSpotter + -1;
        gbExitCam[3] = true;
        return false;
      }
    }
    else {
      iVar5 = 100;
      if (Process_DW_PlaneSpotterCam::timeoutPlaneSpotter < 0x65) {
        iVar5 = Process_DW_PlaneSpotterCam::timeoutPlaneSpotter + 1;
      }
    }
                    /* Begin: inline bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId,
                       CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
                       Unresolved local var: float len@[???] */
    Process_DW_PlaneSpotterCam::timeoutPlaneSpotter = iVar5;
    if (gbExitCam[3] == false) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = local_a8.super_RwV3d.z - local_b8.z;
      fVar7 = SQRT((local_a8.super_RwV3d.y - local_b8.y) * (local_a8.super_RwV3d.y - local_b8.y) +
                   (local_a8.super_RwV3d.x - local_b8.x) * (local_a8.super_RwV3d.x - local_b8.x) +
                   fVar10 * fVar10);
      if (((gMovieCamMinDist[3] <= fVar7) && (fVar7 <= gMovieCamMaxDist[3])) &&
         (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)) {
        Finalise_DW_CineyCams(this,(CVector *)&local_b8,&local_a8,0.0,fVar8,fVar10,1.0);
        return true;
      }
    }
  }
  gbExitCam[3] = true;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5add5c` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5add60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5add60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5add64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5add64` | **CBRANCH** | `` | `(ram, 0x5adf40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5add68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5add68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5add6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003d6, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5add6c` | **CAST** | `(unique, 0x100003d6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5add70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5add74` | **CBRANCH** | `` | `(ram, 0x5adf40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5add78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5add7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5add80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5add84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5add88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5add8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5add90` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5add94` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5add98` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5add9c` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5adda0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5adda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5addb8` | **CALL** | `` | `(ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 24 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5addb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5addb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5addb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5addb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5addb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5addb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5addb8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5addb8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5addb8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5addb8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5addb8` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5addb8` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5addb8` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5addb8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5addb8` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5addb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5addb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5addb8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5addb8` | **COPY** | `(unique, 0x1000037a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 51 | `0x5addb8` | **CAST** | `(unique, 0x100003d7, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 52 | `0x5addd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x5addd4` | **CBRANCH** | `` | `(ram, 0x5addf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5addd4` | **INT_AND** | `(unique, 0x100001d2, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x5adde0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000285, 8)` | Direct function call |
| 56 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5adde0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5adde0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5adde0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5adde0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5adde0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5adde0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5adde0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5adde0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5adde0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5adde0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5adde0` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5adde0` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5adde0` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5adde0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5adde0` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5adde0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5adde0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5adde0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5adde0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(const, 0x0, 8), (const, 0xcbbbb0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5adde4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x5adde4` | **CBRANCH** | `` | `(ram, 0x5addf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5addf0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000028d, 8)` | Direct function call |
| 86 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5addf0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5addf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5addf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5addf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5addf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5addf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5addf0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5addf0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5addf0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5addf0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5addf0` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5addf0` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5addf0` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5addf0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5addf0` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5addf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5addf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5addf0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5addf0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xcbbbb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5addf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5addf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5addf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5addf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5addf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5addf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5addf4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5addf4` | **COPY** | `(unique, 0x10000386, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 140 | `0x5ade00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x985518, 4), (const, 0x3b, 4)` | Integer inequality comparison (!=) |
| 141 | `0x5ade04` | **CBRANCH** | `` | `(ram, 0x5ade2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5ade20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 143 | `0x5ade24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100003df, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 144 | `0x5ade24` | **CAST** | `(unique, 0x100003df, 4)` | `(ram, 0x985c40, 4)` | Type cast without changing bit representation |
| 145 | `0x5ade28` | **CBRANCH** | `` | `(ram, 0x5adf80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5ade40` | **COPY** | `(ram, 0x985518, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| 147 | `0x5ade58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985c58, 4), (unique, 0x1000037a, 4)` | Integer addition |
| 148 | `0x5ade5c` | **COPY** | `(ram, 0xcbba8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x5ade60` | **COPY** | `(ram, 0x985c44, 4)` | `(unique, 0x1000037a, 4)` | Direct copy/assignment of a value |
| 150 | `0x5ade8c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 151 | `0x5ade90` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5ade90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5ade90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5ade90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5ade90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5ade90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5ade90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(unique, 0x23d00, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (ram, 0x985c58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (ram, 0x985c7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (ram, 0x985ca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5ade90` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5ade94` | **COPY** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 179 | `0x5ade94` | **COPY** | `(unique, 0x100001e6, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 180 | `0x5adea4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc2c80000, 4)` | Floating-point addition |
| 181 | `0x5adeac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 182 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5adeac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5adeac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5adeac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5adeac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5adeac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5adeac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5adeac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5adeac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100001e2, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5adeac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100001e6, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5adeac` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5adeac` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5adeac` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5adeac` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5adeac` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5adeac` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5adeac` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5adeac` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5adeac` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5adeac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5adeac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5adeac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5adeb4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 212 | `0x5adeb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 213 | `0x5adebc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 214 | `0x5adebc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 215 | `0x5adec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)` | Floating-point addition |
| 216 | `0x5adec8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 217 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5adec8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5adec8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5adec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5adec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5adec8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5adec8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5adec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5adec8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5adec8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5adec8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5adec8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5adec8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5adec8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5adec8` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5adec8` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5adec8` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5adec8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5adec8` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5adec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5adec8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5adec8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5aded0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 247 | `0x5aded4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 248 | `0x5aded8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 249 | `0x5aded8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 250 | `0x5adedc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4)` | Floating-point addition |
| 251 | `0x5adee0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5adee4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5adee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5adeec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5adf00` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 256 | `0x5adf00` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 257 | `0x5adf04` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000386, 8)` | Direct copy/assignment of a value |
| 258 | `0x5adf18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x100003e3, 8), (...` | Direct function call |
| 259 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5adf18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5adf18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5adf18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5adf18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5adf18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5adf18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5adf18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5adf18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5adf18` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5adf18` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5adf18` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5adf18` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5adf18` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5adf18` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5adf18` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5adf18` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5adf18` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5adf18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5adf18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5adf18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5adf18` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 288 | `0x5adf1c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 289 | `0x5adf20` | **CBRANCH** | `` | `(ram, 0x5adf48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5adf24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x5adf2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 292 | `0x5adf2c` | **CBRANCH** | `` | `(ram, 0x5ade90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5adf64` | **SUBPIECE** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x5adf64` | **SUBPIECE** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x5adf64` | **PIECE** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba4, 4), (ram, 0xcbbba0, 4)` | Concatenate two values into a larger one |
| 296 | `0x5adf64` | **COPY** | `(ram, 0xcbbba0, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| 297 | `0x5adf64` | **COPY** | `(ram, 0xcbbba4, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 298 | `0x5adf68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 299 | `0x5adf70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 300 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(register, 0x5000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5adf70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5adf70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5adf70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5adf70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5adf70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5adf70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5adf70` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5adf70` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5adf70` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5adf70` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5adf70` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5adf70` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5adf70` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5adf70` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5adf70` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5adf70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5adf70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5adf70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5adf74` | **INT_AND** | `(unique, 0x100003eb, 1)` | `(unique, 0x100001d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 327 | `0x5adf74` | **CAST** | `(unique, 0x74700, 1)` | `(unique, 0x100003eb, 1)` | Type cast without changing bit representation |
| 328 | `0x5adf7c` | **SUBPIECE** | `(unique, 0x100001d5, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5adf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5adf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5adf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5adf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (ram, 0x985c58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (ram, 0x985c7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (ram, 0x985ca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5adf80` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5adfa8` | **SUBPIECE** | `(ram, 0xcbbba0, 4)` | `(ram, 0xcbbba0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x5adfa8` | **SUBPIECE** | `(ram, 0xcbbba4, 4)` | `(ram, 0xcbbba0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x5adfa8` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 356 | `0x5adfa8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(ram, 0xcbbba0, 4)` | Direct copy/assignment of a value |
| 357 | `0x5adfa8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(ram, 0xcbbba4, 4)` | Direct copy/assignment of a value |
| 358 | `0x5adfa8` | **COPY** | `(unique, 0x1000037e, 8)` | `(stack, 0xffffffffffffff48, 8)` | Direct copy/assignment of a value |
| 359 | `0x5adfac` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(ram, 0xcbbba0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x5adfac` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(ram, 0xcbbba0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x5adfb0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(ram, 0xcbbba8, 4)` | Direct copy/assignment of a value |
| 362 | `0x5adfb8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point subtraction |
| 363 | `0x5adfbc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 364 | `0x5adfc0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 365 | `0x5adfc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 366 | `0x5adfc4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 367 | `0x5adfc8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 368 | `0x5adfd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 369 | `0x5adfd4` | **CBRANCH** | `` | `(ram, 0x5adfe4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 370 | `0x5adff0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 371 | `0x5adff0` | **CBRANCH** | `` | `(ram, 0x5ae124, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 372 | `0x5adff0` | **COPY** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000037e, 8)` | Direct copy/assignment of a value |
| 373 | `0x5adffc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000037a, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 374 | `0x5ae000` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c44, 4)` | Integer subtraction |
| 375 | `0x5ae004` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 376 | `0x5ae00c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 377 | `0x5ae010` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100003ec, 4)` | P-code operation |
| 378 | `0x5ae010` | **CAST** | `(unique, 0x100003ec, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 379 | `0x5ae020` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 380 | `0x5ae024` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 381 | `0x5ae02c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 382 | `0x5ae02c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 383 | `0x5ae034` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 4), (ram, 0xcbbba8, 4)` | Floating-point subtraction |
| 384 | `0x5ae038` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 385 | `0x5ae03c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 386 | `0x5ae03c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 387 | `0x5ae048` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 388 | `0x5ae050` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 389 | `0x5ae054` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 390 | `0x5ae05c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 391 | `0x5ae05c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 392 | `0x5ae060` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 393 | `0x5ae064` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 394 | `0x5ae068` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 395 | `0x5ae068` | **CBRANCH** | `` | `(ram, 0x5ae06c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 396 | `0x5ae068` | **COPY** | `(unique, 0x1000038e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 397 | `0x5ae068` | **COPY** | `(unique, 0x10000392, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 398 | `0x5ae06c` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 399 | `0x5ae06c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000038e, 4), (unique, 0x10000392, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5ae070` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 401 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5ae070` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100003ce, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5ae070` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5ae070` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5ae070` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5ae070` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5ae070` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5ae070` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5ae070` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5ae070` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5ae070` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5ae070` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5ae070` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5ae070` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5ae070` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5ae070` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5ae070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5ae070` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5ae070` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5ae08c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 428 | `0x5ae08c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 429 | `0x5ae090` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 430 | `0x5ae094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42680000, 4)` | Floating-point multiplication |
| 431 | `0x5ae094` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 432 | `0x5ae098` | **CBRANCH** | `` | `(ram, 0x5ae128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5ae098` | **COPY** | `(unique, 0x100003b6, 8)` | `(stack, 0xffffffffffffff48, 8)` | Direct copy/assignment of a value |
| 434 | `0x5ae0a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 435 | `0x5ae0a8` | **CBRANCH** | `` | `(ram, 0x5ae0d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 436 | `0x5ae0a8` | **INT_AND** | `(unique, 0x100001d3, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x1, 1)` | Bitwise AND |
| 437 | `0x5ae0b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000295, 8)` | Direct function call |
| 438 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5ae0b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5ae0b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5ae0b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5ae0b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5ae0b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5ae0b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5ae0b4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5ae0b4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5ae0b4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5ae0b4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5ae0b4` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5ae0b4` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5ae0b4` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5ae0b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5ae0b4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0xcbbbc0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5ae0b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 466 | `0x5ae0b8` | **CBRANCH** | `` | `(ram, 0x5ae0d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5ae0cc` | **COPY** | `(ram, 0xcbbbbc, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 468 | `0x5ae0d0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000029d, 8)` | Direct function call |
| 469 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5ae0d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5ae0d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5ae0d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5ae0d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5ae0d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5ae0d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5ae0d0` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5ae0d0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5ae0d0` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5ae0d0` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5ae0d0` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5ae0d0` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5ae0d0` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5ae0d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5ae0d0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0xcbbbc0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5ae0d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x3dcccccd, 4)` | Floating-point division |
| 497 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5ae0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5ae0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5ae0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5ae0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5ae0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5ae0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5ae0d4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5ae0d4` | **COPY** | `(unique, 0x10000376, 4)` | `(ram, 0xcbbbbc, 4)` | Direct copy/assignment of a value |
| 524 | `0x5ae0d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 525 | `0x5ae0dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x5ae0e0` | **CBRANCH** | `` | `(ram, 0x5ae0f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 527 | `0x5ae0e0` | **COPY** | `(unique, 0x10000396, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 528 | `0x5ae0ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 529 | `0x5ae0ec` | **CBRANCH** | `` | `(ram, 0x5ae0f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 530 | `0x5ae0ec` | **COPY** | `(unique, 0x1000039a, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 531 | `0x5ae0f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 532 | `0x5ae0f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000396, 4), (unique, 0x1000039a, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5ae100` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 534 | `0x5ae104` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 535 | `0x5ae108` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 536 | `0x5ae10c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 537 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5ae10c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5ae10c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5ae10c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5ae10c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5ae10c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5ae10c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5ae10c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5ae10c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5ae10c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5ae10c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5ae10c` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5ae10c` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5ae10c` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5ae10c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5ae114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 564 | `0x5ae114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 565 | `0x5ae118` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x10000376, 4)` | Floating-point subtraction |
| 566 | `0x5ae11c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 567 | `0x5ae11c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x10000376, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 568 | `0x5ae120` | **BRANCH** | `` | `(ram, 0x5ae128, 1)` | Unconditional jump to target address |
| 569 | `0x5ae120` | **COPY** | `(unique, 0x100003be, 8)` | `(stack, 0xffffffffffffff48, 8)` | Direct copy/assignment of a value |
| 570 | `0x5ae124` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 571 | `0x5ae128` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5ae128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100003b6, 8), (unique, 0x100003be, 8), (unique, 0x100003ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5ae128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5ae128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5ae128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5ae128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5ae128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5ae128` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5ae134` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5ae138` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5ae13c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5ae140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5ae154` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 602 | `0x5ae168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x100003f0, 8), (...` | Direct function call |
| 603 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5ae168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5ae168` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5ae168` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5ae168` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5ae168` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5ae168` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5ae168` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5ae168` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5ae168` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5ae168` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5ae168` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5ae168` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5ae168` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5ae168` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5ae168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5ae168` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5ae168` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5ae168` | **CAST** | `(unique, 0x100003f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 629 | `0x5ae170` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 630 | `0x5ae180` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 631 | `0x5ae180` | **CBRANCH** | `` | `(ram, 0x5ae1ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 632 | `0x5ae180` | **INT_AND** | `(unique, 0x100001d4, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x1, 1)` | Bitwise AND |
| 633 | `0x5ae18c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100002a5, 8)` | Direct function call |
| 634 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5ae18c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5ae18c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5ae18c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5ae18c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5ae18c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5ae18c` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5ae18c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5ae18c` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5ae18c` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5ae18c` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5ae18c` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5ae18c` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5ae18c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5ae18c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xcbbbd0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5ae190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 661 | `0x5ae190` | **CBRANCH** | `` | `(ram, 0x5ae1ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 662 | `0x5ae1a4` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 663 | `0x5ae1a8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100002ad, 8)` | Direct function call |
| 664 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5ae1a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5ae1a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5ae1a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5ae1a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5ae1a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5ae1a8` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5ae1a8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5ae1a8` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5ae1a8` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5ae1a8` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5ae1a8` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5ae1a8` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5ae1a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5ae1a8` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xcbbbd0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5ae1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5ae1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5ae1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5ae1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5ae1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5ae1ac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5ae1b4` | **CBRANCH** | `` | `(ram, 0x5ae1c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 716 | `0x5ae1b8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcbbbc8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 717 | `0x5ae1c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbbbc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 718 | `0x5ae1c0` | **CBRANCH** | `` | `(ram, 0x5ae1d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 719 | `0x5ae1c0` | **COPY** | `(unique, 0x1000039e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 720 | `0x5ae1d0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xcbbbc8, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 721 | `0x5ae1d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 722 | `0x5ae1d0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x1, 4)` | Integer addition |
| 723 | `0x5ae1d0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 724 | `0x5ae1d0` | **COPY** | `(unique, 0x100003a2, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 725 | `0x5ae1d0` | **COPY** | `(unique, 0x100003a6, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 726 | `0x5ae1d8` | **MULTIEQUAL** | `(unique, 0x100003aa, 4)` | `(unique, 0x1000039e, 4), (unique, 0x100003a2, 4), (unique, 0x100003a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5ae1d8` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(unique, 0x100003aa, 4)` | Direct copy/assignment of a value |
| 728 | `0x5ae1e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbba8f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 729 | `0x5ae1e4` | **CBRANCH** | `` | `(ram, 0x5ae270, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 730 | `0x5ae1ec` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x5ae1ec` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x5ae200` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 733 | `0x5ae204` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 734 | `0x5ae208` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 735 | `0x5ae210` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 736 | `0x5ae214` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 737 | `0x5ae214` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 738 | `0x5ae218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 739 | `0x5ae218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 740 | `0x5ae21c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 741 | `0x5ae220` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985c7c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 742 | `0x5ae224` | **CBRANCH** | `` | `(ram, 0x5ae270, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 743 | `0x5ae238` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x985ca0, 4)` | Floating-point less-than-or-equal |
| 744 | `0x5ae238` | **CBRANCH** | `` | `(ram, 0x5ae270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 745 | `0x5ae248` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100003f8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 746 | `0x5ae248` | **CBRANCH** | `` | `(ram, 0x5ae270, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 747 | `0x5ae248` | **CAST** | `(unique, 0x100003f8, 4)` | `(ram, 0x985c48, 4)` | Type cast without changing bit representation |
| 748 | `0x5ae250` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5ae254` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x5ae264` | **CALL** | `` | `(ram, 0x5c06ec, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8), (...` | Direct function call |
| 751 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5ae264` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5ae264` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5ae264` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5ae264` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5ae264` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5ae264` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5ae264` | **INDIRECT** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5ae264` | **INDIRECT** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5ae264` | **INDIRECT** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5ae264` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5ae264` | **INDIRECT** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5ae264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5ae264` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5ae264` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5ae264` | **CAST** | `(unique, 0x100003fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 774 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5ae270` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5ae27c` | **COPY** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8)` | Direct copy/assignment of a value |
| 794 | `0x5ae27c` | **COPY** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4)` | Direct copy/assignment of a value |
| 795 | `0x5ae27c` | **COPY** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1)` | Direct copy/assignment of a value |
| 796 | `0x5ae27c` | **COPY** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1)` | Direct copy/assignment of a value |
| 797 | `0x5ae27c` | **COPY** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4)` | Direct copy/assignment of a value |
| 798 | `0x5ae27c` | **COPY** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1)` | Direct copy/assignment of a value |
| 799 | `0x5ae27c` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4)` | Direct copy/assignment of a value |
| 800 | `0x5ae27c` | **COPY** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1)` | Direct copy/assignment of a value |
| 801 | `0x5ae27c` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 802 | `0x5ae27c` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 803 | `0x5ae27c` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 804 | `0x5ae27c` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 805 | `0x5ae27c` | **COPY** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4)` | Direct copy/assignment of a value |
| 806 | `0x5ae27c` | **COPY** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4)` | Direct copy/assignment of a value |
| 807 | `0x5ae27c` | **COPY** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4)` | Direct copy/assignment of a value |
| 808 | `0x5ae27c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 809 | `0x5ae27c` | **COPY** | `(ram, 0xcbba8f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 810 | `0x5ae27c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 811 | `0x5ae27c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 812 | `0x5ae27c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 813 | `0x5ae2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 814 | `0x5ae2a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 815 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8)` | Direct copy/assignment of a value |
| 816 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4)` | Direct copy/assignment of a value |
| 817 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1)` | Direct copy/assignment of a value |
| 818 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1)` | Direct copy/assignment of a value |
| 819 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4)` | Direct copy/assignment of a value |
| 820 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1)` | Direct copy/assignment of a value |
| 821 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4)` | Direct copy/assignment of a value |
| 822 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1)` | Direct copy/assignment of a value |
| 823 | `0x5ae2a4` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 824 | `0x5ae2a4` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 825 | `0x5ae2a4` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 826 | `0x5ae2a4` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 827 | `0x5ae2a4` | **COPY** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4)` | Direct copy/assignment of a value |
| 828 | `0x5ae2a4` | **COPY** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4)` | Direct copy/assignment of a value |
| 829 | `0x5ae2a4` | **COPY** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4)` | Direct copy/assignment of a value |
| 830 | `0x5ae2a4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 831 | `0x5ae2a4` | **COPY** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1)` | Direct copy/assignment of a value |
| 832 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 833 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 834 | `0x5ae2a4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 835 | `0x5ae2a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 836 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8)` | Direct copy/assignment of a value |
| 837 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4)` | Direct copy/assignment of a value |
| 838 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1)` | Direct copy/assignment of a value |
| 839 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1)` | Direct copy/assignment of a value |
| 840 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4)` | Direct copy/assignment of a value |
| 841 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1)` | Direct copy/assignment of a value |
| 842 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4)` | Direct copy/assignment of a value |
| 843 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1)` | Direct copy/assignment of a value |
| 844 | `0x5ae2a4` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 845 | `0x5ae2a4` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 846 | `0x5ae2a4` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 847 | `0x5ae2a4` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 848 | `0x5ae2a4` | **COPY** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4)` | Direct copy/assignment of a value |
| 849 | `0x5ae2a4` | **COPY** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4)` | Direct copy/assignment of a value |
| 850 | `0x5ae2a4` | **COPY** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4)` | Direct copy/assignment of a value |
| 851 | `0x5ae2a4` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 852 | `0x5ae2a4` | **COPY** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1)` | Direct copy/assignment of a value |
| 853 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 854 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 855 | `0x5ae2a4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 856 | `0x5ae2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 857 | `0x5ae2a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 858 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8)` | Direct copy/assignment of a value |
| 859 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4)` | Direct copy/assignment of a value |
| 860 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1)` | Direct copy/assignment of a value |
| 861 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1)` | Direct copy/assignment of a value |
| 862 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4)` | Direct copy/assignment of a value |
| 863 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1)` | Direct copy/assignment of a value |
| 864 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4)` | Direct copy/assignment of a value |
| 865 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1)` | Direct copy/assignment of a value |
| 866 | `0x5ae2a4` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 867 | `0x5ae2a4` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 868 | `0x5ae2a4` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 869 | `0x5ae2a4` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 870 | `0x5ae2a4` | **COPY** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4)` | Direct copy/assignment of a value |
| 871 | `0x5ae2a4` | **COPY** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4)` | Direct copy/assignment of a value |
| 872 | `0x5ae2a4` | **COPY** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4)` | Direct copy/assignment of a value |
| 873 | `0x5ae2a4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 874 | `0x5ae2a4` | **COPY** | `(ram, 0xcbba8f, 1)` | `(ram, 0xcbba8f, 1)` | Direct copy/assignment of a value |
| 875 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 876 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 877 | `0x5ae2a4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 878 | `0x5ae2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 879 | `0x5ae2a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 880 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8)` | Direct copy/assignment of a value |
| 881 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4)` | Direct copy/assignment of a value |
| 882 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1)` | Direct copy/assignment of a value |
| 883 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1)` | Direct copy/assignment of a value |
| 884 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4)` | Direct copy/assignment of a value |
| 885 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1)` | Direct copy/assignment of a value |
| 886 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(ram, 0xcbbbc8, 4)` | Direct copy/assignment of a value |
| 887 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1)` | Direct copy/assignment of a value |
| 888 | `0x5ae2a4` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 889 | `0x5ae2a4` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 890 | `0x5ae2a4` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 891 | `0x5ae2a4` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 892 | `0x5ae2a4` | **COPY** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4)` | Direct copy/assignment of a value |
| 893 | `0x5ae2a4` | **COPY** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4)` | Direct copy/assignment of a value |
| 894 | `0x5ae2a4` | **COPY** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4)` | Direct copy/assignment of a value |
| 895 | `0x5ae2a4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 896 | `0x5ae2a4` | **COPY** | `(ram, 0xcbba8f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 897 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 898 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 899 | `0x5ae2a4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 900 | `0x5ae2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 901 | `0x5ae2a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 902 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba0, 8)` | `(ram, 0xcbbba0, 8)` | Direct copy/assignment of a value |
| 903 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbba8, 4)` | `(ram, 0xcbbba8, 4)` | Direct copy/assignment of a value |
| 904 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb0, 1)` | `(ram, 0xcbbbb0, 1)` | Direct copy/assignment of a value |
| 905 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbb8, 1)` | `(ram, 0xcbbbb8, 1)` | Direct copy/assignment of a value |
| 906 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbbc, 4)` | `(ram, 0xcbbbbc, 4)` | Direct copy/assignment of a value |
| 907 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc0, 1)` | `(ram, 0xcbbbc0, 1)` | Direct copy/assignment of a value |
| 908 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbc8, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 909 | `0x5ae2a4` | **COPY** | `(ram, 0xcbbbd0, 1)` | `(ram, 0xcbbbd0, 1)` | Direct copy/assignment of a value |
| 910 | `0x5ae2a4` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 911 | `0x5ae2a4` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 912 | `0x5ae2a4` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 913 | `0x5ae2a4` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 914 | `0x5ae2a4` | **COPY** | `(ram, 0x985c58, 4)` | `(ram, 0x985c58, 4)` | Direct copy/assignment of a value |
| 915 | `0x5ae2a4` | **COPY** | `(ram, 0x985c7c, 4)` | `(ram, 0x985c7c, 4)` | Direct copy/assignment of a value |
| 916 | `0x5ae2a4` | **COPY** | `(ram, 0x985ca0, 4)` | `(ram, 0x985ca0, 4)` | Direct copy/assignment of a value |
| 917 | `0x5ae2a4` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 918 | `0x5ae2a4` | **COPY** | `(ram, 0xcbba8f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 919 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 920 | `0x5ae2a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 921 | `0x5ae2a4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 922 | `0x5ae2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b8 | (unique, 0x100003b6, 8) | ? | — | 4608 | 5747 | 1139 |
| local_b8 | (unique, 0x100003be, 8) | ? | — | 4608 | 5748 | 1140 |
| local_b8 | (unique, 0x100003ce, 8) | ? | — | 4599 | 5750 | 1151 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4591 | 4597 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4597 | 4598 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4598 | 4598 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5731 | 5736 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4599 | 5747 | 1148 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4600 | 4609 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4601 | 4609 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4602 | 4609 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4602 | 5748 | 1146 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4603 | 4608 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4603 | 4610 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4604 | 4610 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4605 | 4610 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4584 | 4610 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4606 | 4606 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4534 | 4534 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4534 | 4557 | 23 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4535 | 4557 | 22 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4536 | 4557 | 21 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4556 | 4557 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4537 | 4556 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4537 | 4538 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4538 | 4539 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 4539 | 5725 | 1186 |
| fVar8 | (unique, 0x1000038e, 4) | ? | — | 2371 | 5738 | 3367 |
| fVar8 | (unique, 0x10000392, 4) | ? | — | 2371 | 5739 | 3368 |
| fVar8 | (register, 0x5000, 4) | ? | — | 826 | 2371 | 1545 |
| fVar8 | (register, 0x5000, 4) | ? | — | 826 | 852 | 26 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1271 | 4022 | 2751 |
| fVar8 | (register, 0x5100, 4) | ? | — | 867 | 4022 | 3155 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1004 | 4022 | 3018 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1295 | 4022 | 2727 |
| fVar7 | (register, 0x5000, 4) | ? | — | 770 | 807 | 37 |
| fVar7 | (register, 0x5000, 4) | ? | — | 911 | 4031 | 3120 |
| fVar7 | (register, 0x5000, 4) | ? | — | 990 | 996 | 6 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1191 | 4075 | 2884 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 820 | 4020 | 3200 |
| fVar10 | (unique, 0x10000376, 4) | ? | — | 998 | 5734 | 4736 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1182 | 1271 | 89 |
| fVar9 | (unique, 0x10000396, 4) | ? | — | 3993 | 5740 | 1747 |
| fVar9 | (unique, 0x1000039a, 4) | ? | — | 3993 | 5741 | 1748 |
| fVar9 | (register, 0x5020, 4) | ? | — | 974 | 3993 | 3019 |
| fVar9 | (register, 0x5020, 4) | ? | — | 962 | 3993 | 3031 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4641 | 4641 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4641 | 4664 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4642 | 4664 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4643 | 4664 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4662 | 4664 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4644 | 5152 | 508 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4644 | 4645 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4645 | 4646 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4646 | 4663 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4647 | 4662 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 628 | 4662 | 4034 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4648 | 4658 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4649 | 4658 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4650 | 4658 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4651 | 4658 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4651 | 4657 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4652 | 4657 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4652 | 4659 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4653 | 4659 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4654 | 4659 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1161 | 4659 | 3498 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4737 | 4737 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4737 | 4760 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4738 | 4760 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4739 | 4760 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4758 | 5737 | 979 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4740 | 4759 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4740 | 4741 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4741 | 4742 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4742 | 4759 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4743 | 4758 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4744 | 4758 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4744 | 4754 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4745 | 4754 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4746 | 4754 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4747 | 4754 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4747 | 4753 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1034 | 4753 | 3719 |
| uVar2 | (unique, 0x1000037e, 8) | ? | — | 5736 | 5750 | 14 |
| uVar1 | (unique, 0x1000037a, 4) | ? | — | 258 | 5735 | 5477 |
| bVar4 | (register, 0x4000, 1) | ? | — | 416 | 424 | 8 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1052 | 1106 | 54 |
| pCVar3 | (unique, 0x10000386, 8) | ? | — | 398 | 5737 | 5339 |
| iVar6 | (register, 0x4000, 4) | ? | — | 322 | 329 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 349 | 356 | 7 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 428 | 3953 | 3525 |
| iVar5 | (unique, 0x1000039e, 4) | ? | — | 4347 | 5742 | 1395 |
| iVar5 | (unique, 0x100003a2, 4) | ? | — | 4347 | 5743 | 1396 |
| iVar5 | (unique, 0x100003a6, 4) | ? | — | 4347 | 5744 | 1397 |
| iVar5 | (unique, 0x100003aa, 4) | ? | — | 4347 | 5745 | 1398 |
| iVar5 | (register, 0x4000, 4) | ? | — | 182 | 183 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 561 | 4099 | 3538 |
| iVar5 | (register, 0x4000, 4) | ? | — | 894 | 895 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1081 | 1082 | 1 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 428 | 3953 | 3525 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 3953 | 3954 | 1 |
| bCheckValid | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 151 | 5508 | 5357 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckValid | bool | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ae0d4 | INDIRECT@0x5ae10c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ae128 | INDIRECT@0x5ae168 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ae1ac | SUBPIECE@0x5ae1ec, SUBPIECE@0x5ae1ec, INDIRECT@0x5ae264 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | 0x5addf4 | MULTIEQUAL@0x5ade90 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | 0x5ade90 | INDIRECT@0x5adeac |
| fVar8 | (register, 0x5000, 4) | 0x5ae06c | CALL@0x5ae070 |
| fVar8 | (register, 0x5100, 4) | 0x5ae128 | CALL@0x5ae264 |
| fVar9 | (register, 0x5020, 4) | 0x5ae0f8 | FLOAT_SUB@0x5ae100 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5addf4 | MULTIEQUAL@0x5ade90, MULTIEQUAL@0x5adf80 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5ade90 | COPY@0x5ade94, INDIRECT@0x5adeac |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5adf80 | FLOAT_SUB@0x5adfbc, FLOAT_SUB@0x5ae00c, INDIRECT@0x5ae070, MULTIEQUAL@0x5ae128 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5ae0d4 | INDIRECT@0x5ae10c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5ae128 | INDIRECT@0x5ae168 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5ae1ac | FLOAT_SUB@0x5ae200 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5addf4 | COPY@0x5addf4, MULTIEQUAL@0x5ade90, MULTIEQUAL@0x5adf80 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5ade90 | INDIRECT@0x5adeac |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5adf80 | INDIRECT@0x5ae070, MULTIEQUAL@0x5ae128 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5ae0d4 | INDIRECT@0x5ae10c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5ae128 | COPY@0x5ae154 |
| iVar5 | (unique, 0x100003aa, 4) | 0x5ae1d8 | COPY@0x5ae1d8 |
| iVar5 | (register, 0x40b8, 4) | 0x5ade90 | INT_ADD@0x5adf24 |

### SSA Def-Use Graph

Nodes: 104 | Edges: 248

## Decompiler AST

Nodes: 1887 | Edges: 1886

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5add24 | — |
| block_1 | BlockNode | B1 | 0x5add68 | — |
| block_2 | BlockNode | B2 | 0x5adf40 | — |
| block_3 | BlockNode | B3 | 0x5add78 | — |
| block_4 | BlockNode | B4 | 0x5addd8 | — |
| block_5 | BlockNode | B5 | 0x5adde8 | — |
| block_6 | BlockNode | B6 | 0x5addf4 | — |
| block_7 | BlockNode | B7 | 0x5ade08 | — |
| block_8 | BlockNode | B8 | 0x5ade2c | — |
| block_9 | BlockNode | B9 | 0x5ade90 | — |
| block_10 | BlockNode | B10 | 0x5adf48 | — |
| block_11 | BlockNode | B11 | 0x5adf24 | — |
| block_12 | BlockNode | B12 | 0x5adf30 | — |
| block_13 | BlockNode | B13 | 0x5adf80 | — |
| block_14 | BlockNode | B14 | 0x5adfe4 | — |
| block_15 | BlockNode | B15 | 0x5ae124 | — |
| block_16 | BlockNode | B16 | 0x5adff4 | — |
| block_17 | BlockNode | B17 | 0x5ae068 | — |
| block_18 | BlockNode | B18 | 0x5ae06c | — |
| block_19 | BlockNode | B19 | 0x5ae09c | — |
| block_20 | BlockNode | B20 | 0x5ae0ac | — |
| block_21 | BlockNode | B21 | 0x5ae0bc | — |
| block_22 | BlockNode | B22 | 0x5ae0d4 | — |
| block_23 | BlockNode | B23 | 0x5ae0e4 | — |
| block_24 | BlockNode | B24 | 0x5ae0f0 | — |
| block_25 | BlockNode | B25 | 0x5ae0f8 | — |
| block_26 | BlockNode | B26 | 0x5ae128 | — |
| block_27 | BlockNode | B27 | 0x5ae184 | — |
| block_28 | BlockNode | B28 | 0x5ae194 | — |
| block_29 | BlockNode | B29 | 0x5ae1ac | — |
| block_30 | BlockNode | B30 | 0x5ae1c8 | — |
| block_31 | BlockNode | B31 | 0x5ae1d0 | — |
| block_32 | BlockNode | B32 | 0x5ae1b8 | — |
| block_33 | BlockNode | B33 | 0x5ae270 | — |
| block_34 | BlockNode | B34 | 0x5ae1d8 | — |
| block_35 | BlockNode | B35 | 0x5ae1e8 | — |
| block_36 | BlockNode | B36 | 0x5ae228 | — |
| block_37 | BlockNode | B37 | 0x5ae23c | — |
| block_38 | BlockNode | B38 | 0x5ae24c | — |
| block_39 | BlockNode | B39 | 0x5ae270 | — |
| stmt_0 | StmtNode | assignment | 0x5add5c | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5add60 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5add60 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5add64 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5add64 | 4 |
| expr_9 | ExprNode | None (ram, 0x5adf40, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5add68 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5add68 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5add6c | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003d6, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5add6c | 8 |
| expr_17 | ExprNode | (unique, 0x100003d6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5add70 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5add74 | 10 |
| expr_21 | ExprNode | None (ram, 0x5adf40, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5add78 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5add7c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5add80 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5add84 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5add88 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5add8c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5add90 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5add94 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5add98 | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5add9c | 20 |
| expr_41 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5adda0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5adda4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5addb8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x5addb8 | 24 |
| expr_49 | ExprNode | (ram, 0xcbbba0, 8) (ram, 0xcbbba0, 8), (const, 0x97, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5addb8 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbba8, 4) (ram, 0xcbbba8, 4), (const, 0x97, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5addb8 | 26 |
| expr_53 | ExprNode | (ram, 0xcbbbb0, 1) (ram, 0xcbbbb0, 1), (const, 0x97, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5addb8 | 27 |
| expr_55 | ExprNode | (ram, 0xcbbbb8, 1) (ram, 0xcbbbb8, 1), (const, 0x97, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5addb8 | 28 |
| expr_57 | ExprNode | (ram, 0xcbbbbc, 4) (ram, 0xcbbbbc, 4), (const, 0x97, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5addb8 | 29 |
| expr_59 | ExprNode | (ram, 0xcbbbc0, 1) (ram, 0xcbbbc0, 1), (const, 0x97, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5addb8 | 30 |
| expr_61 | ExprNode | (ram, 0xcbbbc8, 4) (ram, 0xcbbbc8, 4), (const, 0x97, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5addb8 | 31 |
| expr_63 | ExprNode | (ram, 0xcbbbd0, 1) (ram, 0xcbbbd0, 1), (const, 0x97, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5addb8 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x97, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5addb8 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x97, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5addb8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x97, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5addb8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x97, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5addb8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x97, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5addb8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5addb8 | 38 |
| expr_77 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x97, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5addb8 | 39 |
| expr_79 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x97, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5addb8 | 40 |
| expr_81 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x97, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5addb8 | 41 |
| expr_83 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5addb8 | 42 |
| expr_85 | ExprNode | (ram, 0x985c58, 4) (ram, 0x985c58, 4), (const, 0x97, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5addb8 | 43 |
| expr_87 | ExprNode | (ram, 0x985c7c, 4) (ram, 0x985c7c, 4), (const, 0x97, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5addb8 | 44 |
| expr_89 | ExprNode | (ram, 0x985ca0, 4) (ram, 0x985ca0, 4), (const, 0x97, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5addb8 | 45 |
| expr_91 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x97, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5addb8 | 46 |
| expr_93 | ExprNode | (ram, 0xcbba8f, 1) (ram, 0xcbba8f, 1), (const, 0x97, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5addb8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5addb8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x97, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5addb8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x97, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5addb8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000037a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5addb8 | 51 |
| expr_103 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4020, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5addd4 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d2, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x5addd4 | 53 |
| expr_107 | ExprNode | None (ram, 0x5addf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5addd4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d2, 1) (ram, 0xcbbbb0, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | call | 0x5adde0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000285, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5adde0 | 56 |
| expr_113 | ExprNode | (ram, 0xcbbba0, 8) (ram, 0xcbbba0, 8), (const, 0xb6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5adde0 | 57 |
| expr_115 | ExprNode | (ram, 0xcbbba8, 4) (ram, 0xcbbba8, 4), (const, 0xb6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5adde0 | 58 |
| expr_117 | ExprNode | (ram, 0xcbbbb0, 1) (ram, 0xcbbbb0, 1), (const, 0xb6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5adde0 | 59 |
| expr_119 | ExprNode | (ram, 0xcbbbb8, 1) (ram, 0xcbbbb8, 1), (const, 0xb6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5adde0 | 60 |
| expr_121 | ExprNode | (ram, 0xcbbbbc, 4) (ram, 0xcbbbbc, 4), (const, 0xb6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5adde0 | 61 |
| expr_123 | ExprNode | (ram, 0xcbbbc0, 1) (ram, 0xcbbbc0, 1), (const, 0xb6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5adde0 | 62 |
| expr_125 | ExprNode | (ram, 0xcbbbc8, 4) (ram, 0xcbbbc8, 4), (const, 0xb6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5adde0 | 63 |
| expr_127 | ExprNode | (ram, 0xcbbbd0, 1) (ram, 0xcbbbd0, 1), (const, 0xb6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5adde0 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0xb6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5adde0 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xb6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5adde0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5adde0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5adde0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5adde0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5adde0 | 70 |
| expr_141 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0xb6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5adde0 | 71 |
| expr_143 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xb6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5adde0 | 72 |
| expr_145 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0xb6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5adde0 | 73 |
| expr_147 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xb6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5adde0 | 74 |
| expr_149 | ExprNode | (ram, 0x985c58, 4) (ram, 0x985c58, 4), (const, 0xb6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5adde0 | 75 |
| expr_151 | ExprNode | (ram, 0x985c7c, 4) (ram, 0x985c7c, 4), (const, 0xb6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5adde0 | 76 |
| expr_153 | ExprNode | (ram, 0x985ca0, 4) (ram, 0x985ca0, 4), (const, 0xb6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5adde0 | 77 |
| expr_155 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0xb6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5adde0 | 78 |
| expr_157 | ExprNode | (ram, 0xcbba8f, 1) (ram, 0xcbba8f, 1), (const, 0xb6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5adde0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5adde0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5adde0 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xb6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5adde0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000285, 8) (const, 0x0, 8), (const, 0xcbbbb0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5adde4 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5adde4 | 84 |
| expr_169 | ExprNode | None (ram, 0x5addf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x5addf0 | 85 |
| expr_171 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000028d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5addf0 | 86 |
| expr_173 | ExprNode | (ram, 0xcbbba0, 8) (ram, 0xcbbba0, 8), (const, 0xc2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5addf0 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbba8, 4) (ram, 0xcbbba8, 4), (const, 0xc2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5addf0 | 88 |
| expr_177 | ExprNode | (ram, 0xcbbbb0, 1) (ram, 0xcbbbb0, 1), (const, 0xc2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5addf0 | 89 |
| expr_179 | ExprNode | (ram, 0xcbbbb8, 1) (ram, 0xcbbbb8, 1), (const, 0xc2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5addf0 | 90 |
| expr_181 | ExprNode | (ram, 0xcbbbbc, 4) (ram, 0xcbbbbc, 4), (const, 0xc2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5addf0 | 91 |
| expr_183 | ExprNode | (ram, 0xcbbbc0, 1) (ram, 0xcbbbc0, 1), (const, 0xc2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5addf0 | 92 |
| expr_185 | ExprNode | (ram, 0xcbbbc8, 4) (ram, 0xcbbbc8, 4), (const, 0xc2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5addf0 | 93 |
| expr_187 | ExprNode | (ram, 0xcbbbd0, 1) (ram, 0xcbbbd0, 1), (const, 0xc2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5addf0 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0xc2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5addf0 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xc2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5addf0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5addf0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5addf0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5addf0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5addf0 | 100 |
| expr_201 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0xc2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5addf0 | 101 |
| expr_203 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xc2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5addf0 | 102 |
| expr_205 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0xc2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5addf0 | 103 |
| expr_207 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xc2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5addf0 | 104 |
| expr_209 | ExprNode | (ram, 0x985c58, 4) (ram, 0x985c58, 4), (const, 0xc2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5addf0 | 105 |
| expr_211 | ExprNode | (ram, 0x985c7c, 4) (ram, 0x985c7c, 4), (const, 0xc2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5addf0 | 106 |
| expr_213 | ExprNode | (ram, 0x985ca0, 4) (ram, 0x985ca0, 4), (const, 0xc2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5addf0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0xc2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5addf0 | 108 |
| expr_217 | ExprNode | (ram, 0xcbba8f, 1) (ram, 0xcbba8f, 1), (const, 0xc2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5addf0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5addf0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5addf0 | 111 |
| expr_223 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5addf0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000028d, 8) (const, 0x0, 8), (const, 0xcbbbb0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5addf4 | 113 |
| expr_227 | ExprNode | (ram, 0xcbbba0, 8) (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5addf4 | 114 |
| expr_229 | ExprNode | (ram, 0xcbbba8, 4) (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5addf4 | 115 |
| expr_231 | ExprNode | (ram, 0xcbbbb0, 1) (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5addf4 | 116 |
| expr_233 | ExprNode | (ram, 0xcbbbb8, 1) (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5addf4 | 117 |
| expr_235 | ExprNode | (ram, 0xcbbbbc, 4) (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5addf4 | 118 |
| expr_237 | ExprNode | (ram, 0xcbbbc0, 1) (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5addf4 | 119 |
| expr_239 | ExprNode | (ram, 0xcbbbc8, 4) (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5addf4 | 120 |
| expr_241 | ExprNode | (ram, 0xcbbbd0, 1) (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5addf4 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x5addf4 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x5addf4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x5addf4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x5addf4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x5addf4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x5addf4 | 127 |
| expr_255 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5addf4 | 128 |
| expr_257 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5addf4 | 129 |
| expr_259 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5addf4 | 130 |
| expr_261 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5addf4 | 131 |
| expr_263 | ExprNode | (ram, 0x985c58, 4) (ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5addf4 | 132 |
| expr_265 | ExprNode | (ram, 0x985c7c, 4) (ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5addf4 | 133 |
| expr_267 | ExprNode | (ram, 0x985ca0, 4) (ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5addf4 | 134 |
| expr_269 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5addf4 | 135 |
| expr_271 | ExprNode | (ram, 0xcbba8f, 1) (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5addf4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5addf4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5addf4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5addf4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000386, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ade00 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (ram, 0x985518, 4), (const, 0x3b, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x5ade04 | 141 |
| expr_283 | ExprNode | None (ram, 0x5ade2c, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ade20 | 142 |
| expr_285 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc590, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ade24 | 143 |
| expr_287 | ExprNode | (register, 0x105, 1) (unique, 0x100003df, 4), (unique, 0x78c00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ade24 | 144 |
| expr_289 | ExprNode | (unique, 0x100003df, 4) (ram, 0x985c40, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5ade28 | 145 |
| expr_291 | ExprNode | None (ram, 0x5adf80, 1), (register, 0x105, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ade40 | 146 |
| expr_293 | ExprNode | (ram, 0x985518, 4) (const, 0x3b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ade58 | 147 |
| expr_295 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985c58, 4), (unique, 0x1000037a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ade5c | 148 |
| expr_297 | ExprNode | (ram, 0xcbba8f, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ade60 | 149 |
| expr_299 | ExprNode | (ram, 0x985c44, 4) (unique, 0x1000037a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ade8c | 150 |
| expr_301 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ade90 | 151 |
| expr_303 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ade90 | 152 |
| expr_305 | ExprNode | (ram, 0xcbbba0, 8) (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ade90 | 153 |
| expr_307 | ExprNode | (ram, 0xcbbba8, 4) (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ade90 | 154 |
| expr_309 | ExprNode | (ram, 0xcbbbb0, 1) (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ade90 | 155 |
| expr_311 | ExprNode | (ram, 0xcbbbb8, 1) (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ade90 | 156 |
| expr_313 | ExprNode | (ram, 0xcbbbbc, 4) (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ade90 | 157 |
| expr_315 | ExprNode | (ram, 0xcbbbc0, 1) (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ade90 | 158 |
| expr_317 | ExprNode | (ram, 0xcbbbc8, 4) (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ade90 | 159 |
| expr_319 | ExprNode | (ram, 0xcbbbd0, 1) (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ade90 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x5ade90 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5ade90 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x5ade90 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5ade90 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x5ade90 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x5ade90 | 166 |
| expr_333 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (ram, 0x985518, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ade90 | 167 |
| expr_335 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (ram, 0x985c40, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ade90 | 168 |
| expr_337 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (ram, 0x985c44, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ade90 | 169 |
| expr_339 | ExprNode | (ram, 0x985c48, 4) (unique, 0x23d00, 4), (ram, 0x985c48, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ade90 | 170 |
| expr_341 | ExprNode | (ram, 0x985c58, 4) (ram, 0x985c58, 4), (ram, 0x985c58, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ade90 | 171 |
| expr_343 | ExprNode | (ram, 0x985c7c, 4) (ram, 0x985c7c, 4), (ram, 0x985c7c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ade90 | 172 |
| expr_345 | ExprNode | (ram, 0x985ca0, 4) (ram, 0x985ca0, 4), (ram, 0x985ca0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ade90 | 173 |
| expr_347 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (ram, 0xcba907, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ade90 | 174 |
| expr_349 | ExprNode | (ram, 0xcbba8f, 1) (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ade90 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ade90 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ade90 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ade94 | 178 |
| expr_357 | ExprNode | (unique, 0x100001e2, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ade94 | 179 |
| expr_359 | ExprNode | (unique, 0x100001e6, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5adea4 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_362 | StmtNode | call | 0x5adeac | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5adeac | 182 |
| expr_365 | ExprNode | (ram, 0xcbbba0, 8) (ram, 0xcbbba0, 8), (const, 0x142, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5adeac | 183 |
| expr_367 | ExprNode | (ram, 0xcbbba8, 4) (ram, 0xcbbba8, 4), (const, 0x142, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5adeac | 184 |
| expr_369 | ExprNode | (ram, 0xcbbbb0, 1) (ram, 0xcbbbb0, 1), (const, 0x142, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5adeac | 185 |
| expr_371 | ExprNode | (ram, 0xcbbbb8, 1) (ram, 0xcbbbb8, 1), (const, 0x142, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5adeac | 186 |
| expr_373 | ExprNode | (ram, 0xcbbbbc, 4) (ram, 0xcbbbbc, 4), (const, 0x142, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5adeac | 187 |
| expr_375 | ExprNode | (ram, 0xcbbbc0, 1) (ram, 0xcbbbc0, 1), (const, 0x142, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5adeac | 188 |
| expr_377 | ExprNode | (ram, 0xcbbbc8, 4) (ram, 0xcbbbc8, 4), (const, 0x142, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5adeac | 189 |
| expr_379 | ExprNode | (ram, 0xcbbbd0, 1) (ram, 0xcbbbd0, 1), (const, 0x142, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5adeac | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x142, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5adeac | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x142, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5adeac | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x142, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5adeac | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5adeac | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x142, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5adeac | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x142, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5adeac | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x142, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5adeac | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100001e2, 4), (const, 0x142, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5adeac | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x100001e6, 4), (const, 0x142, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5adeac | 199 |
| expr_399 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x142, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5adeac | 200 |
| expr_401 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x142, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5adeac | 201 |
| expr_403 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x142, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5adeac | 202 |
| expr_405 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x142, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5adeac | 203 |
| expr_407 | ExprNode | (ram, 0x985c58, 4) (ram, 0x985c58, 4), (const, 0x142, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5adeac | 204 |
| expr_409 | ExprNode | (ram, 0x985c7c, 4) (ram, 0x985c7c, 4), (const, 0x142, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5adeac | 205 |
| expr_411 | ExprNode | (ram, 0x985ca0, 4) (ram, 0x985ca0, 4), (const, 0x142, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5adeac | 206 |
| expr_413 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x142, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5adeac | 207 |
| expr_415 | ExprNode | (ram, 0xcbba8f, 1) (ram, 0xcbba8f, 1), (const, 0x142, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5adeac | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5adeac | 209 |
| expr_419 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x142, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5adeac | 210 |
| expr_421 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x142, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5adeb4 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5adeb8 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5adebc | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5adebc | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x42480000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5adec0 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | call | 0x5adec8 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5adec8 | 217 |
| expr_435 | ExprNode | (ram, 0xcbbba0, 8) (ram, 0xcbbba0, 8), (const, 0x15d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5adec8 | 218 |
| expr_437 | ExprNode | (ram, 0xcbbba8, 4) (ram, 0xcbbba8, 4), (const, 0x15d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5adec8 | 219 |
| expr_439 | ExprNode | (ram, 0xcbbbb0, 1) (ram, 0xcbbbb0, 1), (const, 0x15d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5adec8 | 220 |
| expr_441 | ExprNode | (ram, 0xcbbbb8, 1) (ram, 0xcbbbb8, 1), (const, 0x15d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5adec8 | 221 |
| expr_443 | ExprNode | (ram, 0xcbbbbc, 4) (ram, 0xcbbbbc, 4), (const, 0x15d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5adec8 | 222 |
| expr_445 | ExprNode | (ram, 0xcbbbc0, 1) (ram, 0xcbbbc0, 1), (const, 0x15d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5adec8 | 223 |
| expr_447 | ExprNode | (ram, 0xcbbbc8, 4) (ram, 0xcbbbc8, 4), (const, 0x15d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5adec8 | 224 |
| expr_449 | ExprNode | (ram, 0xcbbbd0, 1) (ram, 0xcbbbd0, 1), (const, 0x15d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5adec8 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x15d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5adec8 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x15d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5adec8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x15d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5adec8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5adec8 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5add5c | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5add60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5add60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5add64 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5add64 | if ((unique, 0x31600, 1)) goto (ram, 0x5adf40, 1) |  | (ram, 0x5adf40, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5add68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5add68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5add6c | (unique, 0x24300, 1) = int_and((unique, 0x100003d6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003d6, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5add6c | (unique, 0x100003d6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003d6, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5add70 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5add74 | if ((register, 0x108, 1)) goto (ram, 0x5adf40, 1) |  | (ram, 0x5adf40, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5add78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 12 | 0x5add7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 13 | 0x5add80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 14 | 0x5add84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef4, 8) | inferred |
| 15 | 0x5add88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 16 | 0x5add8c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 17 | 0x5add90 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 18 | 0x5add94 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 19 | 0x5add98 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 20 | 0x5add9c | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 21 | 0x5adda0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 22 | 0x5adda4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 23 | 0x5addb8 | (ram, 0x5c02e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x100003d7, 8), (register, 0x4028, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 24 | 0x5addb8 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x97, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x97, 4) | inferred |
| 25 | 0x5addb8 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0x97, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0x97, 4) | inferred |
| 26 | 0x5addb8 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x97, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x97, 4) | inferred |
| 27 | 0x5addb8 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x97, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x97, 4) | inferred |
| 28 | 0x5addb8 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x97, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x97, 4) | inferred |
| 29 | 0x5addb8 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x97, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x97, 4) | inferred |
| 30 | 0x5addb8 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x97, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x97, 4) | inferred |
| 31 | 0x5addb8 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x97, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x97, 4) | inferred |
| 32 | 0x5addb8 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x97, 4) | inferred |
| 33 | 0x5addb8 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x97, 4) | inferred |
| 34 | 0x5addb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x97, 4) | inferred |
| 35 | 0x5addb8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x97, 4) | inferred |
| 36 | 0x5addb8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x97, 4) | inferred |
| 37 | 0x5addb8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | inferred |
| 38 | 0x5addb8 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x97, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x97, 4) | inferred |
| 39 | 0x5addb8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x97, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x97, 4) | inferred |
| 40 | 0x5addb8 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x97, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x97, 4) | inferred |
| 41 | 0x5addb8 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x97, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x97, 4) | inferred |
| 42 | 0x5addb8 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x97, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x97, 4) | inferred |
| 43 | 0x5addb8 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x97, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x97, 4) | inferred |
| 44 | 0x5addb8 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x97, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x97, 4) | inferred |
| 45 | 0x5addb8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x97, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x97, 4) | inferred |
| 46 | 0x5addb8 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x97, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x97, 4) | inferred |
| 47 | 0x5addb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 48 | 0x5addb8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x97, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x97, 4) | inferred |
| 49 | 0x5addb8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x97, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x97, 4) | inferred |
| 50 | 0x5addb8 | (unique, 0x1000037a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000037a, 4) | (ram, 0xcdc558, 4) | inferred |
| 51 | 0x5addb8 | (unique, 0x100003d7, 8) = cast((register, 0x4020, 8)) | (unique, 0x100003d7, 8) | (register, 0x4020, 8) | inferred |
| 52 | 0x5addd4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d2, 1), (const, 0x0, 1) | inferred |
| 53 | 0x5addd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5addf4, 1) |  | (ram, 0x5addf4, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x5addd4 | (unique, 0x100001d2, 1) = int_and((ram, 0xcbbbb0, 1), (const, 0x1, 1)) | (unique, 0x100001d2, 1) | (ram, 0xcbbbb0, 1), (const, 0x1, 1) | inferred |
| 55 | 0x5adde0 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000285, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000285, 8) | inferred |
| 56 | 0x5adde0 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0xb6, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0xb6, 4) | inferred |
| 57 | 0x5adde0 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0xb6, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0xb6, 4) | inferred |
| 58 | 0x5adde0 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0xb6, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0xb6, 4) | inferred |
| 59 | 0x5adde0 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0xb6, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0xb6, 4) | inferred |
| 60 | 0x5adde0 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0xb6, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0xb6, 4) | inferred |
| 61 | 0x5adde0 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0xb6, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0xb6, 4) | inferred |
| 62 | 0x5adde0 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0xb6, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0xb6, 4) | inferred |
| 63 | 0x5adde0 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0xb6, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0xb6, 4) | inferred |
| 64 | 0x5adde0 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0xb6, 4) | inferred |
| 65 | 0x5adde0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xb6, 4) | inferred |
| 66 | 0x5adde0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb6, 4) | inferred |
| 67 | 0x5adde0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb6, 4) | inferred |
| 68 | 0x5adde0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb6, 4) | inferred |
| 69 | 0x5adde0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb6, 4) | inferred |
| 70 | 0x5adde0 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xb6, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xb6, 4) | inferred |
| 71 | 0x5adde0 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xb6, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xb6, 4) | inferred |
| 72 | 0x5adde0 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xb6, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xb6, 4) | inferred |
| 73 | 0x5adde0 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xb6, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xb6, 4) | inferred |
| 74 | 0x5adde0 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0xb6, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0xb6, 4) | inferred |
| 75 | 0x5adde0 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0xb6, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0xb6, 4) | inferred |
| 76 | 0x5adde0 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0xb6, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0xb6, 4) | inferred |
| 77 | 0x5adde0 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xb6, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xb6, 4) | inferred |
| 78 | 0x5adde0 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0xb6, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0xb6, 4) | inferred |
| 79 | 0x5adde0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 80 | 0x5adde0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb6, 4) | inferred |
| 81 | 0x5adde0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb6, 4) | inferred |
| 82 | 0x5adde0 | (unique, 0x10000285, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbbb0, 8)) | (unique, 0x10000285, 8) | (const, 0x0, 8), (const, 0xcbbbb0, 8) | inferred |
| 83 | 0x5adde4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 84 | 0x5adde4 | if ((unique, 0x31500, 1)) goto (ram, 0x5addf4, 1) |  | (ram, 0x5addf4, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x5addf0 | (ram, 0x32b5b0, 8)((unique, 0x1000028d, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000028d, 8) | inferred |
| 86 | 0x5addf0 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0xc2, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0xc2, 4) | inferred |
| 87 | 0x5addf0 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0xc2, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0xc2, 4) | inferred |
| 88 | 0x5addf0 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0xc2, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0xc2, 4) | inferred |
| 89 | 0x5addf0 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0xc2, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0xc2, 4) | inferred |
| 90 | 0x5addf0 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0xc2, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0xc2, 4) | inferred |
| 91 | 0x5addf0 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0xc2, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0xc2, 4) | inferred |
| 92 | 0x5addf0 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0xc2, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0xc2, 4) | inferred |
| 93 | 0x5addf0 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0xc2, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0xc2, 4) | inferred |
| 94 | 0x5addf0 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0xc2, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0xc2, 4) | inferred |
| 95 | 0x5addf0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xc2, 4) | inferred |
| 96 | 0x5addf0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc2, 4) | inferred |
| 97 | 0x5addf0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc2, 4) | inferred |
| 98 | 0x5addf0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc2, 4) | inferred |
| 99 | 0x5addf0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc2, 4) | inferred |
| 100 | 0x5addf0 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0xc2, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0xc2, 4) | inferred |
| 101 | 0x5addf0 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xc2, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xc2, 4) | inferred |
| 102 | 0x5addf0 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0xc2, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0xc2, 4) | inferred |
| 103 | 0x5addf0 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xc2, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xc2, 4) | inferred |
| 104 | 0x5addf0 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0xc2, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0xc2, 4) | inferred |
| 105 | 0x5addf0 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0xc2, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0xc2, 4) | inferred |
| 106 | 0x5addf0 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0xc2, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0xc2, 4) | inferred |
| 107 | 0x5addf0 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0xc2, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0xc2, 4) | inferred |
| 108 | 0x5addf0 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0xc2, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0xc2, 4) | inferred |
| 109 | 0x5addf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 110 | 0x5addf0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc2, 4) | inferred |
| 111 | 0x5addf0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc2, 4) | inferred |
| 112 | 0x5addf0 | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbbb0, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0xcbbbb0, 8) | inferred |
| 113 | 0x5addf4 | (ram, 0xcbbba0, 8) = phi((ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8) | inferred |
| 114 | 0x5addf4 | (ram, 0xcbbba8, 4) = phi((ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4) | inferred |
| 115 | 0x5addf4 | (ram, 0xcbbbb0, 1) = phi((ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1) | inferred |
| 116 | 0x5addf4 | (ram, 0xcbbbb8, 1) = phi((ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1) | inferred |
| 117 | 0x5addf4 | (ram, 0xcbbbbc, 4) = phi((ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4) | inferred |
| 118 | 0x5addf4 | (ram, 0xcbbbc0, 1) = phi((ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1) | inferred |
| 119 | 0x5addf4 | (ram, 0xcbbbc8, 4) = phi((ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4) | inferred |
| 120 | 0x5addf4 | (ram, 0xcbbbd0, 1) = phi((ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1) | inferred |
| 121 | 0x5addf4 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (st... | inferred |
| 122 | 0x5addf4 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 123 | 0x5addf4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 124 | 0x5addf4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 125 | 0x5addf4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 126 | 0x5addf4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 127 | 0x5addf4 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 128 | 0x5addf4 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 129 | 0x5addf4 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 130 | 0x5addf4 | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 131 | 0x5addf4 | (ram, 0x985c58, 4) = phi((ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (ram, 0x985c58, 4), (ram, 0x985c58, 4) | inferred |
| 132 | 0x5addf4 | (ram, 0x985c7c, 4) = phi((ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (ram, 0x985c7c, 4), (ram, 0x985c7c, 4) | inferred |
| 133 | 0x5addf4 | (ram, 0x985ca0, 4) = phi((ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (ram, 0x985ca0, 4), (ram, 0x985ca0, 4) | inferred |
| 134 | 0x5addf4 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 135 | 0x5addf4 | (ram, 0xcbba8f, 1) = phi((ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1) | inferred |
| 136 | 0x5addf4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 137 | 0x5addf4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 138 | 0x5addf4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 139 | 0x5addf4 | (unique, 0x10000386, 8) = copy((stack, 0xffffffffffffff78, 8)) | (unique, 0x10000386, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 140 | 0x5ade00 | (register, 0x108, 1) = int_notequal((ram, 0x985518, 4), (const, 0x3b, 4)) | (register, 0x108, 1) | (ram, 0x985518, 4), (const, 0x3b, 4) | inferred |
| 141 | 0x5ade04 | if ((register, 0x108, 1)) goto (ram, 0x5ade2c, 1) |  | (ram, 0x5ade2c, 1), (register, 0x108, 1) | inferred |
| 142 | 0x5ade20 | (unique, 0x78c00, 4) = (ram, 0xcdc590, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 143 | 0x5ade24 | (register, 0x105, 1) = int_less((unique, 0x100003df, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x100003df, 4), (unique, 0x78c00, 4) | inferred |
| 144 | 0x5ade24 | (unique, 0x100003df, 4) = cast((ram, 0x985c40, 4)) | (unique, 0x100003df, 4) | (ram, 0x985c40, 4) | inferred |
| 145 | 0x5ade28 | if ((register, 0x105, 1)) goto (ram, 0x5adf80, 1) |  | (ram, 0x5adf80, 1), (register, 0x105, 1) | inferred |
| 146 | 0x5ade40 | (ram, 0x985518, 4) = copy((const, 0x3b, 4)) | (ram, 0x985518, 4) | (const, 0x3b, 4) | inferred |
| 147 | 0x5ade58 | (unique, 0x23d00, 4) = (ram, 0x985c58, 4) + (unique, 0x1000037a, 4) | (unique, 0x23d00, 4) | (ram, 0x985c58, 4), (unique, 0x1000037a, 4) | exact |
| 148 | 0x5ade5c | (ram, 0xcbba8f, 1) = copy((const, 0x0, 1)) | (ram, 0xcbba8f, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x5ade60 | (ram, 0x985c44, 4) = copy((unique, 0x1000037a, 4)) | (ram, 0x985c44, 4) | (unique, 0x1000037a, 4) | inferred |
| 150 | 0x5ade8c | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 151 | 0x5ade90 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 152 | 0x5ade90 | (ram, 0xcbbba0, 8) = phi((ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8) | inferred |
| 153 | 0x5ade90 | (ram, 0xcbbba8, 4) = phi((ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4) | inferred |
| 154 | 0x5ade90 | (ram, 0xcbbbb0, 1) = phi((ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1) | inferred |
| 155 | 0x5ade90 | (ram, 0xcbbbb8, 1) = phi((ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (ram, 0xcbbbb8, 1) | inferred |
| 156 | 0x5ade90 | (ram, 0xcbbbbc, 4) = phi((ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4) | inferred |
| 157 | 0x5ade90 | (ram, 0xcbbbc0, 1) = phi((ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1) | inferred |
| 158 | 0x5ade90 | (ram, 0xcbbbc8, 4) = phi((ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4) | inferred |
| 159 | 0x5ade90 | (ram, 0xcbbbd0, 1) = phi((ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1) | inferred |
| 160 | 0x5ade90 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 161 | 0x5ade90 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 162 | 0x5ade90 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 163 | 0x5ade90 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 164 | 0x5ade90 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 165 | 0x5ade90 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 166 | 0x5ade90 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 167 | 0x5ade90 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 168 | 0x5ade90 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 169 | 0x5ade90 | (ram, 0x985c48, 4) = phi((unique, 0x23d00, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (unique, 0x23d00, 4), (ram, 0x985c48, 4) | inferred |
| 170 | 0x5ade90 | (ram, 0x985c58, 4) = phi((ram, 0x985c58, 4), (ram, 0x985c58, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (ram, 0x985c58, 4) | inferred |
| 171 | 0x5ade90 | (ram, 0x985c7c, 4) = phi((ram, 0x985c7c, 4), (ram, 0x985c7c, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (ram, 0x985c7c, 4) | inferred |
| 172 | 0x5ade90 | (ram, 0x985ca0, 4) = phi((ram, 0x985ca0, 4), (ram, 0x985ca0, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (ram, 0x985ca0, 4) | inferred |
| 173 | 0x5ade90 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 174 | 0x5ade90 | (ram, 0xcbba8f, 1) = phi((ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1) | inferred |
| 175 | 0x5ade90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 176 | 0x5ade90 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 177 | 0x5ade90 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 178 | 0x5ade94 | (unique, 0x100001e2, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100001e2, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 179 | 0x5ade94 | (unique, 0x100001e6, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (unique, 0x100001e6, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 180 | 0x5adea4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff60, 4), (const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc2c80000, 4) | inferred |
| 181 | 0x5adeac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 182 | 0x5adeac | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x142, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x142, 4) | inferred |
| 183 | 0x5adeac | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0x142, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0x142, 4) | inferred |
| 184 | 0x5adeac | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x142, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x142, 4) | inferred |
| 185 | 0x5adeac | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x142, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x142, 4) | inferred |
| 186 | 0x5adeac | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x142, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x142, 4) | inferred |
| 187 | 0x5adeac | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x142, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x142, 4) | inferred |
| 188 | 0x5adeac | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x142, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x142, 4) | inferred |
| 189 | 0x5adeac | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x142, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x142, 4) | inferred |
| 190 | 0x5adeac | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x142, 4) | inferred |
| 191 | 0x5adeac | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x142, 4) | inferred |
| 192 | 0x5adeac | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x142, 4) | inferred |
| 193 | 0x5adeac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | inferred |
| 194 | 0x5adeac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x142, 4) | inferred |
| 195 | 0x5adeac | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x142, 4) | inferred |
| 196 | 0x5adeac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x142, 4) | inferred |
| 197 | 0x5adeac | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100001e2, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100001e2, 4), (const, 0x142, 4) | inferred |
| 198 | 0x5adeac | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x100001e6, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x100001e6, 4), (const, 0x142, 4) | inferred |
| 199 | 0x5adeac | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x142, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x142, 4) | inferred |
| 200 | 0x5adeac | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x142, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x142, 4) | inferred |
| 201 | 0x5adeac | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x142, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x142, 4) | inferred |
| 202 | 0x5adeac | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x142, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x142, 4) | inferred |
| 203 | 0x5adeac | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x142, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x142, 4) | inferred |
| 204 | 0x5adeac | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x142, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x142, 4) | inferred |
| 205 | 0x5adeac | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x142, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x142, 4) | inferred |
| 206 | 0x5adeac | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x142, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x142, 4) | inferred |
| 207 | 0x5adeac | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x142, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x142, 4) | inferred |
| 208 | 0x5adeac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 209 | 0x5adeac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x142, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x142, 4) | inferred |
| 210 | 0x5adeac | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x142, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x142, 4) | inferred |
| 211 | 0x5adeb4 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 212 | 0x5adeb8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 213 | 0x5adebc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 214 | 0x5adebc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x42480000, 4) | inferred |
| 215 | 0x5adec0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x5adec8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 217 | 0x5adec8 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x15d, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x15d, 4) | inferred |
| 218 | 0x5adec8 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0x15d, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0x15d, 4) | inferred |
| 219 | 0x5adec8 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x15d, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x15d, 4) | inferred |
| 220 | 0x5adec8 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x15d, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x15d, 4) | inferred |
| 221 | 0x5adec8 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x15d, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x15d, 4) | inferred |
| 222 | 0x5adec8 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x15d, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x15d, 4) | inferred |
| 223 | 0x5adec8 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x15d, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x15d, 4) | inferred |
| 224 | 0x5adec8 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x15d, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x15d, 4) | inferred |
| 225 | 0x5adec8 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x15d, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x15d, 4) | inferred |
| 226 | 0x5adec8 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x15d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x15d, 4) | inferred |
| 227 | 0x5adec8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x15d, 4) | inferred |
| 228 | 0x5adec8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15d, 4) | inferred |
| 229 | 0x5adec8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x15d, 4) | inferred |
| 230 | 0x5adec8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15d, 4) | inferred |
| 231 | 0x5adec8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15d, 4) | inferred |
| 232 | 0x5adec8 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x15d, 4) | inferred |
| 233 | 0x5adec8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x15d, 4) | inferred |
| 234 | 0x5adec8 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x15d, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x15d, 4) | inferred |
| 235 | 0x5adec8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x15d, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x15d, 4) | inferred |
| 236 | 0x5adec8 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x15d, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x15d, 4) | inferred |
| 237 | 0x5adec8 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x15d, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x15d, 4) | inferred |
| 238 | 0x5adec8 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x15d, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x15d, 4) | inferred |
| 239 | 0x5adec8 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x15d, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x15d, 4) | inferred |
| 240 | 0x5adec8 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x15d, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x15d, 4) | inferred |
| 241 | 0x5adec8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x15d, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x15d, 4) | inferred |
| 242 | 0x5adec8 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x15d, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x15d, 4) | inferred |
| 243 | 0x5adec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 244 | 0x5adec8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x15d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x15d, 4) | inferred |
| 245 | 0x5adec8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x15d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x15d, 4) | inferred |
| 246 | 0x5aded0 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 247 | 0x5aded4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 248 | 0x5aded8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 249 | 0x5aded8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x42480000, 4) | inferred |
| 250 | 0x5adedc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x5adee0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 252 | 0x5adee4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 253 | 0x5adee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 254 | 0x5adeec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 255 | 0x5adf00 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 256 | 0x5adf00 | (stack, 0xffffffffffffff4c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4) | inferred |
| 257 | 0x5adf04 | (ram, 0xcdcaf8, 8) = copy((unique, 0x10000386, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000386, 8) | inferred |
| 258 | 0x5adf18 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (unique, 0x100003e3, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x100003e3, 8),... | inferred |
| 259 | 0x5adf18 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x1a0, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x1a0, 4) | inferred |
| 260 | 0x5adf18 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0x1a0, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0x1a0, 4) | inferred |
| 261 | 0x5adf18 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x1a0, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x1a0, 4) | inferred |
| 262 | 0x5adf18 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x1a0, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x1a0, 4) | inferred |
| 263 | 0x5adf18 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x1a0, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x1a0, 4) | inferred |
| 264 | 0x5adf18 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x1a0, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x1a0, 4) | inferred |
| 265 | 0x5adf18 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x1a0, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x1a0, 4) | inferred |
| 266 | 0x5adf18 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x1a0, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x1a0, 4) | inferred |
| 267 | 0x5adf18 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x1a0, 4) | inferred |
| 268 | 0x5adf18 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1a0, 4) | inferred |
| 269 | 0x5adf18 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a0, 4) | inferred |
| 270 | 0x5adf18 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4) | inferred |
| 271 | 0x5adf18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4) | inferred |
| 272 | 0x5adf18 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1a0, 4) | inferred |
| 273 | 0x5adf18 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a0, 4) | inferred |
| 274 | 0x5adf18 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a0, 4) | inferred |
| 275 | 0x5adf18 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x1a0, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x1a0, 4) | inferred |
| 276 | 0x5adf18 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x1a0, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x1a0, 4) | inferred |
| 277 | 0x5adf18 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x1a0, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x1a0, 4) | inferred |
| 278 | 0x5adf18 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x1a0, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x1a0, 4) | inferred |
| 279 | 0x5adf18 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x1a0, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x1a0, 4) | inferred |
| 280 | 0x5adf18 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x1a0, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x1a0, 4) | inferred |
| 281 | 0x5adf18 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x1a0, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x1a0, 4) | inferred |
| 282 | 0x5adf18 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1a0, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1a0, 4) | inferred |
| 283 | 0x5adf18 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x1a0, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x1a0, 4) | inferred |
| 284 | 0x5adf18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 285 | 0x5adf18 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a0, 4) | inferred |
| 286 | 0x5adf18 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1a0, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1a0, 4) | inferred |
| 287 | 0x5adf18 | (unique, 0x100003e3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003e3, 8) | (register, 0x4008, 8) | inferred |
| 288 | 0x5adf1c | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 289 | 0x5adf20 | if ((register, 0x4000, 1)) goto (ram, 0x5adf48, 1) |  | (ram, 0x5adf48, 1), (register, 0x4000, 1) | inferred |
| 290 | 0x5adf24 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 291 | 0x5adf2c | (unique, 0x2400, 1) = int_sless((const, 0x6, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0x6, 4), (unique, 0x22f00, 4) | inferred |
| 292 | 0x5adf2c | if ((unique, 0x2400, 1)) goto (ram, 0x5ade90, 1) |  | (ram, 0x5ade90, 1), (unique, 0x2400, 1) | inferred |
| 293 | 0x5adf64 | (stack, 0xfffffffffffffea8, 4) = subpiece((stack, 0xfffffffffffffea8, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 8), (const, 0x0, 4) | inferred |
| 294 | 0x5adf64 | (stack, 0xfffffffffffffeac, 4) = subpiece((stack, 0xfffffffffffffea8, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffea8, 8), (const, 0x4, 4) | inferred |
| 295 | 0x5adf64 | (ram, 0xcbbba0, 8) = piece((ram, 0xcbbba4, 4), (ram, 0xcbbba0, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba4, 4), (ram, 0xcbbba0, 4) | inferred |
| 296 | 0x5adf64 | (ram, 0xcbbba0, 4) = copy((stack, 0xfffffffffffffea8, 4)) | (ram, 0xcbbba0, 4) | (stack, 0xfffffffffffffea8, 4) | inferred |
| 297 | 0x5adf64 | (ram, 0xcbbba4, 4) = copy((stack, 0xfffffffffffffeac, 4)) | (ram, 0xcbbba4, 4) | (stack, 0xfffffffffffffeac, 4) | inferred |
| 298 | 0x5adf68 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffeb0, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x40000000, 4) | inferred |
| 299 | 0x5adf70 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 300 | 0x5adf70 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x231, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x231, 4) | inferred |
| 301 | 0x5adf70 | (ram, 0xcbbba8, 4) = indirect((register, 0x5000, 4), (const, 0x231, 4)) | (ram, 0xcbbba8, 4) | (register, 0x5000, 4), (const, 0x231, 4) | inferred |
| 302 | 0x5adf70 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x231, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x231, 4) | inferred |
| 303 | 0x5adf70 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x231, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x231, 4) | inferred |
| 304 | 0x5adf70 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x231, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x231, 4) | inferred |
| 305 | 0x5adf70 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x231, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x231, 4) | inferred |
| 306 | 0x5adf70 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x231, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x231, 4) | inferred |
| 307 | 0x5adf70 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x231, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x231, 4) | inferred |
| 308 | 0x5adf70 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x231, 4) | inferred |
| 309 | 0x5adf70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x231, 4) | inferred |
| 310 | 0x5adf70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x231, 4) | inferred |
| 311 | 0x5adf70 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x231, 4) | inferred |
| 312 | 0x5adf70 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x231, 4) | inferred |
| 313 | 0x5adf70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x231, 4) | inferred |
| 314 | 0x5adf70 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x231, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x231, 4) | inferred |
| 315 | 0x5adf70 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x231, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x231, 4) | inferred |
| 316 | 0x5adf70 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x231, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x231, 4) | inferred |
| 317 | 0x5adf70 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x231, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x231, 4) | inferred |
| 318 | 0x5adf70 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x231, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x231, 4) | inferred |
| 319 | 0x5adf70 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x231, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x231, 4) | inferred |
| 320 | 0x5adf70 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x231, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x231, 4) | inferred |
| 321 | 0x5adf70 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x231, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x231, 4) | inferred |
| 322 | 0x5adf70 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x231, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x231, 4) | inferred |
| 323 | 0x5adf70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x231, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x231, 4) | inferred |
| 324 | 0x5adf70 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x231, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x231, 4) | inferred |
| 325 | 0x5adf70 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x231, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x231, 4) | inferred |
| 326 | 0x5adf74 | (unique, 0x100003eb, 1) = int_and((unique, 0x100001d5, 1), (const, 0x1, 1)) | (unique, 0x100003eb, 1) | (unique, 0x100001d5, 1), (const, 0x1, 1) | inferred |
| 327 | 0x5adf74 | (unique, 0x74700, 1) = cast((unique, 0x100003eb, 1)) | (unique, 0x74700, 1) | (unique, 0x100003eb, 1) | inferred |
| 328 | 0x5adf7c | (unique, 0x100001d5, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100001d5, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 329 | 0x5adf80 | (ram, 0xcbbba0, 8) = phi((ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8) | inferred |
| 330 | 0x5adf80 | (ram, 0xcbbba8, 4) = phi((ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4) | inferred |
| 331 | 0x5adf80 | (ram, 0xcbbbb0, 1) = phi((ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1) | inferred |
| 332 | 0x5adf80 | (ram, 0xcbbbb8, 1) = phi((ram, 0xcbbbb8, 1), (unique, 0x74700, 1)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (unique, 0x74700, 1) | inferred |
| 333 | 0x5adf80 | (ram, 0xcbbbbc, 4) = phi((ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (ram, 0xcbbbbc, 4) | inferred |
| 334 | 0x5adf80 | (ram, 0xcbbbc0, 1) = phi((ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (ram, 0xcbbbc0, 1) | inferred |
| 335 | 0x5adf80 | (ram, 0xcbbbc8, 4) = phi((ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (ram, 0xcbbbc8, 4) | inferred |
| 336 | 0x5adf80 | (ram, 0xcbbbd0, 1) = phi((ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (ram, 0xcbbbd0, 1) | inferred |
| 337 | 0x5adf80 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 338 | 0x5adf80 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 339 | 0x5adf80 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 340 | 0x5adf80 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 341 | 0x5adf80 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 342 | 0x5adf80 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 343 | 0x5adf80 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 344 | 0x5adf80 | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 345 | 0x5adf80 | (ram, 0x985c58, 4) = phi((ram, 0x985c58, 4), (ram, 0x985c58, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (ram, 0x985c58, 4) | inferred |
| 346 | 0x5adf80 | (ram, 0x985c7c, 4) = phi((ram, 0x985c7c, 4), (ram, 0x985c7c, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (ram, 0x985c7c, 4) | inferred |
| 347 | 0x5adf80 | (ram, 0x985ca0, 4) = phi((ram, 0x985ca0, 4), (ram, 0x985ca0, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (ram, 0x985ca0, 4) | inferred |
| 348 | 0x5adf80 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 349 | 0x5adf80 | (ram, 0xcbba8f, 1) = phi((ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (ram, 0xcbba8f, 1) | inferred |
| 350 | 0x5adf80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 351 | 0x5adf80 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 352 | 0x5adf80 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 353 | 0x5adfa8 | (ram, 0xcbbba0, 4) = subpiece((ram, 0xcbbba0, 8), (const, 0x0, 4)) | (ram, 0xcbbba0, 4) | (ram, 0xcbbba0, 8), (const, 0x0, 4) | inferred |
| 354 | 0x5adfa8 | (ram, 0xcbbba4, 4) = subpiece((ram, 0xcbbba0, 8), (const, 0x4, 4)) | (ram, 0xcbbba4, 4) | (ram, 0xcbbba0, 8), (const, 0x4, 4) | inferred |
| 355 | 0x5adfa8 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 356 | 0x5adfa8 | (stack, 0xffffffffffffff48, 4) = copy((ram, 0xcbbba0, 4)) | (stack, 0xffffffffffffff48, 4) | (ram, 0xcbbba0, 4) | inferred |
| 357 | 0x5adfa8 | (stack, 0xffffffffffffff4c, 4) = copy((ram, 0xcbbba4, 4)) | (stack, 0xffffffffffffff4c, 4) | (ram, 0xcbbba4, 4) | inferred |
| 358 | 0x5adfa8 | (unique, 0x1000037e, 8) = copy((stack, 0xffffffffffffff48, 8)) | (unique, 0x1000037e, 8) | (stack, 0xffffffffffffff48, 8) | inferred |
| 359 | 0x5adfac | (stack, 0xffffffffffffff48, 4) = subpiece((ram, 0xcbbba0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff48, 4) | (ram, 0xcbbba0, 8), (const, 0x0, 8) | inferred |
| 360 | 0x5adfac | (stack, 0xffffffffffffff4c, 4) = subpiece((ram, 0xcbbba0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (ram, 0xcbbba0, 8), (const, 0x4, 8) | inferred |
| 361 | 0x5adfb0 | (stack, 0xffffffffffffff50, 4) = copy((ram, 0xcbbba8, 4)) | (stack, 0xffffffffffffff50, 4) | (ram, 0xcbbba8, 4) | inferred |
| 362 | 0x5adfb8 | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 363 | 0x5adfbc | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 364 | 0x5adfc0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 365 | 0x5adfc4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 366 | 0x5adfc4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 367 | 0x5adfc8 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 368 | 0x5adfd0 | (register, 0x100, 1) = float_lessequal((const, 0x40a00000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x40a00000, 4), (register, 0x5080, 4) | inferred |
| 369 | 0x5adfd4 | if ((register, 0x100, 1)) goto (ram, 0x5adfe4, 1) |  | (ram, 0x5adfe4, 1), (register, 0x100, 1) | inferred |
| 370 | 0x5adff0 | (unique, 0x31500, 1) = int_equal((ram, 0xcbbbb8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcbbbb8, 1), (const, 0x0, 1) | inferred |
| 371 | 0x5adff0 | if ((unique, 0x31500, 1)) goto (ram, 0x5ae124, 1) |  | (ram, 0x5ae124, 1), (unique, 0x31500, 1) | inferred |
| 372 | 0x5adff0 | (unique, 0x100003ce, 8) = copy((unique, 0x1000037e, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000037e, 8) | inferred |
| 373 | 0x5adffc | (unique, 0x79a00, 4) = (unique, 0x1000037a, 4) - (ram, 0x985c44, 4) | (unique, 0x79a00, 4) | (unique, 0x1000037a, 4), (ram, 0x985c44, 4) | exact |
| 374 | 0x5ae000 | (unique, 0x79a00, 4) = (ram, 0x985c48, 4) - (ram, 0x985c44, 4) | (unique, 0x79a00, 4) | (ram, 0x985c48, 4), (ram, 0x985c44, 4) | exact |
| 375 | 0x5ae004 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 376 | 0x5ae00c | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 377 | 0x5ae010 | (register, 0x5040, 4) = int2float((unique, 0x100003ec, 4)) | (register, 0x5040, 4) | (unique, 0x100003ec, 4) | inferred |
| 378 | 0x5ae010 | (unique, 0x100003ec, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100003ec, 4) | (unique, 0x79a00, 4) | inferred |
| 379 | 0x5ae020 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 380 | 0x5ae024 | (register, 0x5060, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5060, 4) | (unique, 0x79a00, 4) | inferred |
| 381 | 0x5ae02c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x5ae02c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 383 | 0x5ae034 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff60, 4), (ram, 0xcbbba8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 4), (ram, 0xcbbba8, 4) | inferred |
| 384 | 0x5ae038 | (register, 0x5140, 4) = copy((const, 0x43340000, 4)) | (register, 0x5140, 4) | (const, 0x43340000, 4) | inferred |
| 385 | 0x5ae03c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 386 | 0x5ae03c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 387 | 0x5ae048 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 388 | 0x5ae050 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 389 | 0x5ae054 | (register, 0x5020, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5020, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 390 | 0x5ae05c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 391 | 0x5ae05c | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 392 | 0x5ae060 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 393 | 0x5ae064 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 394 | 0x5ae068 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 395 | 0x5ae068 | if ((unique, 0x4100, 1)) goto (ram, 0x5ae06c, 1) |  | (ram, 0x5ae06c, 1), (unique, 0x4100, 1) | inferred |
| 396 | 0x5ae068 | (unique, 0x1000038e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000038e, 4) | (register, 0x5020, 4) | inferred |
| 397 | 0x5ae068 | (unique, 0x10000392, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000392, 4) | (register, 0x5000, 4) | inferred |
| 398 | 0x5ae06c | (register, 0x51a0, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 399 | 0x5ae06c | (register, 0x5000, 4) = phi((unique, 0x1000038e, 4), (unique, 0x10000392, 4)) | (register, 0x5000, 4) | (unique, 0x1000038e, 4), (unique, 0x10000392, 4) | inferred |
| 400 | 0x5ae070 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 401 | 0x5ae070 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x33a, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x33a, 4) | inferred |
| 402 | 0x5ae070 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0x33a, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0x33a, 4) | inferred |
| 403 | 0x5ae070 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x33a, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x33a, 4) | inferred |
| 404 | 0x5ae070 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x33a, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x33a, 4) | inferred |
| 405 | 0x5ae070 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x33a, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x33a, 4) | inferred |
| 406 | 0x5ae070 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x33a, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x33a, 4) | inferred |
| 407 | 0x5ae070 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x33a, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x33a, 4) | inferred |
| 408 | 0x5ae070 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x33a, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x33a, 4) | inferred |
| 409 | 0x5ae070 | (stack, 0xffffffffffffff48, 8) = indirect((unique, 0x100003ce, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x100003ce, 8), (const, 0x33a, 4) | inferred |
| 410 | 0x5ae070 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x33a, 4) | inferred |
| 411 | 0x5ae070 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x33a, 4) | inferred |
| 412 | 0x5ae070 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x33a, 4) | inferred |
| 413 | 0x5ae070 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x33a, 4) | inferred |
| 414 | 0x5ae070 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x33a, 4) | inferred |
| 415 | 0x5ae070 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x33a, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x33a, 4) | inferred |
| 416 | 0x5ae070 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x33a, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x33a, 4) | inferred |
| 417 | 0x5ae070 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x33a, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x33a, 4) | inferred |
| 418 | 0x5ae070 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x33a, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x33a, 4) | inferred |
| 419 | 0x5ae070 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x33a, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x33a, 4) | inferred |
| 420 | 0x5ae070 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x33a, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x33a, 4) | inferred |
| 421 | 0x5ae070 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x33a, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x33a, 4) | inferred |
| 422 | 0x5ae070 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x33a, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x33a, 4) | inferred |
| 423 | 0x5ae070 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x33a, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x33a, 4) | inferred |
| 424 | 0x5ae070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33a, 4) | inferred |
| 425 | 0x5ae070 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x33a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x33a, 4) | inferred |
| 426 | 0x5ae070 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x33a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x33a, 4) | inferred |
| 427 | 0x5ae08c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 428 | 0x5ae08c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 429 | 0x5ae090 | (register, 0x100, 1) = float_less((register, 0x51a0, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (const, 0x3dcccccd, 4) | inferred |
| 430 | 0x5ae094 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42680000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42680000, 4) | inferred |
| 431 | 0x5ae094 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x428c0000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x428c0000, 4) | inferred |
| 432 | 0x5ae098 | if ((register, 0x100, 1)) goto (ram, 0x5ae128, 1) |  | (ram, 0x5ae128, 1), (register, 0x100, 1) | inferred |
| 433 | 0x5ae098 | (unique, 0x100003b6, 8) = copy((stack, 0xffffffffffffff48, 8)) | (unique, 0x100003b6, 8) | (stack, 0xffffffffffffff48, 8) | inferred |
| 434 | 0x5ae0a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d3, 1), (const, 0x0, 1) | inferred |
| 435 | 0x5ae0a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ae0d4, 1) |  | (ram, 0x5ae0d4, 1), (unique, 0x30c00, 1) | inferred |
| 436 | 0x5ae0a8 | (unique, 0x100001d3, 1) = int_and((ram, 0xcbbbc0, 1), (const, 0x1, 1)) | (unique, 0x100001d3, 1) | (ram, 0xcbbbc0, 1), (const, 0x1, 1) | inferred |
| 437 | 0x5ae0b4 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000295, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000295, 8) | inferred |
| 438 | 0x5ae0b4 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x37e, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x37e, 4) | inferred |
| 439 | 0x5ae0b4 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0x37e, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0x37e, 4) | inferred |
| 440 | 0x5ae0b4 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x37e, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x37e, 4) | inferred |
| 441 | 0x5ae0b4 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x37e, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x37e, 4) | inferred |
| 442 | 0x5ae0b4 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x37e, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x37e, 4) | inferred |
| 443 | 0x5ae0b4 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x37e, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x37e, 4) | inferred |
| 444 | 0x5ae0b4 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x37e, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x37e, 4) | inferred |
| 445 | 0x5ae0b4 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x37e, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x37e, 4) | inferred |
| 446 | 0x5ae0b4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x37e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x37e, 4) | inferred |
| 447 | 0x5ae0b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x37e, 4) | inferred |
| 448 | 0x5ae0b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37e, 4) | inferred |
| 449 | 0x5ae0b4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x37e, 4) | inferred |
| 450 | 0x5ae0b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x37e, 4) | inferred |
| 451 | 0x5ae0b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x37e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x37e, 4) | inferred |
| 452 | 0x5ae0b4 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x37e, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x37e, 4) | inferred |
| 453 | 0x5ae0b4 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x37e, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x37e, 4) | inferred |
| 454 | 0x5ae0b4 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x37e, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x37e, 4) | inferred |
| 455 | 0x5ae0b4 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x37e, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x37e, 4) | inferred |
| 456 | 0x5ae0b4 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x37e, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x37e, 4) | inferred |
| 457 | 0x5ae0b4 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x37e, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x37e, 4) | inferred |
| 458 | 0x5ae0b4 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x37e, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x37e, 4) | inferred |
| 459 | 0x5ae0b4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x37e, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x37e, 4) | inferred |
| 460 | 0x5ae0b4 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x37e, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x37e, 4) | inferred |
| 461 | 0x5ae0b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37e, 4) | inferred |
| 462 | 0x5ae0b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x37e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x37e, 4) | inferred |
| 463 | 0x5ae0b4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x37e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x37e, 4) | inferred |
| 464 | 0x5ae0b4 | (unique, 0x10000295, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbbc0, 8)) | (unique, 0x10000295, 8) | (const, 0x0, 8), (const, 0xcbbbc0, 8) | inferred |
| 465 | 0x5ae0b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 466 | 0x5ae0b8 | if ((unique, 0x31500, 1)) goto (ram, 0x5ae0d4, 1) |  | (ram, 0x5ae0d4, 1), (unique, 0x31500, 1) | inferred |
| 467 | 0x5ae0cc | (ram, 0xcbbbbc, 4) = copy((const, 0x428c0000, 4)) | (ram, 0xcbbbbc, 4) | (const, 0x428c0000, 4) | inferred |
| 468 | 0x5ae0d0 | (ram, 0x32b5b0, 8)((unique, 0x1000029d, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000029d, 8) | inferred |
| 469 | 0x5ae0d0 | (ram, 0xcbbba0, 8) = indirect((ram, 0xcbbba0, 8), (const, 0x38e, 4)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (const, 0x38e, 4) | inferred |
| 470 | 0x5ae0d0 | (ram, 0xcbbba8, 4) = indirect((ram, 0xcbbba8, 4), (const, 0x38e, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (const, 0x38e, 4) | inferred |
| 471 | 0x5ae0d0 | (ram, 0xcbbbb0, 1) = indirect((ram, 0xcbbbb0, 1), (const, 0x38e, 4)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (const, 0x38e, 4) | inferred |
| 472 | 0x5ae0d0 | (ram, 0xcbbbb8, 1) = indirect((ram, 0xcbbbb8, 1), (const, 0x38e, 4)) | (ram, 0xcbbbb8, 1) | (ram, 0xcbbbb8, 1), (const, 0x38e, 4) | inferred |
| 473 | 0x5ae0d0 | (ram, 0xcbbbbc, 4) = indirect((ram, 0xcbbbbc, 4), (const, 0x38e, 4)) | (ram, 0xcbbbbc, 4) | (ram, 0xcbbbbc, 4), (const, 0x38e, 4) | inferred |
| 474 | 0x5ae0d0 | (ram, 0xcbbbc0, 1) = indirect((ram, 0xcbbbc0, 1), (const, 0x38e, 4)) | (ram, 0xcbbbc0, 1) | (ram, 0xcbbbc0, 1), (const, 0x38e, 4) | inferred |
| 475 | 0x5ae0d0 | (ram, 0xcbbbc8, 4) = indirect((ram, 0xcbbbc8, 4), (const, 0x38e, 4)) | (ram, 0xcbbbc8, 4) | (ram, 0xcbbbc8, 4), (const, 0x38e, 4) | inferred |
| 476 | 0x5ae0d0 | (ram, 0xcbbbd0, 1) = indirect((ram, 0xcbbbd0, 1), (const, 0x38e, 4)) | (ram, 0xcbbbd0, 1) | (ram, 0xcbbbd0, 1), (const, 0x38e, 4) | inferred |
| 477 | 0x5ae0d0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x38e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x38e, 4) | inferred |
| 478 | 0x5ae0d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x38e, 4) | inferred |
| 479 | 0x5ae0d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x38e, 4) | inferred |
| 480 | 0x5ae0d0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x38e, 4) | inferred |
| 481 | 0x5ae0d0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x38e, 4) | inferred |
| 482 | 0x5ae0d0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x38e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x38e, 4) | inferred |
| 483 | 0x5ae0d0 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x38e, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x38e, 4) | inferred |
| 484 | 0x5ae0d0 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x38e, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x38e, 4) | inferred |
| 485 | 0x5ae0d0 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x38e, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x38e, 4) | inferred |
| 486 | 0x5ae0d0 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x38e, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x38e, 4) | inferred |
| 487 | 0x5ae0d0 | (ram, 0x985c58, 4) = indirect((ram, 0x985c58, 4), (const, 0x38e, 4)) | (ram, 0x985c58, 4) | (ram, 0x985c58, 4), (const, 0x38e, 4) | inferred |
| 488 | 0x5ae0d0 | (ram, 0x985c7c, 4) = indirect((ram, 0x985c7c, 4), (const, 0x38e, 4)) | (ram, 0x985c7c, 4) | (ram, 0x985c7c, 4), (const, 0x38e, 4) | inferred |
| 489 | 0x5ae0d0 | (ram, 0x985ca0, 4) = indirect((ram, 0x985ca0, 4), (const, 0x38e, 4)) | (ram, 0x985ca0, 4) | (ram, 0x985ca0, 4), (const, 0x38e, 4) | inferred |
| 490 | 0x5ae0d0 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x38e, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x38e, 4) | inferred |
| 491 | 0x5ae0d0 | (ram, 0xcbba8f, 1) = indirect((ram, 0xcbba8f, 1), (const, 0x38e, 4)) | (ram, 0xcbba8f, 1) | (ram, 0xcbba8f, 1), (const, 0x38e, 4) | inferred |
| 492 | 0x5ae0d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 493 | 0x5ae0d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x38e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x38e, 4) | inferred |
| 494 | 0x5ae0d0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x38e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x38e, 4) | inferred |
| 495 | 0x5ae0d0 | (unique, 0x1000029d, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbbc0, 8)) | (unique, 0x1000029d, 8) | (const, 0x0, 8), (const, 0xcbbbc0, 8) | inferred |
| 496 | 0x5ae0d4 | (register, 0x5000, 4) = float_div((register, 0x51a0, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x3dcccccd, 4) | inferred |
| 497 | 0x5ae0d4 | (ram, 0xcbbba0, 8) = phi((ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8)) | (ram, 0xcbbba0, 8) | (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8), (ram, 0xcbbba0, 8) | inferred |
| 498 | 0x5ae0d4 | (ram, 0xcbbba8, 4) = phi((ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4)) | (ram, 0xcbbba8, 4) | (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4), (ram, 0xcbbba8, 4) | inferred |
| 499 | 0x5ae0d4 | (ram, 0xcbbbb0, 1) = phi((ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1)) | (ram, 0xcbbbb0, 1) | (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1), (ram, 0xcbbbb0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined1 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 40 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x5add24\n0x5add64"]
    BB1["Block 1\n0x5add68\n0x5add74"]
    BB2["Block 2\n0x5adf40\n0x5ae2a4"]
    BB3["Block 3\n0x5add78\n0x5addd4"]
    BB4["Block 4\n0x5addd8\n0x5adde4"]
    BB5["Block 5\n0x5adde8\n0x5addf0"]
    BB6["Block 6\n0x5addf4\n0x5ade04"]
    BB7["Block 7\n0x5ade08\n0x5ade28"]
    BB8["Block 8\n0x5ade2c\n0x5ade8c"]
    BB9["Block 9\n0x5ade90\n0x5adf20"]
    BB10["Block 10\n0x5adf48\n0x5adf7c"]
    BB11["Block 11\n0x5adf24\n0x5adf2c"]
    BB12["Block 12\n0x5adf30\n0x5ae2a4"]
    BB13["Block 13\n0x5adf80\n0x5adfd4"]
    BB14["Block 14\n0x5adfe4\n0x5adff0"]
    BB15["Block 15\n0x5ae124\n0x5ae124"]
    BB16["Block 16\n0x5adff4\n0x5ae068"]
    BB17["Block 17\n0x5ae068\n0x5ae068"]
    BB18["Block 18\n0x5ae06c\n0x5ae098"]
    BB19["Block 19\n0x5ae09c\n0x5ae0a8"]
    BB20["Block 20\n0x5ae0ac\n0x5ae0b8"]
    BB21["Block 21\n0x5ae0bc\n0x5ae0d0"]
    BB22["Block 22\n0x5ae0d4\n0x5ae0e0"]
    BB23["Block 23\n0x5ae0e4\n0x5ae0ec"]
    BB24["Block 24\n0x5ae0f0\n0x5ae0f4"]
    BB25["Block 25\n0x5ae0f8\n0x5ae120"]
    BB26["Block 26\n0x5ae128\n0x5ae180"]
    BB27["Block 27\n0x5ae184\n0x5ae190"]
    BB28["Block 28\n0x5ae194\n0x5ae1a8"]
    BB29["Block 29\n0x5ae1ac\n0x5ae1b4"]
    BB30["Block 30\n0x5ae1c8\n0x5ae1d0"]
    BB31["Block 31\n0x5ae1d0\n0x5ae1d0"]
    BB32["Block 32\n0x5ae1b8\n0x5ae1c0"]
    BB33["Block 33\n0x5ae270\n0x5ae2a4"]
    BB34["Block 34\n0x5ae1d8\n0x5ae1e4"]
    BB35["Block 35\n0x5ae1e8\n0x5ae224"]
    BB36["Block 36\n0x5ae228\n0x5ae238"]
    BB37["Block 37\n0x5ae23c\n0x5ae248"]
    BB38["Block 38\n0x5ae24c\n0x5ae2a4"]
    BB39["Block 39\n0x5ae270\n0x5ae2a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB9
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5add24 | 0x5add64 | 0 | 2 |
| 1 | 0x5add68 | 0x5add74 | 1 | 2 |
| 2 | 0x5adf40 | 0x5ae2a4 | 2 | 0 |
| 3 | 0x5add78 | 0x5addd4 | 1 | 2 |
| 4 | 0x5addd8 | 0x5adde4 | 1 | 2 |
| 5 | 0x5adde8 | 0x5addf0 | 1 | 1 |
| 6 | 0x5addf4 | 0x5ade04 | 3 | 2 |
| 7 | 0x5ade08 | 0x5ade28 | 1 | 2 |
| 8 | 0x5ade2c | 0x5ade8c | 2 | 1 |
| 9 | 0x5ade90 | 0x5adf20 | 2 | 2 |
| 10 | 0x5adf48 | 0x5adf7c | 1 | 1 |
| 11 | 0x5adf24 | 0x5adf2c | 1 | 2 |
| 12 | 0x5adf30 | 0x5ae2a4 | 1 | 0 |
| 13 | 0x5adf80 | 0x5adfd4 | 2 | 2 |
| 14 | 0x5adfe4 | 0x5adff0 | 1 | 2 |
| 15 | 0x5ae124 | 0x5ae124 | 1 | 1 |
| 16 | 0x5adff4 | 0x5ae068 | 1 | 2 |
| 17 | 0x5ae068 | 0x5ae068 | 1 | 1 |
| 18 | 0x5ae06c | 0x5ae098 | 2 | 2 |
| 19 | 0x5ae09c | 0x5ae0a8 | 1 | 2 |
| 20 | 0x5ae0ac | 0x5ae0b8 | 1 | 2 |
| 21 | 0x5ae0bc | 0x5ae0d0 | 1 | 1 |
| 22 | 0x5ae0d4 | 0x5ae0e0 | 3 | 2 |
| 23 | 0x5ae0e4 | 0x5ae0ec | 1 | 2 |
| 24 | 0x5ae0f0 | 0x5ae0f4 | 1 | 1 |
| 25 | 0x5ae0f8 | 0x5ae120 | 3 | 1 |
| 26 | 0x5ae128 | 0x5ae180 | 3 | 2 |
| 27 | 0x5ae184 | 0x5ae190 | 1 | 2 |
| 28 | 0x5ae194 | 0x5ae1a8 | 1 | 1 |
| 29 | 0x5ae1ac | 0x5ae1b4 | 3 | 2 |
| 30 | 0x5ae1c8 | 0x5ae1d0 | 1 | 2 |
| 31 | 0x5ae1d0 | 0x5ae1d0 | 1 | 1 |
| 32 | 0x5ae1b8 | 0x5ae1c0 | 1 | 2 |
| 33 | 0x5ae270 | 0x5ae2a4 | 1 | 0 |
| 34 | 0x5ae1d8 | 0x5ae1e4 | 3 | 2 |
| 35 | 0x5ae1e8 | 0x5ae224 | 1 | 2 |
| 36 | 0x5ae228 | 0x5ae238 | 1 | 2 |
| 37 | 0x5ae23c | 0x5ae248 | 1 | 2 |
| 38 | 0x5ae24c | 0x5ae2a4 | 1 | 0 |
| 39 | 0x5ae270 | 0x5ae2a4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x5add24\n0x5add67"]
    BB1["Block 1\n0x5add68\n0x5add77"]
    BB2["Block 2\n0x5add78\n0x5addd7"]
    BB3["Block 3\n0x5addd8\n0x5adde7"]
    BB4["Block 4\n0x5adde8\n0x5addf3"]
    BB5["Block 5\n0x5addf4\n0x5ade07"]
    BB6["Block 6\n0x5ade08\n0x5ade2b"]
    BB7["Block 7\n0x5ade2c\n0x5ade8f"]
    BB8["Block 8\n0x5ade90\n0x5adf23"]
    BB9["Block 9\n0x5adf24\n0x5adf2f"]
    BB10["Block 10\n0x5adf30\n0x5adf3f"]
    BB11["Block 11\n0x5adf40\n0x5adf47"]
    BB12["Block 12\n0x5adf48\n0x5adf7f"]
    BB13["Block 13\n0x5adf80\n0x5adfd7"]
    BB14["Block 14\n0x5adfd8\n0x5adfe3"]
    BB15["Block 15\n0x5adfe4\n0x5adff3"]
    BB16["Block 16\n0x5adff4\n0x5ae09b"]
    BB17["Block 17\n0x5ae09c\n0x5ae0ab"]
    BB18["Block 18\n0x5ae0ac\n0x5ae0bb"]
    BB19["Block 19\n0x5ae0bc\n0x5ae0d3"]
    BB20["Block 20\n0x5ae0d4\n0x5ae0e3"]
    BB21["Block 21\n0x5ae0e4\n0x5ae0ef"]
    BB22["Block 22\n0x5ae0f0\n0x5ae0f7"]
    BB23["Block 23\n0x5ae0f8\n0x5ae123"]
    BB24["Block 24\n0x5ae124\n0x5ae127"]
    BB25["Block 25\n0x5ae128\n0x5ae183"]
    BB26["Block 26\n0x5ae184\n0x5ae193"]
    BB27["Block 27\n0x5ae194\n0x5ae1ab"]
    BB28["Block 28\n0x5ae1ac\n0x5ae1b7"]
    BB29["Block 29\n0x5ae1b8\n0x5ae1c3"]
    BB30["Block 30\n0x5ae1c4\n0x5ae1c7"]
    BB31["Block 31\n0x5ae1c8\n0x5ae1d7"]
    BB32["Block 32\n0x5ae1d8\n0x5ae1e7"]
    BB33["Block 33\n0x5ae1e8\n0x5ae227"]
    BB34["Block 34\n0x5ae228\n0x5ae23b"]
    BB35["Block 35\n0x5ae23c\n0x5ae24b"]
    BB36["Block 36\n0x5ae24c\n0x5ae26f"]
    BB37["Block 37\n0x5ae270\n0x5ae27b"]
    BB38["Block 38\n0x5ae27c\n0x5ae2a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB38
    BB11 -->|"UNCONDITIONAL JUMP"| BB38
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB37
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB14
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5add24 | 0x5add67 | 17 |
| 1 | 0x5add68 | 0x5add77 | 4 |
| 2 | 0x5add78 | 0x5addd7 | 24 |
| 3 | 0x5addd8 | 0x5adde7 | 4 |
| 4 | 0x5adde8 | 0x5addf3 | 3 |
| 5 | 0x5addf4 | 0x5ade07 | 5 |
| 6 | 0x5ade08 | 0x5ade2b | 9 |
| 7 | 0x5ade2c | 0x5ade8f | 25 |
| 8 | 0x5ade90 | 0x5adf23 | 37 |
| 9 | 0x5adf24 | 0x5adf2f | 3 |
| 10 | 0x5adf30 | 0x5adf3f | 4 |
| 11 | 0x5adf40 | 0x5adf47 | 2 |
| 12 | 0x5adf48 | 0x5adf7f | 14 |
| 13 | 0x5adf80 | 0x5adfd7 | 22 |
| 14 | 0x5adfd8 | 0x5adfe3 | 3 |
| 15 | 0x5adfe4 | 0x5adff3 | 4 |
| 16 | 0x5adff4 | 0x5ae09b | 42 |
| 17 | 0x5ae09c | 0x5ae0ab | 4 |
| 18 | 0x5ae0ac | 0x5ae0bb | 4 |
| 19 | 0x5ae0bc | 0x5ae0d3 | 6 |
| 20 | 0x5ae0d4 | 0x5ae0e3 | 4 |
| 21 | 0x5ae0e4 | 0x5ae0ef | 3 |
| 22 | 0x5ae0f0 | 0x5ae0f7 | 2 |
| 23 | 0x5ae0f8 | 0x5ae123 | 11 |
| 24 | 0x5ae124 | 0x5ae127 | 1 |
| 25 | 0x5ae128 | 0x5ae183 | 23 |
| 26 | 0x5ae184 | 0x5ae193 | 4 |
| 27 | 0x5ae194 | 0x5ae1ab | 6 |
| 28 | 0x5ae1ac | 0x5ae1b7 | 3 |
| 29 | 0x5ae1b8 | 0x5ae1c3 | 3 |
| 30 | 0x5ae1c4 | 0x5ae1c7 | 1 |
| 31 | 0x5ae1c8 | 0x5ae1d7 | 4 |
| 32 | 0x5ae1d8 | 0x5ae1e7 | 4 |
| 33 | 0x5ae1e8 | 0x5ae227 | 16 |
| 34 | 0x5ae228 | 0x5ae23b | 5 |
| 35 | 0x5ae23c | 0x5ae24b | 4 |
| 36 | 0x5ae24c | 0x5ae26f | 9 |
| 37 | 0x5ae270 | 0x5ae27b | 3 |
| 38 | 0x5ae27c | 0x5ae2a7 | 11 |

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
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 14 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 13 | 39 |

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
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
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
    Process_DW_PlaneSpotterCam["Process_DW_PlaneSpotterCam"]
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> Process_DW_PlaneSpotterCam
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> Process_DW_PlaneSpotterCam
    Process_caller["Process"]
    Process_caller --> Process_DW_PlaneSpotterCam
    GetCoreDataForDWCineyCamMode_callee["GetCoreDataForDWCineyCamMode"]
    Process_DW_PlaneSpotterCam -->|"call"| GetCoreDataForDWCineyCamMode_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_PlaneSpotterCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_PlaneSpotterCam -->|"call"| __cxa_guard_release_callee
    rand_callee["rand"]
    Process_DW_PlaneSpotterCam -->|"call"| rand_callee
    rand_callee["rand"]
    Process_DW_PlaneSpotterCam -->|"call"| rand_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneSpotterCam -->|"call"| ProcessLineOfSight_callee
    rand_callee["rand"]
    Process_DW_PlaneSpotterCam -->|"call"| rand_callee
    sinf_callee["sinf"]
    Process_DW_PlaneSpotterCam -->|"call"| sinf_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_PlaneSpotterCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_PlaneSpotterCam -->|"call"| __cxa_guard_release_callee
    sinf_callee["sinf"]
    Process_DW_PlaneSpotterCam -->|"call"| sinf_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneSpotterCam -->|"call"| ProcessLineOfSight_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_PlaneSpotterCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_PlaneSpotterCam -->|"call"| __cxa_guard_release_callee
    Finalise_DW_CineyCams_callee["Finalise_DW_CineyCams"]
    Process_DW_PlaneSpotterCam -->|"call"| Finalise_DW_CineyCams_callee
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
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` | `0x5addb8` | No | No |  |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5adde0` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5addf0` | No | Yes | __cxa_guard_release |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5adeac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5adec8` | No | Yes | rand |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5adf18` | No | Yes | ProcessLineOfSight |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5adf70` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ae070` | No | Yes | sinf |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5ae0b4` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5ae0d0` | No | Yes | __cxa_guard_release |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ae10c` | No | Yes | sinf |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5ae168` | No | Yes | ProcessLineOfSight |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5ae18c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5ae1a8` | No | Yes | __cxa_guard_release |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` | `0x5ae264` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779c0` | — | — | INDIRECTION | No | Yes |
| `0x8cc6d8` | — | — | DATA | No | Yes |
| `0x5ba878` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be520` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f938` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

