# Function: `Process_DW_PlaneCam3`

> **Qualified Name:** `CCam::Process_DW_PlaneCam3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5aecb4` |
| **Signature** | `bool Process_DW_PlaneCam3(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x5aecb4` .. `0x5af033` |

## Function Metadata

**Comment:**

Camera.cpp:18728
DWARF DIE: 968c1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_DW_PlaneCam3(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5aecb4
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_PlaneCam3(CCam * this, bool bCheckValid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCoreDataForDWCineyCamMode @ 0x5c02e4 | CCam
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: Finalise_DW_CineyCams @ 0x5c06ec | CCam
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CCam * | CCam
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:18728
   DWARF DIE: 968c1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_DW_PlaneCam3(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_PlaneCam3(CCam *this,bool bCheckValid)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  CEntity *pCStack_128;
  CColPoint CStack_120;
  CColSphere CStack_f0;
  float fStack_d8;
  float fStack_d4;
  CVector CStack_d0;
  CVector CStack_c0;
  CVector local_b0;
  CVector CStack_a0;
  CVector local_90;
  CVector local_80;
  CVector local_70;
  CVehicle *pCStack_60;
  CEntity *local_58;
  
                    /* Unresolved local var: float gDistanceToGroundToDoThisCam@[???]
                       Unresolved local var: float up1@[???]
                       Unresolved local var: int32 gTimeOutDefaultPlaneCam3@[???]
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
                       Unresolved local var: float newFOV@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector d@[???]
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???] */
  TheCamera.m_bUseNearClipScript = false;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((this->CamTargetEntity == (CEntity *)0x0) || (((byte)this->CamTargetEntity->m_info & 7) != 2))
  {
    TheCamera.m_bUseNearClipScript = false;
    return false;
  }
  GetCoreDataForDWCineyCamMode
            (this,&local_58,&pCStack_60,&local_70,&local_80,&local_90,&CStack_a0,&local_b0,
             &CStack_c0,&fStack_d4,&CStack_d0,&fStack_d8,&CStack_f0);
  if (80.0 <= local_70.super_RwV3d.z) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((gDWLastModeForCineyCam != 0x40) ||
       ((uint)gLastFrameProcessedDWCineyCam < CTimer::m_FrameCounter - 1)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bLineOfSightToVehicleIsNotClear@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
      gDWLastModeForCineyCam = 0x40;
      gDWCineyCamEndTime = gDWCamMaxDurationMs[8] + CTimer::m_snTimeInMilliseconds;
      gbExitCam[8] = false;
      gDWCineyCamStartTime = CTimer::m_snTimeInMilliseconds;
      CWorld::pIgnoreEntity = local_58;
      bVar1 = CWorld::ProcessLineOfSight
                        (&local_70,&local_80,&CStack_120,&pCStack_128,true,true,false,false,false,
                         false,false,false);
      if (bVar1) {
        gbExitCam[8] = true;
        CWorld::pIgnoreEntity = (CEntity *)0x0;
        return false;
      }
    }
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar3 = ((CModelInfo::ms_modelInfoPtrs[local_58->m_nModelIndex]->m_pColModel->super_CBoundingBox
             ).m_boxBound.m_vecMax.super_RwV3d.y -
            (CModelInfo::ms_modelInfoPtrs[local_58->m_nModelIndex]->m_pColModel->super_CBoundingBox)
            .m_boxBound.m_vecMin.super_RwV3d.y) * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    Process_DW_PlaneCam3::fwd1 = fVar3 + fVar3;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_80.super_RwV3d.x =
         local_70.super_RwV3d.x + Process_DW_PlaneCam3::fwd1 * local_b0.super_RwV3d.x +
         local_90.super_RwV3d.x * 5.0;
    local_80.super_RwV3d.y =
         local_70.super_RwV3d.y + Process_DW_PlaneCam3::fwd1 * local_b0.super_RwV3d.y +
         local_90.super_RwV3d.y * 5.0;
    local_80.super_RwV3d.z =
         local_70.super_RwV3d.z + local_b0.super_RwV3d.z * Process_DW_PlaneCam3::fwd1 +
         local_90.super_RwV3d.z * 5.0;
    CWorld::pIgnoreEntity = local_58;
    bVar1 = CWorld::ProcessLineOfSight
                      (&local_70,&local_80,&CStack_120,&pCStack_128,true,true,false,false,false,
                       false,false,false);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
    if (((Process_DW_PlaneCam3(bool)::timeoutPlaneCam3 & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&Process_DW_PlaneCam3(bool)::timeoutPlaneCam3), iVar2 != 0)) {
      Process_DW_PlaneCam3::timeoutPlaneCam3 = 100;
      __cxa_guard_release(&Process_DW_PlaneCam3(bool)::timeoutPlaneCam3);
    }
    if (bVar1) {
      iVar2 = Process_DW_PlaneCam3::timeoutPlaneCam3 + -1;
      if (Process_DW_PlaneCam3::timeoutPlaneCam3 == 0) {
        Process_DW_PlaneCam3::timeoutPlaneCam3 = Process_DW_PlaneCam3::timeoutPlaneCam3 + -1;
        gbExitCam[8] = true;
        return false;
      }
    }
    else {
      iVar2 = 100;
      if (Process_DW_PlaneCam3::timeoutPlaneCam3 < 0x65) {
        iVar2 = Process_DW_PlaneCam3::timeoutPlaneCam3 + 1;
      }
    }
                    /* Begin: inline bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId,
                       CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
                       Unresolved local var: float len@[???] */
    Process_DW_PlaneCam3::timeoutPlaneCam3 = iVar2;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((gbExitCam[8] == false) &&
         (fVar3 = SQRT((local_70.super_RwV3d.y - local_80.super_RwV3d.y) *
                       (local_70.super_RwV3d.y - local_80.super_RwV3d.y) +
                       (local_70.super_RwV3d.x - local_80.super_RwV3d.x) *
                       (local_70.super_RwV3d.x - local_80.super_RwV3d.x) +
                       (local_70.super_RwV3d.z - local_80.super_RwV3d.z) *
                       (local_70.super_RwV3d.z - local_80.super_RwV3d.z)),
         gMovieCamMinDist[8] <= fVar3)) && (fVar3 <= gMovieCamMaxDist[8])) &&
       (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)) {
      Finalise_DW_CineyCams(this,&local_80,&local_70,0.0,70.0,local_70.super_RwV3d.y,1.0);
      return true;
    }
  }
  gbExitCam[8] = true;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5aecdc` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5aece0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5aece0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5aece4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5aece4` | **CBRANCH** | `` | `(ram, 0x5aed5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5aece8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5aece8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5aecec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000383, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5aecec` | **CAST** | `(unique, 0x10000383, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5aecf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5aecf4` | **CBRANCH** | `` | `(ram, 0x5aed5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5aecf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5aecfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5aed00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5aed04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5aed08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5aed0c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5aed10` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5aed14` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5aed18` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5aed1c` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5aed20` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5aed24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5aed38` | **CALL** | `` | `(ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 24 | `0x5aed38` | **INDIRECT** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5aed38` | **INDIRECT** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5aed38` | **INDIRECT** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5aed38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5aed38` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5aed38` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5aed38` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5aed38` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5aed38` | **INDIRECT** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5aed38` | **INDIRECT** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5aed38` | **INDIRECT** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5aed38` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5aed38` | **INDIRECT** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5aed38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5aed38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5aed38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5aed48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42a00000, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point less-than-or-equal |
| 50 | `0x5aed4c` | **CBRANCH** | `` | `(ram, 0x5aed64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5aed78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x985518, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5aed80` | **CBRANCH** | `` | `(ram, 0x5aeda8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5aed9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 54 | `0x5aeda0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000384, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 55 | `0x5aeda0` | **CAST** | `(unique, 0x10000384, 4)` | `(ram, 0x985c40, 4)` | Type cast without changing bit representation |
| 56 | `0x5aeda4` | **CBRANCH** | `` | `(ram, 0x5aee48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5aeddc` | **COPY** | `(ram, 0x985518, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 58 | `0x5aede0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5aede4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985c6c, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 60 | `0x5aede8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5aedec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5aedf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5aee04` | **COPY** | `(ram, 0xcbba94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x5aee08` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 65 | `0x5aee10` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 66 | `0x5aee28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 67 | `0x5aee28` | **INDIRECT** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5aee28` | **INDIRECT** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5aee28` | **INDIRECT** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5aee28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5aee28` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5aee28` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5aee28` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5aee28` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(unique, 0x23d00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5aee28` | **INDIRECT** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5aee28` | **INDIRECT** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5aee28` | **INDIRECT** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5aee28` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5aee28` | **INDIRECT** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5aee28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5aee28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5aee28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5aee30` | **CBRANCH** | `` | `(ram, 0x5aee40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5aee4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (ram, 0x985c6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (ram, 0x985c90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (ram, 0x985cb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (ram, 0xcbba94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5aee4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5aee50` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x5aee50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x5aee50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5aee64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x5aee64` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5aee64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5aee70` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5aee74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x5aee74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5aee78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5aee7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5aee80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5aee84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x5aee84` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5aee84` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5aee84` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000303, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5aee84` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5aee84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5aee88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x5aee88` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5aee88` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5aee88` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5aee88` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5aee88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5aee98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 139 | `0x5aee9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 140 | `0x5aeea4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 141 | `0x5aeea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x5aeea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x5aeeb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 144 | `0x5aeeb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x5aeeb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 146 | `0x5aeeb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x5aeec8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 148 | `0x5aeec8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x5aeecc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 150 | `0x5aeecc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x5aeed0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 152 | `0x5aeed0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x5aeee0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 154 | `0x5aeef4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 155 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985cc4, 4)` | `(register, 0x5020, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5aeef4` | **INDIRECT** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5aeef4` | **INDIRECT** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5aeef4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5aeef4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5aeef4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5aeef4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5aeef4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5aeef4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5aeef4` | **INDIRECT** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5aeef4` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5aeef4` | **INDIRECT** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5aeef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5aeef4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5aeef4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5aeefc` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x5aef0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x5aef0c` | **CBRANCH** | `` | `(ram, 0x5aef38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5aef0c` | **INT_AND** | `(unique, 0x1000014f, 1)` | `(ram, 0xcbbc08, 1), (const, 0x1, 1)` | Bitwise AND |
| 180 | `0x5aef18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001fb, 8)` | Direct function call |
| 181 | `0x5aef18` | **INDIRECT** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5aef18` | **INDIRECT** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5aef18` | **INDIRECT** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5aef18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5aef18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5aef18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5aef18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5aef18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5aef18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5aef18` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5aef18` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5aef18` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5aef18` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5aef18` | **INDIRECT** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5aef18` | **INDIRECT** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5aef18` | **INDIRECT** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5aef18` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5aef18` | **INDIRECT** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5aef18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5aef18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5aef18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5aef18` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xcbbc08, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5aef1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x5aef1c` | **CBRANCH** | `` | `(ram, 0x5aef38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5aef30` | **COPY** | `(ram, 0xcbbc00, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 206 | `0x5aef34` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000203, 8)` | Direct function call |
| 207 | `0x5aef34` | **INDIRECT** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5aef34` | **INDIRECT** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5aef34` | **INDIRECT** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5aef34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5aef34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5aef34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5aef34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5aef34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5aef34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5aef34` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5aef34` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5aef34` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5aef34` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5aef34` | **INDIRECT** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5aef34` | **INDIRECT** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5aef34` | **INDIRECT** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5aef34` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5aef34` | **INDIRECT** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5aef34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5aef34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5aef34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5aef34` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0xcbbc08, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5aef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5aef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5aef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5aef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5aef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5aef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (ram, 0xcbba94, 1), (ram, 0xcbba94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5aef38` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5aef40` | **CBRANCH** | `` | `(ram, 0x5aef54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5aef44` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcbbc00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 252 | `0x5aef4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbbc00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 253 | `0x5aef4c` | **CBRANCH** | `` | `(ram, 0x5aef64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x5aef4c` | **COPY** | `(unique, 0x10000373, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 255 | `0x5aef5c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xcbbc00, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 256 | `0x5aef5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5aef5c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xcbbc00, 4), (const, 0x1, 4)` | Integer addition |
| 258 | `0x5aef5c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 259 | `0x5aef5c` | **COPY** | `(unique, 0x10000377, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 260 | `0x5aef5c` | **COPY** | `(unique, 0x1000037b, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 261 | `0x5aef64` | **MULTIEQUAL** | `(unique, 0x1000037f, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4), (unique, 0x1000037b...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5aef64` | **COPY** | `(ram, 0xcbbc00, 4)` | `(unique, 0x1000037f, 4)` | Direct copy/assignment of a value |
| 263 | `0x5aef70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbba94, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 264 | `0x5aef70` | **CBRANCH** | `` | `(ram, 0x5af00c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5aef90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| 266 | `0x5aef94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 267 | `0x5aef94` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 268 | `0x5aef98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 269 | `0x5aef98` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 270 | `0x5aefa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 271 | `0x5aefa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x5aefa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 273 | `0x5aefac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 274 | `0x5aefb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985c90, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 275 | `0x5aefb4` | **CBRANCH** | `` | `(ram, 0x5af00c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x5aefc8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x985cb4, 4)` | Floating-point less-than-or-equal |
| 277 | `0x5aefc8` | **CBRANCH** | `` | `(ram, 0x5af00c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 278 | `0x5aefe0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x10000388, 4)` | Unsigned integer less-than-or-equal (<=) |
| 279 | `0x5aefe0` | **CBRANCH** | `` | `(ram, 0x5af00c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x5aefe0` | **CAST** | `(unique, 0x10000388, 4)` | `(ram, 0x985c48, 4)` | Type cast without changing bit representation |
| 281 | `0x5aeff0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5aeff4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5af000` | **CALL** | `` | `(ram, 0x5c06ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 284 | `0x5af000` | **INDIRECT** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5af000` | **INDIRECT** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5af000` | **INDIRECT** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5af000` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5af000` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5af000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5af000` | **INDIRECT** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5af000` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5af000` | **INDIRECT** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5af000` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5af000` | **INDIRECT** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5af000` | **INDIRECT** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5af000` | **INDIRECT** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5af000` | **INDIRECT** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5af000` | **INDIRECT** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5af000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5af000` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5af000` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5af00c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5af018` | **COPY** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4)` | Direct copy/assignment of a value |
| 317 | `0x5af018` | **COPY** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4)` | Direct copy/assignment of a value |
| 318 | `0x5af018` | **COPY** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1)` | Direct copy/assignment of a value |
| 319 | `0x5af018` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 320 | `0x5af018` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 321 | `0x5af018` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 322 | `0x5af018` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 323 | `0x5af018` | **COPY** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4)` | Direct copy/assignment of a value |
| 324 | `0x5af018` | **COPY** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4)` | Direct copy/assignment of a value |
| 325 | `0x5af018` | **COPY** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4)` | Direct copy/assignment of a value |
| 326 | `0x5af018` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 327 | `0x5af018` | **COPY** | `(ram, 0xcbba94, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 328 | `0x5af018` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 329 | `0x5af018` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 330 | `0x5af018` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 331 | `0x5af030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 332 | `0x5af030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 333 | `0x5af030` | **COPY** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4)` | Direct copy/assignment of a value |
| 334 | `0x5af030` | **COPY** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4)` | Direct copy/assignment of a value |
| 335 | `0x5af030` | **COPY** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1)` | Direct copy/assignment of a value |
| 336 | `0x5af030` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 337 | `0x5af030` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 338 | `0x5af030` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 339 | `0x5af030` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 340 | `0x5af030` | **COPY** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4)` | Direct copy/assignment of a value |
| 341 | `0x5af030` | **COPY** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4)` | Direct copy/assignment of a value |
| 342 | `0x5af030` | **COPY** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4)` | Direct copy/assignment of a value |
| 343 | `0x5af030` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 344 | `0x5af030` | **COPY** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1)` | Direct copy/assignment of a value |
| 345 | `0x5af030` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 346 | `0x5af030` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 347 | `0x5af030` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 348 | `0x5af030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 349 | `0x5af030` | **COPY** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4)` | Direct copy/assignment of a value |
| 350 | `0x5af030` | **COPY** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4)` | Direct copy/assignment of a value |
| 351 | `0x5af030` | **COPY** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1)` | Direct copy/assignment of a value |
| 352 | `0x5af030` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 353 | `0x5af030` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 354 | `0x5af030` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 355 | `0x5af030` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 356 | `0x5af030` | **COPY** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4)` | Direct copy/assignment of a value |
| 357 | `0x5af030` | **COPY** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4)` | Direct copy/assignment of a value |
| 358 | `0x5af030` | **COPY** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4)` | Direct copy/assignment of a value |
| 359 | `0x5af030` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 360 | `0x5af030` | **COPY** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1)` | Direct copy/assignment of a value |
| 361 | `0x5af030` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 362 | `0x5af030` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 363 | `0x5af030` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 364 | `0x5af030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 365 | `0x5af030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 366 | `0x5af030` | **COPY** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4)` | Direct copy/assignment of a value |
| 367 | `0x5af030` | **COPY** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4)` | Direct copy/assignment of a value |
| 368 | `0x5af030` | **COPY** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1)` | Direct copy/assignment of a value |
| 369 | `0x5af030` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 370 | `0x5af030` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 371 | `0x5af030` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 372 | `0x5af030` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 373 | `0x5af030` | **COPY** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4)` | Direct copy/assignment of a value |
| 374 | `0x5af030` | **COPY** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4)` | Direct copy/assignment of a value |
| 375 | `0x5af030` | **COPY** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4)` | Direct copy/assignment of a value |
| 376 | `0x5af030` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 377 | `0x5af030` | **COPY** | `(ram, 0xcbba94, 1)` | `(ram, 0xcbba94, 1)` | Direct copy/assignment of a value |
| 378 | `0x5af030` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 379 | `0x5af030` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 380 | `0x5af030` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 381 | `0x5af030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 382 | `0x5af030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 383 | `0x5af030` | **COPY** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4)` | Direct copy/assignment of a value |
| 384 | `0x5af030` | **COPY** | `(ram, 0xcbbc00, 4)` | `(ram, 0xcbbc00, 4)` | Direct copy/assignment of a value |
| 385 | `0x5af030` | **COPY** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1)` | Direct copy/assignment of a value |
| 386 | `0x5af030` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 387 | `0x5af030` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 388 | `0x5af030` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 389 | `0x5af030` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 390 | `0x5af030` | **COPY** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4)` | Direct copy/assignment of a value |
| 391 | `0x5af030` | **COPY** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4)` | Direct copy/assignment of a value |
| 392 | `0x5af030` | **COPY** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4)` | Direct copy/assignment of a value |
| 393 | `0x5af030` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 394 | `0x5af030` | **COPY** | `(ram, 0xcbba94, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 395 | `0x5af030` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 396 | `0x5af030` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 397 | `0x5af030` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 398 | `0x5af030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 399 | `0x5af030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 400 | `0x5af030` | **COPY** | `(ram, 0x985cc4, 4)` | `(ram, 0x985cc4, 4)` | Direct copy/assignment of a value |
| 401 | `0x5af030` | **COPY** | `(ram, 0xcbbc00, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 402 | `0x5af030` | **COPY** | `(ram, 0xcbbc08, 1)` | `(ram, 0xcbbc08, 1)` | Direct copy/assignment of a value |
| 403 | `0x5af030` | **COPY** | `(ram, 0x985518, 4)` | `(ram, 0x985518, 4)` | Direct copy/assignment of a value |
| 404 | `0x5af030` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 405 | `0x5af030` | **COPY** | `(ram, 0x985c44, 4)` | `(ram, 0x985c44, 4)` | Direct copy/assignment of a value |
| 406 | `0x5af030` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 407 | `0x5af030` | **COPY** | `(ram, 0x985c6c, 4)` | `(ram, 0x985c6c, 4)` | Direct copy/assignment of a value |
| 408 | `0x5af030` | **COPY** | `(ram, 0x985c90, 4)` | `(ram, 0x985c90, 4)` | Direct copy/assignment of a value |
| 409 | `0x5af030` | **COPY** | `(ram, 0x985cb4, 4)` | `(ram, 0x985cb4, 4)` | Direct copy/assignment of a value |
| 410 | `0x5af030` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 411 | `0x5af030` | **COPY** | `(ram, 0xcbba94, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 412 | `0x5af030` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 413 | `0x5af030` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 414 | `0x5af030` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 415 | `0x5af030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SQRT | Floating-point square root |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2150 | 2150 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 309 | 2459 | 2150 |
| bVar1 | (register, 0x4000, 1) | ? | — | 328 | 336 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 513 | 567 | 54 |
| iVar2 | (unique, 0x10000373, 4) | ? | — | 1909 | 2631 | 722 |
| iVar2 | (unique, 0x10000377, 4) | ? | — | 1909 | 2632 | 723 |
| iVar2 | (unique, 0x1000037b, 4) | ? | — | 1909 | 2633 | 724 |
| iVar2 | (unique, 0x1000037f, 4) | ? | — | 1909 | 2634 | 725 |
| iVar2 | (register, 0x4000, 4) | ? | — | 542 | 543 | 1 |
| bCheckValid | (register, 0x4008, 1) | ? | — | — | — | — |
| fVar3 | (register, 0x5000, 4) | ? | — | 642 | 1846 | 1204 |
| fVar3 | (register, 0x5020, 4) | ? | — | 425 | 442 | 17 |
| this | (register, 0x4000, 8) | ? | — | 127 | 2441 | 2314 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2049 | 2049 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2049 | 2059 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2050 | 2059 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 480 | 2059 | 1579 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2016 | 2016 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2016 | 2026 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2017 | 2026 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 455 | 2026 | 1571 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2116 | 2116 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2116 | 2126 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2117 | 2126 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 456 | 2126 | 1670 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2118 | 2123 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2119 | 2123 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2120 | 2123 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 609 | 2123 | 1514 |
| local_80 | (register, 0x5000, 4) | ? | — | 485 | 2107 | 1622 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2107 | 2112 | 5 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2108 | 2112 | 4 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2109 | 2112 | 3 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 615 | 2112 | 1497 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2110 | 2110 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckValid | bool | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x1000037f, 4) | 0x5aef64 | COPY@0x5aef64 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5aee4c | FLOAT_MULT@0x5aeec8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5aee4c | FLOAT_MULT@0x5aeeb0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5aee4c | FLOAT_ADD@0x5aeeb0, INDIRECT@0x5aeef4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5aef38 | FLOAT_SUB@0x5aef90 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5aef38 | FLOAT_SUB@0x5aef94, INDIRECT@0x5af000 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 77

## Decompiler AST

Nodes: 855 | Edges: 854

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5aecb4 | — |
| block_1 | BlockNode | B1 | 0x5aece8 | — |
| block_2 | BlockNode | B2 | 0x5aed5c | — |
| block_3 | BlockNode | B3 | 0x5aecf8 | — |
| block_4 | BlockNode | B4 | 0x5aed64 | — |
| block_5 | BlockNode | B5 | 0x5aed84 | — |
| block_6 | BlockNode | B6 | 0x5aeda8 | — |
| block_7 | BlockNode | B7 | 0x5aee34 | — |
| block_8 | BlockNode | B8 | 0x5aee4c | — |
| block_9 | BlockNode | B9 | 0x5aef10 | — |
| block_10 | BlockNode | B10 | 0x5aef20 | — |
| block_11 | BlockNode | B11 | 0x5aef38 | — |
| block_12 | BlockNode | B12 | 0x5aef54 | — |
| block_13 | BlockNode | B13 | 0x5aef5c | — |
| block_14 | BlockNode | B14 | 0x5aef44 | — |
| block_15 | BlockNode | B15 | 0x5af00c | — |
| block_16 | BlockNode | B16 | 0x5aef64 | — |
| block_17 | BlockNode | B17 | 0x5aef74 | — |
| block_18 | BlockNode | B18 | 0x5aefb8 | — |
| block_19 | BlockNode | B19 | 0x5aefcc | — |
| block_20 | BlockNode | B20 | 0x5aefe4 | — |
| block_21 | BlockNode | B21 | 0x5af00c | — |
| stmt_0 | StmtNode | assignment | 0x5aecdc | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5aece0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5aece0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5aece4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5aece4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5aed5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5aece8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5aece8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5aecec | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000383, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5aecec | 8 |
| expr_17 | ExprNode | (unique, 0x10000383, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5aecf0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5aecf4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5aed5c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5aecf8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5aecfc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5aed00 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5aed04 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5aed08 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5aed0c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5aed10 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5aed14 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5aed18 | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5aed1c | 20 |
| expr_41 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5aed20 | 21 |
| expr_43 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5aed24 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5aed38 | 23 |
| expr_47 | ExprNode | None (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x5aed38 | 24 |
| expr_49 | ExprNode | (ram, 0x985cc4, 4) (ram, 0x985cc4, 4), (const, 0x7f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5aed38 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbc00, 4) (ram, 0xcbbc00, 4), (const, 0x7f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5aed38 | 26 |
| expr_53 | ExprNode | (ram, 0xcbbc08, 1) (ram, 0xcbbc08, 1), (const, 0x7f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5aed38 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5aed38 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5aed38 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5aed38 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5aed38 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5aed38 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5aed38 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5aed38 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5aed38 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5aed38 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5aed38 | 37 |
| expr_75 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x7f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5aed38 | 38 |
| expr_77 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x7f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5aed38 | 39 |
| expr_79 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x7f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5aed38 | 40 |
| expr_81 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x7f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5aed38 | 41 |
| expr_83 | ExprNode | (ram, 0x985c6c, 4) (ram, 0x985c6c, 4), (const, 0x7f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5aed38 | 42 |
| expr_85 | ExprNode | (ram, 0x985c90, 4) (ram, 0x985c90, 4), (const, 0x7f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5aed38 | 43 |
| expr_87 | ExprNode | (ram, 0x985cb4, 4) (ram, 0x985cb4, 4), (const, 0x7f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5aed38 | 44 |
| expr_89 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x7f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5aed38 | 45 |
| expr_91 | ExprNode | (ram, 0xcbba94, 1) (ram, 0xcbba94, 1), (const, 0x7f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5aed38 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5aed38 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5aed38 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x7f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5aed48 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x42a00000, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5aed4c | 50 |
| expr_101 | ExprNode | None (ram, 0x5aed64, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5aed78 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (ram, 0x985518, 4), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5aed80 | 52 |
| expr_105 | ExprNode | None (ram, 0x5aeda8, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5aed9c | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc590, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5aeda0 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (unique, 0x10000384, 4), (unique, 0x78c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5aeda0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000384, 4) (ram, 0x985c40, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5aeda4 | 56 |
| expr_113 | ExprNode | None (ram, 0x5aee48, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5aeddc | 57 |
| expr_115 | ExprNode | (ram, 0x985518, 4) (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5aede0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5aede4 | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985c6c, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5aede8 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5aedec | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5aedf0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5aee04 | 63 |
| expr_127 | ExprNode | (ram, 0xcbba94, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5aee08 | 64 |
| expr_129 | ExprNode | (ram, 0x985c44, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5aee10 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcaf8, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x5aee28 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x5aee28 | 67 |
| expr_135 | ExprNode | (ram, 0x985cc4, 4) (ram, 0x985cc4, 4), (const, 0x148, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5aee28 | 68 |
| expr_137 | ExprNode | (ram, 0xcbbc00, 4) (ram, 0xcbbc00, 4), (const, 0x148, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5aee28 | 69 |
| expr_139 | ExprNode | (ram, 0xcbbc08, 1) (ram, 0xcbbc08, 1), (const, 0x148, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5aee28 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x148, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5aee28 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x148, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5aee28 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x148, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5aee28 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x148, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5aee28 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x148, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5aee28 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x148, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5aee28 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x148, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5aee28 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x148, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5aee28 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x148, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5aee28 | 79 |
| expr_159 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x148, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5aee28 | 80 |
| expr_161 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x148, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5aee28 | 81 |
| expr_163 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x148, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5aee28 | 82 |
| expr_165 | ExprNode | (ram, 0x985c48, 4) (unique, 0x23d00, 4), (const, 0x148, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5aee28 | 83 |
| expr_167 | ExprNode | (ram, 0x985c6c, 4) (ram, 0x985c6c, 4), (const, 0x148, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5aee28 | 84 |
| expr_169 | ExprNode | (ram, 0x985c90, 4) (ram, 0x985c90, 4), (const, 0x148, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5aee28 | 85 |
| expr_171 | ExprNode | (ram, 0x985cb4, 4) (ram, 0x985cb4, 4), (const, 0x148, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5aee28 | 86 |
| expr_173 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x148, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5aee28 | 87 |
| expr_175 | ExprNode | (ram, 0xcbba94, 1) (ram, 0xcbba94, 1), (const, 0x148, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5aee28 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5aee28 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x148, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5aee28 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x148, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x5aee30 | 91 |
| expr_183 | ExprNode | None (ram, 0x5aee40, 1), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5aee4c | 92 |
| expr_185 | ExprNode | (ram, 0xcbbc00, 4) (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5aee4c | 93 |
| expr_187 | ExprNode | (ram, 0xcbbc08, 1) (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5aee4c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5aee4c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x5aee4c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x5aee4c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x5aee4c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x5aee4c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5aee4c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5aee4c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x5aee4c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x5aee4c | 103 |
| expr_207 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (ram, 0x985518, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5aee4c | 104 |
| expr_209 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (ram, 0x985c40, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5aee4c | 105 |
| expr_211 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (ram, 0x985c44, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5aee4c | 106 |
| expr_213 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (ram, 0x985c48, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5aee4c | 107 |
| expr_215 | ExprNode | (ram, 0x985c6c, 4) (ram, 0x985c6c, 4), (ram, 0x985c6c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5aee4c | 108 |
| expr_217 | ExprNode | (ram, 0x985c90, 4) (ram, 0x985c90, 4), (ram, 0x985c90, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5aee4c | 109 |
| expr_219 | ExprNode | (ram, 0x985cb4, 4) (ram, 0x985cb4, 4), (ram, 0x985cb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5aee4c | 110 |
| expr_221 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (ram, 0xcba907, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5aee4c | 111 |
| expr_223 | ExprNode | (ram, 0xcbba94, 1) (ram, 0xcbba94, 1), (ram, 0xcbba94, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5aee4c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5aee4c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5aee50 | 114 |
| expr_229 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5aee50 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5aee50 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x32, 8) | — | — |
| stmt_234 | StmtNode | load | 0x5aee64 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5aee64 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5aee64 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x5aee70 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5aee74 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5aee74 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5aee78 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5aee7c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5aee80 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5aee84 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5aee84 | 127 |
| expr_255 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5aee84 | 128 |
| expr_257 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5aee84 | 129 |
| expr_259 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000303, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5aee84 | 130 |
| expr_261 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5aee84 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000343, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5aee88 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5aee88 | 133 |
| expr_267 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5aee88 | 134 |
| expr_269 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5aee88 | 135 |
| expr_271 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5aee88 | 136 |
| expr_273 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5aee88 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000353, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5aee98 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5aee9c | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5aeea4 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5aeea8 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5aeea8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5aeeb0 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5aeeb0 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5aeeb4 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5aeeb4 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5aeec8 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff70, 4), (const, 0x40a00000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5aeec8 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5aeecc | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff74, 4), (const, 0x40a00000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5aeecc | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5aeed0 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff78, 4), (const, 0x40a00000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5aeed0 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5aeee0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcaf8, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x5aeef4 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x5aeef4 | 155 |
| expr_311 | ExprNode | (ram, 0x985cc4, 4) (register, 0x5020, 4), (const, 0x201, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5aeef4 | 156 |
| expr_313 | ExprNode | (ram, 0xcbbc00, 4) (ram, 0xcbbc00, 4), (const, 0x201, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5aeef4 | 157 |
| expr_315 | ExprNode | (ram, 0xcbbc08, 1) (ram, 0xcbbc08, 1), (const, 0x201, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5aeef4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5060, 4), (const, 0x201, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5aeef4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5040, 4), (const, 0x201, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5aeef4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x201, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5aeef4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x201, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5aeef4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x201, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5aeef4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x201, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5aeef4 | 164 |
| expr_329 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x201, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5aeef4 | 165 |
| expr_331 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x201, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5aeef4 | 166 |
| expr_333 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x201, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5aeef4 | 167 |
| expr_335 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x201, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5aeef4 | 168 |
| expr_337 | ExprNode | (ram, 0x985c6c, 4) (ram, 0x985c6c, 4), (const, 0x201, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5aeef4 | 169 |
| expr_339 | ExprNode | (ram, 0x985c90, 4) (ram, 0x985c90, 4), (const, 0x201, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5aeef4 | 170 |
| expr_341 | ExprNode | (ram, 0x985cb4, 4) (ram, 0x985cb4, 4), (const, 0x201, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5aeef4 | 171 |
| expr_343 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x201, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5aeef4 | 172 |
| expr_345 | ExprNode | (ram, 0xcbba94, 1) (ram, 0xcbba94, 1), (const, 0x201, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5aeef4 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x201, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5aeef4 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x201, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5aeef4 | 175 |
| expr_351 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x201, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5aeefc | 176 |
| expr_353 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5aef0c | 177 |
| expr_355 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014f, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x5aef0c | 178 |
| expr_357 | ExprNode | None (ram, 0x5aef38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5aef0c | 179 |
| expr_359 | ExprNode | (unique, 0x1000014f, 1) (ram, 0xcbbc08, 1), (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | call | 0x5aef18 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5aef18 | 181 |
| expr_363 | ExprNode | (ram, 0x985cc4, 4) (ram, 0x985cc4, 4), (const, 0x21e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5aef18 | 182 |
| expr_365 | ExprNode | (ram, 0xcbbc00, 4) (ram, 0xcbbc00, 4), (const, 0x21e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5aef18 | 183 |
| expr_367 | ExprNode | (ram, 0xcbbc08, 1) (ram, 0xcbbc08, 1), (const, 0x21e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5aef18 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x21e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5aef18 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x21e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5aef18 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x21e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5aef18 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x21e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5aef18 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x21e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5aef18 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5aef18 | 190 |
| expr_381 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x21e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5aef18 | 191 |
| expr_383 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x21e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5aef18 | 192 |
| expr_385 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x21e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5aef18 | 193 |
| expr_387 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x21e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5aef18 | 194 |
| expr_389 | ExprNode | (ram, 0x985c6c, 4) (ram, 0x985c6c, 4), (const, 0x21e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5aef18 | 195 |
| expr_391 | ExprNode | (ram, 0x985c90, 4) (ram, 0x985c90, 4), (const, 0x21e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5aef18 | 196 |
| expr_393 | ExprNode | (ram, 0x985cb4, 4) (ram, 0x985cb4, 4), (const, 0x21e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5aef18 | 197 |
| expr_395 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x21e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5aef18 | 198 |
| expr_397 | ExprNode | (ram, 0xcbba94, 1) (ram, 0xcbba94, 1), (const, 0x21e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5aef18 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5aef18 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x21e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5aef18 | 201 |
| expr_403 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x21e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5aef18 | 202 |
| expr_405 | ExprNode | (unique, 0x100001fb, 8) (const, 0x0, 8), (const, 0xcbbc08, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5aef1c | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5aef1c | 204 |
| expr_409 | ExprNode | None (ram, 0x5aef38, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5aef30 | 205 |
| expr_411 | ExprNode | (ram, 0xcbbc00, 4) (const, 0x64, 4) | — | — |
| stmt_412 | StmtNode | call | 0x5aef34 | 206 |
| expr_413 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000203, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5aef34 | 207 |
| expr_415 | ExprNode | (ram, 0x985cc4, 4) (ram, 0x985cc4, 4), (const, 0x22e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5aef34 | 208 |
| expr_417 | ExprNode | (ram, 0xcbbc00, 4) (ram, 0xcbbc00, 4), (const, 0x22e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5aef34 | 209 |
| expr_419 | ExprNode | (ram, 0xcbbc08, 1) (ram, 0xcbbc08, 1), (const, 0x22e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5aef34 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x22e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5aef34 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x22e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5aef34 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x22e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5aef34 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x22e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5aef34 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x22e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5aef34 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x22e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5aef34 | 216 |
| expr_433 | ExprNode | (ram, 0x985518, 4) (ram, 0x985518, 4), (const, 0x22e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5aef34 | 217 |
| expr_435 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x22e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5aef34 | 218 |
| expr_437 | ExprNode | (ram, 0x985c44, 4) (ram, 0x985c44, 4), (const, 0x22e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5aef34 | 219 |
| expr_439 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0x22e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5aef34 | 220 |
| expr_441 | ExprNode | (ram, 0x985c6c, 4) (ram, 0x985c6c, 4), (const, 0x22e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5aef34 | 221 |
| expr_443 | ExprNode | (ram, 0x985c90, 4) (ram, 0x985c90, 4), (const, 0x22e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5aef34 | 222 |
| expr_445 | ExprNode | (ram, 0x985cb4, 4) (ram, 0x985cb4, 4), (const, 0x22e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5aef34 | 223 |
| expr_447 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x22e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5aef34 | 224 |
| expr_449 | ExprNode | (ram, 0xcbba94, 1) (ram, 0xcbba94, 1), (const, 0x22e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5aef34 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5aef34 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x22e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5aef34 | 227 |
| expr_455 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x22e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5aef34 | 228 |
| expr_457 | ExprNode | (unique, 0x10000203, 8) (const, 0x0, 8), (const, 0xcbbc08, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5aef38 | 229 |
| expr_459 | ExprNode | (ram, 0x985cc4, 4) (ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5aef38 | 230 |
| expr_461 | ExprNode | (ram, 0xcbbc00, 4) (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5aef38 | 231 |
| expr_463 | ExprNode | (ram, 0xcbbc08, 1) (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x5aef38 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x5aef38 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x5aef38 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x5aef38 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x5aef38 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x5aef38 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x5aef38 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5aecdc | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5aece0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5aece0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5aece4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5aece4 | if ((unique, 0x31600, 1)) goto (ram, 0x5aed5c, 1) |  | (ram, 0x5aed5c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5aece8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5aece8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5aecec | (unique, 0x24300, 1) = int_and((unique, 0x10000383, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000383, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5aecec | (unique, 0x10000383, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000383, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5aecf0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5aecf4 | if ((register, 0x108, 1)) goto (ram, 0x5aed5c, 1) |  | (ram, 0x5aed5c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5aecf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 12 | 0x5aecfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 13 | 0x5aed00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 14 | 0x5aed04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 15 | 0x5aed08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 16 | 0x5aed0c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 17 | 0x5aed10 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 18 | 0x5aed14 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 19 | 0x5aed18 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 20 | 0x5aed1c | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 21 | 0x5aed20 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 22 | 0x5aed24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 23 | 0x5aed38 | (ram, 0x5c02e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5c02e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 24 | 0x5aed38 | (ram, 0x985cc4, 4) = indirect((ram, 0x985cc4, 4), (const, 0x7f, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4), (const, 0x7f, 4) | inferred |
| 25 | 0x5aed38 | (ram, 0xcbbc00, 4) = indirect((ram, 0xcbbc00, 4), (const, 0x7f, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (const, 0x7f, 4) | inferred |
| 26 | 0x5aed38 | (ram, 0xcbbc08, 1) = indirect((ram, 0xcbbc08, 1), (const, 0x7f, 4)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (const, 0x7f, 4) | inferred |
| 27 | 0x5aed38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7f, 4) | inferred |
| 28 | 0x5aed38 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7f, 4) | inferred |
| 29 | 0x5aed38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | inferred |
| 30 | 0x5aed38 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7f, 4) | inferred |
| 31 | 0x5aed38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7f, 4) | inferred |
| 32 | 0x5aed38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7f, 4) | inferred |
| 33 | 0x5aed38 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7f, 4) | inferred |
| 34 | 0x5aed38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7f, 4) | inferred |
| 35 | 0x5aed38 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7f, 4) | inferred |
| 36 | 0x5aed38 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7f, 4) | inferred |
| 37 | 0x5aed38 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x7f, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x7f, 4) | inferred |
| 38 | 0x5aed38 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x7f, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x7f, 4) | inferred |
| 39 | 0x5aed38 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x7f, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x7f, 4) | inferred |
| 40 | 0x5aed38 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x7f, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x7f, 4) | inferred |
| 41 | 0x5aed38 | (ram, 0x985c6c, 4) = indirect((ram, 0x985c6c, 4), (const, 0x7f, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (const, 0x7f, 4) | inferred |
| 42 | 0x5aed38 | (ram, 0x985c90, 4) = indirect((ram, 0x985c90, 4), (const, 0x7f, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (const, 0x7f, 4) | inferred |
| 43 | 0x5aed38 | (ram, 0x985cb4, 4) = indirect((ram, 0x985cb4, 4), (const, 0x7f, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (const, 0x7f, 4) | inferred |
| 44 | 0x5aed38 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x7f, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x7f, 4) | inferred |
| 45 | 0x5aed38 | (ram, 0xcbba94, 1) = indirect((ram, 0xcbba94, 1), (const, 0x7f, 4)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (const, 0x7f, 4) | inferred |
| 46 | 0x5aed38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 47 | 0x5aed38 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7f, 4) | inferred |
| 48 | 0x5aed38 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x7f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x7f, 4) | inferred |
| 49 | 0x5aed48 | (register, 0x100, 1) = float_lessequal((const, 0x42a00000, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x100, 1) | (const, 0x42a00000, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 50 | 0x5aed4c | if ((register, 0x100, 1)) goto (ram, 0x5aed64, 1) |  | (ram, 0x5aed64, 1), (register, 0x100, 1) | inferred |
| 51 | 0x5aed78 | (register, 0x108, 1) = int_notequal((ram, 0x985518, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (ram, 0x985518, 4), (const, 0x40, 4) | inferred |
| 52 | 0x5aed80 | if ((register, 0x108, 1)) goto (ram, 0x5aeda8, 1) |  | (ram, 0x5aeda8, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5aed9c | (unique, 0x78c00, 4) = (ram, 0xcdc590, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 54 | 0x5aeda0 | (register, 0x105, 1) = int_less((unique, 0x10000384, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x10000384, 4), (unique, 0x78c00, 4) | inferred |
| 55 | 0x5aeda0 | (unique, 0x10000384, 4) = cast((ram, 0x985c40, 4)) | (unique, 0x10000384, 4) | (ram, 0x985c40, 4) | inferred |
| 56 | 0x5aeda4 | if ((register, 0x105, 1)) goto (ram, 0x5aee48, 1) |  | (ram, 0x5aee48, 1), (register, 0x105, 1) | inferred |
| 57 | 0x5aeddc | (ram, 0x985518, 4) = copy((const, 0x40, 4)) | (ram, 0x985518, 4) | (const, 0x40, 4) | inferred |
| 58 | 0x5aede0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 59 | 0x5aede4 | (unique, 0x23d00, 4) = (ram, 0x985c6c, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (ram, 0x985c6c, 4), (ram, 0xcdc558, 4) | exact |
| 60 | 0x5aede8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 61 | 0x5aedec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 62 | 0x5aedf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 63 | 0x5aee04 | (ram, 0xcbba94, 1) = copy((const, 0x0, 1)) | (ram, 0xcbba94, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x5aee08 | (ram, 0x985c44, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0x985c44, 4) | (ram, 0xcdc558, 4) | inferred |
| 65 | 0x5aee10 | (ram, 0xcdcaf8, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (ram, 0xcdcaf8, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 66 | 0x5aee28 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 67 | 0x5aee28 | (ram, 0x985cc4, 4) = indirect((ram, 0x985cc4, 4), (const, 0x148, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4), (const, 0x148, 4) | inferred |
| 68 | 0x5aee28 | (ram, 0xcbbc00, 4) = indirect((ram, 0xcbbc00, 4), (const, 0x148, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (const, 0x148, 4) | inferred |
| 69 | 0x5aee28 | (ram, 0xcbbc08, 1) = indirect((ram, 0xcbbc08, 1), (const, 0x148, 4)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (const, 0x148, 4) | inferred |
| 70 | 0x5aee28 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x148, 4) | inferred |
| 71 | 0x5aee28 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x148, 4) | inferred |
| 72 | 0x5aee28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x148, 4) | inferred |
| 73 | 0x5aee28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x148, 4) | inferred |
| 74 | 0x5aee28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x148, 4) | inferred |
| 75 | 0x5aee28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x148, 4) | inferred |
| 76 | 0x5aee28 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x148, 4) | inferred |
| 77 | 0x5aee28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x148, 4) | inferred |
| 78 | 0x5aee28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x148, 4) | inferred |
| 79 | 0x5aee28 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x148, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x148, 4) | inferred |
| 80 | 0x5aee28 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x148, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x148, 4) | inferred |
| 81 | 0x5aee28 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x148, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x148, 4) | inferred |
| 82 | 0x5aee28 | (ram, 0x985c48, 4) = indirect((unique, 0x23d00, 4), (const, 0x148, 4)) | (ram, 0x985c48, 4) | (unique, 0x23d00, 4), (const, 0x148, 4) | inferred |
| 83 | 0x5aee28 | (ram, 0x985c6c, 4) = indirect((ram, 0x985c6c, 4), (const, 0x148, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (const, 0x148, 4) | inferred |
| 84 | 0x5aee28 | (ram, 0x985c90, 4) = indirect((ram, 0x985c90, 4), (const, 0x148, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (const, 0x148, 4) | inferred |
| 85 | 0x5aee28 | (ram, 0x985cb4, 4) = indirect((ram, 0x985cb4, 4), (const, 0x148, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (const, 0x148, 4) | inferred |
| 86 | 0x5aee28 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x148, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x148, 4) | inferred |
| 87 | 0x5aee28 | (ram, 0xcbba94, 1) = indirect((ram, 0xcbba94, 1), (const, 0x148, 4)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (const, 0x148, 4) | inferred |
| 88 | 0x5aee28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 89 | 0x5aee28 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x148, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x148, 4) | inferred |
| 90 | 0x5aee28 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x148, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x148, 4) | inferred |
| 91 | 0x5aee30 | if ((register, 0x4000, 1)) goto (ram, 0x5aee40, 1) |  | (ram, 0x5aee40, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x5aee4c | (ram, 0xcbbc00, 4) = phi((ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4) | inferred |
| 93 | 0x5aee4c | (ram, 0xcbbc08, 1) = phi((ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1) | inferred |
| 94 | 0x5aee4c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 95 | 0x5aee4c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 96 | 0x5aee4c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 97 | 0x5aee4c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 98 | 0x5aee4c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 99 | 0x5aee4c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 100 | 0x5aee4c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 101 | 0x5aee4c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 102 | 0x5aee4c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 103 | 0x5aee4c | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 104 | 0x5aee4c | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 105 | 0x5aee4c | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 106 | 0x5aee4c | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 107 | 0x5aee4c | (ram, 0x985c6c, 4) = phi((ram, 0x985c6c, 4), (ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (ram, 0x985c6c, 4) | inferred |
| 108 | 0x5aee4c | (ram, 0x985c90, 4) = phi((ram, 0x985c90, 4), (ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (ram, 0x985c90, 4) | inferred |
| 109 | 0x5aee4c | (ram, 0x985cb4, 4) = phi((ram, 0x985cb4, 4), (ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (ram, 0x985cb4, 4) | inferred |
| 110 | 0x5aee4c | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 111 | 0x5aee4c | (ram, 0xcbba94, 1) = phi((ram, 0xcbba94, 1), (ram, 0xcbba94, 1)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (ram, 0xcbba94, 1) | inferred |
| 112 | 0x5aee4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 113 | 0x5aee4c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 114 | 0x5aee50 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x5aee50 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 116 | 0x5aee50 | (unique, 0xbe00, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x32, 8) | inferred |
| 117 | 0x5aee64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x5aee64 | (unique, 0x100001f3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001f3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 119 | 0x5aee64 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5aee70 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 121 | 0x5aee74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x5aee74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 123 | 0x5aee78 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 124 | 0x5aee7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 125 | 0x5aee80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 126 | 0x5aee84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x5aee84 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5aee84 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5aee84 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000303, 8), (const, 0xc, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000303, 8), (const, 0xc, 8) | inferred |
| 130 | 0x5aee84 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5aee84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x4, 8) | inferred |
| 132 | 0x5aee88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x5aee88 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5aee88 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5aee88 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5aee88 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5aee88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000353, 8), (const, 0x4, 8) | inferred |
| 138 | 0x5aee98 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 139 | 0x5aee9c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 140 | 0x5aeea4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x5aeea8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x5aeea8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x5aeeb0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 144 | 0x5aeeb0 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x5aeeb4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 146 | 0x5aeeb4 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x5aeec8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x40a00000, 4) | inferred |
| 148 | 0x5aeec8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x5aeecc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff74, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x40a00000, 4) | inferred |
| 150 | 0x5aeecc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x5aeed0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x40a00000, 4) | inferred |
| 152 | 0x5aeed0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x5aeee0 | (ram, 0xcdcaf8, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (ram, 0xcdcaf8, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 154 | 0x5aeef4 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 155 | 0x5aeef4 | (ram, 0x985cc4, 4) = indirect((register, 0x5020, 4), (const, 0x201, 4)) | (ram, 0x985cc4, 4) | (register, 0x5020, 4), (const, 0x201, 4) | inferred |
| 156 | 0x5aeef4 | (ram, 0xcbbc00, 4) = indirect((ram, 0xcbbc00, 4), (const, 0x201, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (const, 0x201, 4) | inferred |
| 157 | 0x5aeef4 | (ram, 0xcbbc08, 1) = indirect((ram, 0xcbbc08, 1), (const, 0x201, 4)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (const, 0x201, 4) | inferred |
| 158 | 0x5aeef4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5060, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4), (const, 0x201, 4) | inferred |
| 159 | 0x5aeef4 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5040, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5040, 4), (const, 0x201, 4) | inferred |
| 160 | 0x5aeef4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x201, 4) | inferred |
| 161 | 0x5aeef4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x201, 4) | inferred |
| 162 | 0x5aeef4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x201, 4) | inferred |
| 163 | 0x5aeef4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x201, 4) | inferred |
| 164 | 0x5aeef4 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x201, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x201, 4) | inferred |
| 165 | 0x5aeef4 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x201, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x201, 4) | inferred |
| 166 | 0x5aeef4 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x201, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x201, 4) | inferred |
| 167 | 0x5aeef4 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x201, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x201, 4) | inferred |
| 168 | 0x5aeef4 | (ram, 0x985c6c, 4) = indirect((ram, 0x985c6c, 4), (const, 0x201, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (const, 0x201, 4) | inferred |
| 169 | 0x5aeef4 | (ram, 0x985c90, 4) = indirect((ram, 0x985c90, 4), (const, 0x201, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (const, 0x201, 4) | inferred |
| 170 | 0x5aeef4 | (ram, 0x985cb4, 4) = indirect((ram, 0x985cb4, 4), (const, 0x201, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (const, 0x201, 4) | inferred |
| 171 | 0x5aeef4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x201, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x201, 4) | inferred |
| 172 | 0x5aeef4 | (ram, 0xcbba94, 1) = indirect((ram, 0xcbba94, 1), (const, 0x201, 4)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (const, 0x201, 4) | inferred |
| 173 | 0x5aeef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 174 | 0x5aeef4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x201, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x201, 4) | inferred |
| 175 | 0x5aeef4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x201, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x201, 4) | inferred |
| 176 | 0x5aeefc | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x5aef0c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000014f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014f, 1), (const, 0x0, 1) | inferred |
| 178 | 0x5aef0c | if ((unique, 0x30c00, 1)) goto (ram, 0x5aef38, 1) |  | (ram, 0x5aef38, 1), (unique, 0x30c00, 1) | inferred |
| 179 | 0x5aef0c | (unique, 0x1000014f, 1) = int_and((ram, 0xcbbc08, 1), (const, 0x1, 1)) | (unique, 0x1000014f, 1) | (ram, 0xcbbc08, 1), (const, 0x1, 1) | inferred |
| 180 | 0x5aef18 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001fb, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001fb, 8) | inferred |
| 181 | 0x5aef18 | (ram, 0x985cc4, 4) = indirect((ram, 0x985cc4, 4), (const, 0x21e, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4), (const, 0x21e, 4) | inferred |
| 182 | 0x5aef18 | (ram, 0xcbbc00, 4) = indirect((ram, 0xcbbc00, 4), (const, 0x21e, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (const, 0x21e, 4) | inferred |
| 183 | 0x5aef18 | (ram, 0xcbbc08, 1) = indirect((ram, 0xcbbc08, 1), (const, 0x21e, 4)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (const, 0x21e, 4) | inferred |
| 184 | 0x5aef18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x21e, 4) | inferred |
| 185 | 0x5aef18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x21e, 4) | inferred |
| 186 | 0x5aef18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21e, 4) | inferred |
| 187 | 0x5aef18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21e, 4) | inferred |
| 188 | 0x5aef18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21e, 4) | inferred |
| 189 | 0x5aef18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21e, 4) | inferred |
| 190 | 0x5aef18 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x21e, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x21e, 4) | inferred |
| 191 | 0x5aef18 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x21e, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x21e, 4) | inferred |
| 192 | 0x5aef18 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x21e, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x21e, 4) | inferred |
| 193 | 0x5aef18 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x21e, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x21e, 4) | inferred |
| 194 | 0x5aef18 | (ram, 0x985c6c, 4) = indirect((ram, 0x985c6c, 4), (const, 0x21e, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (const, 0x21e, 4) | inferred |
| 195 | 0x5aef18 | (ram, 0x985c90, 4) = indirect((ram, 0x985c90, 4), (const, 0x21e, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (const, 0x21e, 4) | inferred |
| 196 | 0x5aef18 | (ram, 0x985cb4, 4) = indirect((ram, 0x985cb4, 4), (const, 0x21e, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (const, 0x21e, 4) | inferred |
| 197 | 0x5aef18 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x21e, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x21e, 4) | inferred |
| 198 | 0x5aef18 | (ram, 0xcbba94, 1) = indirect((ram, 0xcbba94, 1), (const, 0x21e, 4)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (const, 0x21e, 4) | inferred |
| 199 | 0x5aef18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 200 | 0x5aef18 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21e, 4) | inferred |
| 201 | 0x5aef18 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x21e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x21e, 4) | inferred |
| 202 | 0x5aef18 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc08, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0xcbbc08, 8) | inferred |
| 203 | 0x5aef1c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x5aef1c | if ((unique, 0x31500, 1)) goto (ram, 0x5aef38, 1) |  | (ram, 0x5aef38, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x5aef30 | (ram, 0xcbbc00, 4) = copy((const, 0x64, 4)) | (ram, 0xcbbc00, 4) | (const, 0x64, 4) | inferred |
| 206 | 0x5aef34 | (ram, 0x32b5b0, 8)((unique, 0x10000203, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000203, 8) | inferred |
| 207 | 0x5aef34 | (ram, 0x985cc4, 4) = indirect((ram, 0x985cc4, 4), (const, 0x22e, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4), (const, 0x22e, 4) | inferred |
| 208 | 0x5aef34 | (ram, 0xcbbc00, 4) = indirect((ram, 0xcbbc00, 4), (const, 0x22e, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (const, 0x22e, 4) | inferred |
| 209 | 0x5aef34 | (ram, 0xcbbc08, 1) = indirect((ram, 0xcbbc08, 1), (const, 0x22e, 4)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (const, 0x22e, 4) | inferred |
| 210 | 0x5aef34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x22e, 4) | inferred |
| 211 | 0x5aef34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x22e, 4) | inferred |
| 212 | 0x5aef34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x22e, 4) | inferred |
| 213 | 0x5aef34 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x22e, 4) | inferred |
| 214 | 0x5aef34 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x22e, 4) | inferred |
| 215 | 0x5aef34 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x22e, 4) | inferred |
| 216 | 0x5aef34 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x22e, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x22e, 4) | inferred |
| 217 | 0x5aef34 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x22e, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x22e, 4) | inferred |
| 218 | 0x5aef34 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x22e, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x22e, 4) | inferred |
| 219 | 0x5aef34 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x22e, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x22e, 4) | inferred |
| 220 | 0x5aef34 | (ram, 0x985c6c, 4) = indirect((ram, 0x985c6c, 4), (const, 0x22e, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (const, 0x22e, 4) | inferred |
| 221 | 0x5aef34 | (ram, 0x985c90, 4) = indirect((ram, 0x985c90, 4), (const, 0x22e, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (const, 0x22e, 4) | inferred |
| 222 | 0x5aef34 | (ram, 0x985cb4, 4) = indirect((ram, 0x985cb4, 4), (const, 0x22e, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (const, 0x22e, 4) | inferred |
| 223 | 0x5aef34 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x22e, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x22e, 4) | inferred |
| 224 | 0x5aef34 | (ram, 0xcbba94, 1) = indirect((ram, 0xcbba94, 1), (const, 0x22e, 4)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (const, 0x22e, 4) | inferred |
| 225 | 0x5aef34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22e, 4) | inferred |
| 226 | 0x5aef34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x22e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x22e, 4) | inferred |
| 227 | 0x5aef34 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x22e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x22e, 4) | inferred |
| 228 | 0x5aef34 | (unique, 0x10000203, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc08, 8)) | (unique, 0x10000203, 8) | (const, 0x0, 8), (const, 0xcbbc08, 8) | inferred |
| 229 | 0x5aef38 | (ram, 0x985cc4, 4) = phi((ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4) | inferred |
| 230 | 0x5aef38 | (ram, 0xcbbc00, 4) = phi((ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4) | inferred |
| 231 | 0x5aef38 | (ram, 0xcbbc08, 1) = phi((ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1) | inferred |
| 232 | 0x5aef38 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 233 | 0x5aef38 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 234 | 0x5aef38 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 235 | 0x5aef38 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 236 | 0x5aef38 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 237 | 0x5aef38 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 238 | 0x5aef38 | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4) | inferred |
| 239 | 0x5aef38 | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 240 | 0x5aef38 | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4) | inferred |
| 241 | 0x5aef38 | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 242 | 0x5aef38 | (ram, 0x985c6c, 4) = phi((ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4) | inferred |
| 243 | 0x5aef38 | (ram, 0x985c90, 4) = phi((ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4) | inferred |
| 244 | 0x5aef38 | (ram, 0x985cb4, 4) = phi((ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4) | inferred |
| 245 | 0x5aef38 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 246 | 0x5aef38 | (ram, 0xcbba94, 1) = phi((ram, 0xcbba94, 1), (ram, 0xcbba94, 1), (ram, 0xcbba94, 1)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (ram, 0xcbba94, 1), (ram, 0xcbba94, 1) | inferred |
| 247 | 0x5aef38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 248 | 0x5aef38 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 249 | 0x5aef38 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 250 | 0x5aef40 | if ((register, 0x4000, 1)) goto (ram, 0x5aef54, 1) |  | (ram, 0x5aef54, 1), (register, 0x4000, 1) | inferred |
| 251 | 0x5aef44 | (unique, 0x78c00, 4) = (ram, 0xcbbc00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xcbbc00, 4), (const, 0xffffffff, 4) | exact |
| 252 | 0x5aef4c | (unique, 0x31300, 1) = int_equal((ram, 0xcbbc00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcbbc00, 4), (const, 0x0, 4) | inferred |
| 253 | 0x5aef4c | if ((unique, 0x31300, 1)) goto (ram, 0x5aef64, 1) |  | (ram, 0x5aef64, 1), (unique, 0x31300, 1) | inferred |
| 254 | 0x5aef4c | (unique, 0x10000373, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000373, 4) | (unique, 0x78c00, 4) | inferred |
| 255 | 0x5aef5c | (unique, 0x4100, 1) = int_sless((ram, 0xcbbc00, 4), (const, 0x65, 4)) | (unique, 0x4100, 1) | (ram, 0xcbbc00, 4), (const, 0x65, 4) | inferred |
| 256 | 0x5aef5c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 257 | 0x5aef5c | (unique, 0x3c500, 4) = (ram, 0xcbbc00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (ram, 0xcbbc00, 4), (const, 0x1, 4) | exact |
| 258 | 0x5aef5c | (register, 0x4050, 4) = copy((const, 0x64, 4)) | (register, 0x4050, 4) | (const, 0x64, 4) | inferred |
| 259 | 0x5aef5c | (unique, 0x10000377, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000377, 4) | (register, 0x4050, 4) | inferred |
| 260 | 0x5aef5c | (unique, 0x1000037b, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000037b, 4) | (unique, 0x3c500, 4) | inferred |
| 261 | 0x5aef64 | (unique, 0x1000037f, 4) = phi((unique, 0x10000373, 4), (unique, 0x10000377, 4), (unique, 0x1000037b, 4)) | (unique, 0x1000037f, 4) | (unique, 0x10000373, 4), (unique, 0x10000377, 4), (unique, 0x100003... | inferred |
| 262 | 0x5aef64 | (ram, 0xcbbc00, 4) = copy((unique, 0x1000037f, 4)) | (ram, 0xcbbc00, 4) | (unique, 0x1000037f, 4) | inferred |
| 263 | 0x5aef70 | (unique, 0x31300, 1) = int_equal((ram, 0xcbba94, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcbba94, 1), (const, 0x0, 1) | inferred |
| 264 | 0x5aef70 | if ((unique, 0x31300, 1)) goto (ram, 0x5af00c, 1) |  | (ram, 0x5af00c, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x5aef90 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 266 | 0x5aef94 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 267 | 0x5aef94 | (register, 0x5024, 4) = float_sub((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 268 | 0x5aef98 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x5aef98 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 270 | 0x5aefa0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x5aefa0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x5aefa8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 273 | 0x5aefac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 274 | 0x5aefb0 | (register, 0x100, 1) = float_lessequal((ram, 0x985c90, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (ram, 0x985c90, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x5aefb4 | if ((register, 0x100, 1)) goto (ram, 0x5af00c, 1) |  | (ram, 0x5af00c, 1), (register, 0x100, 1) | inferred |
| 276 | 0x5aefc8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (ram, 0x985cb4, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (ram, 0x985cb4, 4) | inferred |
| 277 | 0x5aefc8 | if ((unique, 0x2800, 1)) goto (ram, 0x5af00c, 1) |  | (ram, 0x5af00c, 1), (unique, 0x2800, 1) | inferred |
| 278 | 0x5aefe0 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x10000388, 4)) | (unique, 0x1d00, 1) | (ram, 0xcdc558, 4), (unique, 0x10000388, 4) | inferred |
| 279 | 0x5aefe0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5af00c, 1) |  | (ram, 0x5af00c, 1), (unique, 0x1d00, 1) | inferred |
| 280 | 0x5aefe0 | (unique, 0x10000388, 4) = cast((ram, 0x985c48, 4)) | (unique, 0x10000388, 4) | (ram, 0x985c48, 4) | inferred |
| 281 | 0x5aeff0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 282 | 0x5aeff4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 283 | 0x5af000 | (ram, 0x5c06ec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x428c0000, 4), (stack, 0xffffffffffffff94, 4), (const, 0x3f800000, 4)) |  | (ram, 0x5c06ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 284 | 0x5af000 | (ram, 0x985cc4, 4) = indirect((ram, 0x985cc4, 4), (const, 0x2d9, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4), (const, 0x2d9, 4) | inferred |
| 285 | 0x5af000 | (ram, 0xcbbc00, 4) = indirect((ram, 0xcbbc00, 4), (const, 0x2d9, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (const, 0x2d9, 4) | inferred |
| 286 | 0x5af000 | (ram, 0xcbbc08, 1) = indirect((ram, 0xcbbc08, 1), (const, 0x2d9, 4)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (const, 0x2d9, 4) | inferred |
| 287 | 0x5af000 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2d9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2d9, 4) | inferred |
| 288 | 0x5af000 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2d9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2d9, 4) | inferred |
| 289 | 0x5af000 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d9, 4) | inferred |
| 290 | 0x5af000 | (ram, 0x985518, 4) = indirect((ram, 0x985518, 4), (const, 0x2d9, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (const, 0x2d9, 4) | inferred |
| 291 | 0x5af000 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x2d9, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x2d9, 4) | inferred |
| 292 | 0x5af000 | (ram, 0x985c44, 4) = indirect((ram, 0x985c44, 4), (const, 0x2d9, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (const, 0x2d9, 4) | inferred |
| 293 | 0x5af000 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0x2d9, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0x2d9, 4) | inferred |
| 294 | 0x5af000 | (ram, 0x985c6c, 4) = indirect((ram, 0x985c6c, 4), (const, 0x2d9, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (const, 0x2d9, 4) | inferred |
| 295 | 0x5af000 | (ram, 0x985c90, 4) = indirect((ram, 0x985c90, 4), (const, 0x2d9, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (const, 0x2d9, 4) | inferred |
| 296 | 0x5af000 | (ram, 0x985cb4, 4) = indirect((ram, 0x985cb4, 4), (const, 0x2d9, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (const, 0x2d9, 4) | inferred |
| 297 | 0x5af000 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x2d9, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x2d9, 4) | inferred |
| 298 | 0x5af000 | (ram, 0xcbba94, 1) = indirect((ram, 0xcbba94, 1), (const, 0x2d9, 4)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1), (const, 0x2d9, 4) | inferred |
| 299 | 0x5af000 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d9, 4) | inferred |
| 300 | 0x5af000 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d9, 4) | inferred |
| 301 | 0x5af000 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2d9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2d9, 4) | inferred |
| 302 | 0x5af00c | (ram, 0x985cc4, 4) = phi((ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0x985cc4, 4), (ram, 0... | inferred |
| 303 | 0x5af00c | (ram, 0xcbbc00, 4) = phi((ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0xcbbc00, 4), (ram, 0... | inferred |
| 304 | 0x5af00c | (ram, 0xcbbc08, 1) = phi((ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0xcbbc08, 1), (ram, 0... | inferred |
| 305 | 0x5af00c | (ram, 0x985518, 4) = phi((ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0x985518, 4), (ram, 0... | inferred |
| 306 | 0x5af00c | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0... | inferred |
| 307 | 0x5af00c | (ram, 0x985c44, 4) = phi((ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0x985c44, 4), (ram, 0... | inferred |
| 308 | 0x5af00c | (ram, 0x985c48, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0x985c48, 4), (ram, 0... | inferred |
| 309 | 0x5af00c | (ram, 0x985c6c, 4) = phi((ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0x985c6c, 4), (ram, 0... | inferred |
| 310 | 0x5af00c | (ram, 0x985c90, 4) = phi((ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0x985c90, 4), (ram, 0... | inferred |
| 311 | 0x5af00c | (ram, 0x985cb4, 4) = phi((ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0x985cb4, 4), (ram, 0... | inferred |
| 312 | 0x5af00c | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0... | inferred |
| 313 | 0x5af00c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 314 | 0x5af00c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 315 | 0x5af00c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 316 | 0x5af018 | (ram, 0x985cc4, 4) = copy((ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4) | inferred |
| 317 | 0x5af018 | (ram, 0xcbbc00, 4) = copy((ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4) | inferred |
| 318 | 0x5af018 | (ram, 0xcbbc08, 1) = copy((ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1) | inferred |
| 319 | 0x5af018 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 320 | 0x5af018 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 321 | 0x5af018 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 322 | 0x5af018 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 323 | 0x5af018 | (ram, 0x985c6c, 4) = copy((ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4) | inferred |
| 324 | 0x5af018 | (ram, 0x985c90, 4) = copy((ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4) | inferred |
| 325 | 0x5af018 | (ram, 0x985cb4, 4) = copy((ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4) | inferred |
| 326 | 0x5af018 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 327 | 0x5af018 | (ram, 0xcbba94, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba94, 1) | (const, 0x1, 1) | inferred |
| 328 | 0x5af018 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 329 | 0x5af018 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 330 | 0x5af018 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 331 | 0x5af030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 332 | 0x5af030 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 333 | 0x5af030 | (ram, 0x985cc4, 4) = copy((ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4) | inferred |
| 334 | 0x5af030 | (ram, 0xcbbc00, 4) = copy((ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4) | inferred |
| 335 | 0x5af030 | (ram, 0xcbbc08, 1) = copy((ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1) | inferred |
| 336 | 0x5af030 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 337 | 0x5af030 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 338 | 0x5af030 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 339 | 0x5af030 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 340 | 0x5af030 | (ram, 0x985c6c, 4) = copy((ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4) | inferred |
| 341 | 0x5af030 | (ram, 0x985c90, 4) = copy((ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4) | inferred |
| 342 | 0x5af030 | (ram, 0x985cb4, 4) = copy((ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4) | inferred |
| 343 | 0x5af030 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 344 | 0x5af030 | (ram, 0xcbba94, 1) = copy((ram, 0xcbba94, 1)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1) | inferred |
| 345 | 0x5af030 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 346 | 0x5af030 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 347 | 0x5af030 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 348 | 0x5af030 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 349 | 0x5af030 | (ram, 0x985cc4, 4) = copy((ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4) | inferred |
| 350 | 0x5af030 | (ram, 0xcbbc00, 4) = copy((ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4) | inferred |
| 351 | 0x5af030 | (ram, 0xcbbc08, 1) = copy((ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1) | inferred |
| 352 | 0x5af030 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 353 | 0x5af030 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 354 | 0x5af030 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 355 | 0x5af030 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 356 | 0x5af030 | (ram, 0x985c6c, 4) = copy((ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4) | inferred |
| 357 | 0x5af030 | (ram, 0x985c90, 4) = copy((ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4) | inferred |
| 358 | 0x5af030 | (ram, 0x985cb4, 4) = copy((ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4) | inferred |
| 359 | 0x5af030 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 360 | 0x5af030 | (ram, 0xcbba94, 1) = copy((ram, 0xcbba94, 1)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1) | inferred |
| 361 | 0x5af030 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 362 | 0x5af030 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 363 | 0x5af030 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 364 | 0x5af030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 365 | 0x5af030 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 366 | 0x5af030 | (ram, 0x985cc4, 4) = copy((ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4) | inferred |
| 367 | 0x5af030 | (ram, 0xcbbc00, 4) = copy((ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4) | inferred |
| 368 | 0x5af030 | (ram, 0xcbbc08, 1) = copy((ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1) | inferred |
| 369 | 0x5af030 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 370 | 0x5af030 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 371 | 0x5af030 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 372 | 0x5af030 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 373 | 0x5af030 | (ram, 0x985c6c, 4) = copy((ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4) | inferred |
| 374 | 0x5af030 | (ram, 0x985c90, 4) = copy((ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4) | inferred |
| 375 | 0x5af030 | (ram, 0x985cb4, 4) = copy((ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4) | inferred |
| 376 | 0x5af030 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 377 | 0x5af030 | (ram, 0xcbba94, 1) = copy((ram, 0xcbba94, 1)) | (ram, 0xcbba94, 1) | (ram, 0xcbba94, 1) | inferred |
| 378 | 0x5af030 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 379 | 0x5af030 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 380 | 0x5af030 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 381 | 0x5af030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 382 | 0x5af030 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 383 | 0x5af030 | (ram, 0x985cc4, 4) = copy((ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4) | inferred |
| 384 | 0x5af030 | (ram, 0xcbbc00, 4) = copy((ram, 0xcbbc00, 4)) | (ram, 0xcbbc00, 4) | (ram, 0xcbbc00, 4) | inferred |
| 385 | 0x5af030 | (ram, 0xcbbc08, 1) = copy((ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1) | inferred |
| 386 | 0x5af030 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 387 | 0x5af030 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 388 | 0x5af030 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 389 | 0x5af030 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 390 | 0x5af030 | (ram, 0x985c6c, 4) = copy((ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4) | inferred |
| 391 | 0x5af030 | (ram, 0x985c90, 4) = copy((ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4) | inferred |
| 392 | 0x5af030 | (ram, 0x985cb4, 4) = copy((ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4) | inferred |
| 393 | 0x5af030 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 394 | 0x5af030 | (ram, 0xcbba94, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba94, 1) | (const, 0x1, 1) | inferred |
| 395 | 0x5af030 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 396 | 0x5af030 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 397 | 0x5af030 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 398 | 0x5af030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 399 | 0x5af030 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 400 | 0x5af030 | (ram, 0x985cc4, 4) = copy((ram, 0x985cc4, 4)) | (ram, 0x985cc4, 4) | (ram, 0x985cc4, 4) | inferred |
| 401 | 0x5af030 | (ram, 0xcbbc00, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xcbbc00, 4) | (unique, 0x78c00, 4) | inferred |
| 402 | 0x5af030 | (ram, 0xcbbc08, 1) = copy((ram, 0xcbbc08, 1)) | (ram, 0xcbbc08, 1) | (ram, 0xcbbc08, 1) | inferred |
| 403 | 0x5af030 | (ram, 0x985518, 4) = copy((ram, 0x985518, 4)) | (ram, 0x985518, 4) | (ram, 0x985518, 4) | inferred |
| 404 | 0x5af030 | (ram, 0x985c40, 4) = copy((ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4) | inferred |
| 405 | 0x5af030 | (ram, 0x985c44, 4) = copy((ram, 0x985c44, 4)) | (ram, 0x985c44, 4) | (ram, 0x985c44, 4) | inferred |
| 406 | 0x5af030 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 407 | 0x5af030 | (ram, 0x985c6c, 4) = copy((ram, 0x985c6c, 4)) | (ram, 0x985c6c, 4) | (ram, 0x985c6c, 4) | inferred |
| 408 | 0x5af030 | (ram, 0x985c90, 4) = copy((ram, 0x985c90, 4)) | (ram, 0x985c90, 4) | (ram, 0x985c90, 4) | inferred |
| 409 | 0x5af030 | (ram, 0x985cb4, 4) = copy((ram, 0x985cb4, 4)) | (ram, 0x985cb4, 4) | (ram, 0x985cb4, 4) | inferred |
| 410 | 0x5af030 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |
| 411 | 0x5af030 | (ram, 0xcbba94, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba94, 1) | (const, 0x1, 1) | inferred |
| 412 | 0x5af030 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 413 | 0x5af030 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 414 | 0x5af030 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 415 | 0x5af030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5aecb4\n0x5aece4"]
    BB1["Block 1\n0x5aece8\n0x5aecf4"]
    BB2["Block 2\n0x5aed5c\n0x5af030"]
    BB3["Block 3\n0x5aecf8\n0x5aed4c"]
    BB4["Block 4\n0x5aed64\n0x5aed80"]
    BB5["Block 5\n0x5aed84\n0x5aeda4"]
    BB6["Block 6\n0x5aeda8\n0x5aee30"]
    BB7["Block 7\n0x5aee34\n0x5af030"]
    BB8["Block 8\n0x5aee4c\n0x5aef0c"]
    BB9["Block 9\n0x5aef10\n0x5aef1c"]
    BB10["Block 10\n0x5aef20\n0x5aef34"]
    BB11["Block 11\n0x5aef38\n0x5aef40"]
    BB12["Block 12\n0x5aef54\n0x5aef5c"]
    BB13["Block 13\n0x5aef5c\n0x5aef5c"]
    BB14["Block 14\n0x5aef44\n0x5aef4c"]
    BB15["Block 15\n0x5af00c\n0x5af030"]
    BB16["Block 16\n0x5aef64\n0x5aef70"]
    BB17["Block 17\n0x5aef74\n0x5aefb4"]
    BB18["Block 18\n0x5aefb8\n0x5aefc8"]
    BB19["Block 19\n0x5aefcc\n0x5aefe0"]
    BB20["Block 20\n0x5aefe4\n0x5af030"]
    BB21["Block 21\n0x5af00c\n0x5af030"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5aecb4 | 0x5aece4 | 0 | 2 |
| 1 | 0x5aece8 | 0x5aecf4 | 1 | 2 |
| 2 | 0x5aed5c | 0x5af030 | 2 | 0 |
| 3 | 0x5aecf8 | 0x5aed4c | 1 | 2 |
| 4 | 0x5aed64 | 0x5aed80 | 1 | 2 |
| 5 | 0x5aed84 | 0x5aeda4 | 1 | 2 |
| 6 | 0x5aeda8 | 0x5aee30 | 2 | 2 |
| 7 | 0x5aee34 | 0x5af030 | 1 | 0 |
| 8 | 0x5aee4c | 0x5aef0c | 2 | 2 |
| 9 | 0x5aef10 | 0x5aef1c | 1 | 2 |
| 10 | 0x5aef20 | 0x5aef34 | 1 | 1 |
| 11 | 0x5aef38 | 0x5aef40 | 3 | 2 |
| 12 | 0x5aef54 | 0x5aef5c | 1 | 2 |
| 13 | 0x5aef5c | 0x5aef5c | 1 | 1 |
| 14 | 0x5aef44 | 0x5aef4c | 1 | 2 |
| 15 | 0x5af00c | 0x5af030 | 1 | 0 |
| 16 | 0x5aef64 | 0x5aef70 | 3 | 2 |
| 17 | 0x5aef74 | 0x5aefb4 | 1 | 2 |
| 18 | 0x5aefb8 | 0x5aefc8 | 1 | 2 |
| 19 | 0x5aefcc | 0x5aefe0 | 1 | 2 |
| 20 | 0x5aefe4 | 0x5af030 | 1 | 0 |
| 21 | 0x5af00c | 0x5af030 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5aecb4\n0x5aece7"]
    BB1["Block 1\n0x5aece8\n0x5aecf7"]
    BB2["Block 2\n0x5aecf8\n0x5aed4f"]
    BB3["Block 3\n0x5aed50\n0x5aed5b"]
    BB4["Block 4\n0x5aed5c\n0x5aed63"]
    BB5["Block 5\n0x5aed64\n0x5aed83"]
    BB6["Block 6\n0x5aed84\n0x5aeda7"]
    BB7["Block 7\n0x5aeda8\n0x5aee33"]
    BB8["Block 8\n0x5aee34\n0x5aee3f"]
    BB9["Block 9\n0x5aee40\n0x5aee47"]
    BB10["Block 10\n0x5aee48\n0x5aee4b"]
    BB11["Block 11\n0x5aee4c\n0x5aef0f"]
    BB12["Block 12\n0x5aef10\n0x5aef1f"]
    BB13["Block 13\n0x5aef20\n0x5aef37"]
    BB14["Block 14\n0x5aef38\n0x5aef43"]
    BB15["Block 15\n0x5aef44\n0x5aef4f"]
    BB16["Block 16\n0x5aef50\n0x5aef53"]
    BB17["Block 17\n0x5aef54\n0x5aef63"]
    BB18["Block 18\n0x5aef64\n0x5aef73"]
    BB19["Block 19\n0x5aef74\n0x5aefb7"]
    BB20["Block 20\n0x5aefb8\n0x5aefcb"]
    BB21["Block 21\n0x5aefcc\n0x5aefe3"]
    BB22["Block 22\n0x5aefe4\n0x5af00b"]
    BB23["Block 23\n0x5af00c\n0x5af017"]
    BB24["Block 24\n0x5af018\n0x5af033"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB23
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5aecb4 | 0x5aece7 | 13 |
| 1 | 0x5aece8 | 0x5aecf7 | 4 |
| 2 | 0x5aecf8 | 0x5aed4f | 22 |
| 3 | 0x5aed50 | 0x5aed5b | 3 |
| 4 | 0x5aed5c | 0x5aed63 | 2 |
| 5 | 0x5aed64 | 0x5aed83 | 8 |
| 6 | 0x5aed84 | 0x5aeda7 | 9 |
| 7 | 0x5aeda8 | 0x5aee33 | 35 |
| 8 | 0x5aee34 | 0x5aee3f | 3 |
| 9 | 0x5aee40 | 0x5aee47 | 2 |
| 10 | 0x5aee48 | 0x5aee4b | 1 |
| 11 | 0x5aee4c | 0x5aef0f | 49 |
| 12 | 0x5aef10 | 0x5aef1f | 4 |
| 13 | 0x5aef20 | 0x5aef37 | 6 |
| 14 | 0x5aef38 | 0x5aef43 | 3 |
| 15 | 0x5aef44 | 0x5aef4f | 3 |
| 16 | 0x5aef50 | 0x5aef53 | 1 |
| 17 | 0x5aef54 | 0x5aef63 | 4 |
| 18 | 0x5aef64 | 0x5aef73 | 4 |
| 19 | 0x5aef74 | 0x5aefb7 | 17 |
| 20 | 0x5aefb8 | 0x5aefcb | 5 |
| 21 | 0x5aefcc | 0x5aefe3 | 6 |
| 22 | 0x5aefe4 | 0x5af00b | 10 |
| 23 | 0x5af00c | 0x5af017 | 3 |
| 24 | 0x5af018 | 0x5af033 | 7 |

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
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 3 | 21 |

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
    Process_DW_PlaneCam3["Process_DW_PlaneCam3"]
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> Process_DW_PlaneCam3
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> Process_DW_PlaneCam3
    Process_caller["Process"]
    Process_caller --> Process_DW_PlaneCam3
    GetCoreDataForDWCineyCamMode_callee["GetCoreDataForDWCineyCamMode"]
    Process_DW_PlaneCam3 -->|"call"| GetCoreDataForDWCineyCamMode_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneCam3 -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_DW_PlaneCam3 -->|"call"| ProcessLineOfSight_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_DW_PlaneCam3 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_DW_PlaneCam3 -->|"call"| __cxa_guard_release_callee
    Finalise_DW_CineyCams_callee["Finalise_DW_CineyCams"]
    Process_DW_PlaneCam3 -->|"call"| Finalise_DW_CineyCams_callee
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
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` | `0x5aed38` | No | No |  |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5aee28` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5aeef4` | No | Yes | ProcessLineOfSight |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5aef18` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5aef34` | No | Yes | __cxa_guard_release |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` | `0x5af000` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779e8` | — | — | INDIRECTION | No | Yes |
| `0x8cc7c8` | — | — | DATA | No | Yes |
| `0x5ba8d8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be5c8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f968` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

